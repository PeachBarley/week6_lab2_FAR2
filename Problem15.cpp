#include <iostream>
using namespace std;

void printASCII(char ch1, char ch2, int numberPerLine){
    int count = 0;
    for (char i = ch1; i <= ch2; i++) {
        cout << i << ": " << int(i) << "\t";
        count++;
        if (count % numberPerLine == 0) {
            cout << endl;
        }
    }
    if (count % numberPerLine != 0) {
        cout << endl;
    }
}

int main() {
    printASCII('a', 'm', 6);

    return 0;
}