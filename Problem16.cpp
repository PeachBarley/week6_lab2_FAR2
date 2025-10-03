#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void printMatrix(int n) {

    srand(time(0));

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int num = rand() % 1001;
            cout << num << "\t";
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    printMatrix(n);

    return 0;
}