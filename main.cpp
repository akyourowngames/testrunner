#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream file("input.txt");

    string line;

    getline(file, line);
    cout << line << endl;
    return 0;
}