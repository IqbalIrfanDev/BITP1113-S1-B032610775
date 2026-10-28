#include <iostream>

using namespace std;

int main() {
	int row, column;
	char letter;

	while (true) {
		cout << "Enter your favourite letter: ";
		cin >> letter;

		cout << "Enter the row number (0 to exit): ";
		cin >> row;

		if (row == 0) {
			cout << "Program terminated" << endl;
			break;
		}
		cout << "Enter the column number (column >= row): ";
		cin >> column;

		while (column < row) {
			cout << "Enter the column number (column >= row): ";
			cin >> column;
			
		}
		for (int count = 0; count < row; count++) {
			for (int count2 = 0; count2 < (column - count); count2++) {
				cout << letter;
			}
			cout << endl;
		}
		
	}
	return 0;
}
