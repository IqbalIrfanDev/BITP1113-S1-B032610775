#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    char choice;

    do {
        int number1 = rand() % 10 + 1;
        int number2 = rand() % 10 + 1;
        int actualAnswer = number1 * number2;
        int userAnswer;
        int count = 0;

        do {
            cout << "What is the answer of " << number1 << " X " << number2 << "?: ";
            cin >> userAnswer;

            if (userAnswer == actualAnswer) {
                cout << "Congratulation\n";
            }
            else {
                cout << "That's not the answer.\n";
                count++;
            }
        } while (userAnswer != actualAnswer && count < 2);

        if (userAnswer != actualAnswer && count == 2) {
            cout << "The correct answer is " << actualAnswer << endl;
        }
        cout << "Do you want to continue? (Y/N): ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    return 0;
}
