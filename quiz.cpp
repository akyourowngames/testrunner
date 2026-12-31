#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    fstream file("int.txt");
    int n;
    file >> n;
    int sum = 0;

    for(int i = 0; i < n; i++) {
        int temp = 0;
        file >> temp;
        sum += temp;
    }

    cout << sum;
}