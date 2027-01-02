#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>

using namespace std;

int main() {

    string command;
    string compiler;

    if(system("where /q g++.exe") == 0) {
        compiler = "GCC";
        command = "g++ -std=c++17 -O2 solution.cpp -o solution.exe";
    } else if(system("where /q clang++.exe") == 0) {
        compiler = "Clang";
        command = "clang++ -std=c++17 -O2 solution.cpp -o solution.exe";
    } else {
        int found = system(
          R"(if exist "%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe" ("%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe" -latest -all -prerelease -products * -property    installationPath > vs_path.txt) else (exit /b 1))"
        );

        if(found!=0) {
            cout << "Error: No C++ compiler found." << endl;
            return 1;
        }

        ifstream vsFile("vs_path.txt");
        string vsPath;

        if(!getline(vsFile, vsPath) || vsPath.empty()) {
            cout << "Error: No C++ compiler found." << endl;
            return 1;
        }

        vsFile.close();

        compiler = "MSVC";

        command = "call \"" +vsPath +
                  "\\Common7\\Tools\\VsDevCmd.bat\" -arch=x64 >nul"
                  "&& cl /nologo /std:c++17 /O2 /EHsc /MT"
                  " /Fe:solution.exe solution.cpp";
    }

    cout << "Compiler detected: " << compiler << endl;
    cout << "Compiling solution.cpp..." << endl;
    
    int compileStatus = system(command.c_str());

    if(compileStatus != 0) {
        cout << "COMPILATION ERROR" << endl;
        return 1;
    }

    cout << "COMPILATION SUCCESS" << endl;

    system("solution.exe");

    ifstream input("input.txt");
    ifstream expected("expected.txt");

    ofstream result("result.txt");

    string lineA;
    string lineB;

    int linenum = 0;

    if(input.is_open() && expected.is_open() && result.is_open()) {

        bool allMatch = true;

        while(true) {
            bool hasA = static_cast<bool>(getline(input, lineA));
            bool hasB = static_cast<bool>(getline(expected, lineB)); 

            linenum++;

            if(!hasA && !hasB) {
                break;
            } else if(hasA && !hasB) {
                cout << linenum << ". " << "EXTRA LINE" << endl; 
                result << linenum << ". " << "EXTRA LINE" << endl; 
                allMatch = false;
            } else if(!hasA && hasB) {
                cout << linenum << ". " << "MISSING LINE" << endl;
                result << linenum << ". " << "MISSING LINE" << endl;
                allMatch = false;
            } else {
                if(lineA == lineB) {
                    cout << linenum << ". " << "OK" << endl;
                    result << linenum << ". " << "OK" << endl;
                } else {
                    cout << linenum << ". " << "MISMATCH" << endl;
                    result << linenum << ". " << "MISMATCH" << endl;
                    allMatch = false;
                }
            }
        }

        if(allMatch) {
            cout << "VERDICT: PASS" << endl;
            result << "VERDICT: PASS" << endl;
        } else {
            cout << "VERDICT: FAIL" << endl;
            result << "VERDICT: FAIL" << endl;
        }
        
    } else {
        cout << "Error: Could not open one or more files." << endl;       
    }

    return 0;
}