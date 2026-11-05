#include <iostream>

using namespace std;

void header();
void getAverage();
void averagecalcdisplay();

float sum;

int main() {
	header();
	getAverage();
	averagecalcdisplay();
	return 0;
}

void header() {
	cout << "Find Average for 5 Scocres" << endl;
	cout << "------------------------------------" << endl;
}

void getAverage() {
	int score;
	
	for (int i = 0; i < 5; i++) {
		bool valid = false;

		while (!valid) {
			cout << "Enter score: ";
			cin >> score;

			if (score < 0 || score > 100) {
				cout << "!!! INVALID SCORE";
			}
			else {
				sum += score;
				valid = true;
			}
		}
	}
}

void averagecalcdisplay() {
	float average;
	average = sum / 5;

	cout << "The average score is " << average << endl;
	cout << "The average grade is ";
	if (average >= 80 && average <= 100)
		cout << "A";
	if (average >= 65 && average <= 79)
		cout << "B";
	if (average >= 50 && average <= 64)
		cout << "C";
	if (average >= 40 && average <= 49)
		cout << "D";
	if (average >= 0 && average <= 39)
		cout << "F";
}
