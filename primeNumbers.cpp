#include <iostream>
using namespace std;

int main() {
    int user;
    cout << "Enter a number to check if it is prime: ";
    cin >> user;

    int count = 0;

    for (int i = 1; i <= user; i++) {
        if (user % i == 0) {
            count++;
        }
    }

    if (count == 2) {
        cout << user << " is a prime number." << endl;
    } else {
        cout << user << " is not a prime number." << endl;
    }

    return 0;
}

