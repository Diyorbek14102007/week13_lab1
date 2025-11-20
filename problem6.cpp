#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null";
    } else {
        cout << *p;
    }
}

int main() {
    char input;
    cin >> input;

    int* ptr;
    if (input == 'n') {
        ptr = nullptr;
    } else {
        int val = input - '0';
        ptr = new int(val);
    }

    printIfValid(ptr);
    cout << endl;

    return 0;
}