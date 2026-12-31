#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream input("input.txt");
    ifstream expected("expected.txt");

    string lineA;
    string lineB;

    int linenum = 0;

    if(input.is_open() && expected.is_open()) {

        bool allMatch = true;

        while(true) {
            bool hasA = static_cast<bool>(getline(input, lineA));
            bool hasB = static_cast<bool>(getline(expected, lineB)); 

            linenum++;

            if(!hasA && !hasB) {
                break;
            } else if(hasA && !hasB) {
                cout << linenum << ". " << "EXTRA LINE" << endl; 
                allMatch = false;
            } else if(!hasA && hasB) {
                cout << linenum << ". " << "MISSING LINE" << endl;
                allMatch = false;
            } else {
                if(lineA == lineB) {
                    cout << linenum << ". " << "OK" << endl;
                } else {
                    cout << linenum << ". " << "MISMATCH" << endl;
                    allMatch = false;
                }
            }
        }

        if(allMatch) {
            cout << "VERDICT: PASS" << endl;
        } else {
            cout << "VERDICT: FAIL" << endl;
        }
        
    } else {
        cout << "Your file didnt found." << endl;
    }

    return 0;
}