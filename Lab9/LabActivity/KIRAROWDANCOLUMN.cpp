#include <iostream>

using namespace std;

int main() {

	int d[3][4] = { {1,2,3,4}, {10, 20, 30, 40}, {100, 200, 300, 400} };

	//ROW
	int sumrow = 0;
	for (int i = 0; i < 3 ; i++){
		for (int j = 0; j < 4; j++)
		
		sumrow += d[i][j];
		cout << "ROW" << i+1 << ": " << sumrow << " " << endl;
		sumrow = 0;
	}

	//COLUMN

	int sumcolumn = 0;
	for (int k = 0; k < 4; k++) {
		for (int l = 0; l < 3; l++)
			sumcolumn += d[l][k];
		cout << "COLUMN" << k+1 << ": " << sumcolumn << " " << endl;
		sumcolumn = 0;
	}



	return 0;
}
