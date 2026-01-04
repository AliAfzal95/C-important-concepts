

#include<iostream>
using namespace std;
int main() {
			//2D array (multidimensional Arrays) can be declared and initialized in the following ways:
		//Fixed size 2D array
	int arrayA[3][4] = {
		{1,2,3,4},			//A MultiDimensional array is actually an array of arrays. In this example there's a 1D array of size 3 
		{5,6,7,8},			//and at each index of this array there will be an array of size 4. means that each of three indeces can
		{9,10,11,12},		//contain 4 elements...
	};
		

			/*NOTE: Dimensions of 2D arrays are processed as rows and coloumns
			        as: int arrary[noOfRows][noOfCols]  = {0};    
			*/

		//unlike 1D arrays the first dimension can be empty but we have to define the 2nd dimension of array.
		//i.e.  number of rows can be empty but number of coloumns should be defined
	int arrayB[][4] = { {1,2,3}, {0,8,7,4}, {9,1,2,5} };


		//2D array User Input/Output
	const int row = 3;
	const int col = 4;
	int arrayC[row][col];
	cout << "Enter 3x4 = " << 12 << " elements in array, 4 elements at one line: ";

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			cin >> arrayC[i][j];
		}
	}

	cout << endl;
	cout << endl;

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			cout << arrayC[i][j] <<" ";
		}
		cout << endl;
	}
}