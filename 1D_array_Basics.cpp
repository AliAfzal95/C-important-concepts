

#include<iostream>
using namespace std;


int main() {
			//1D array can be declared and initialized in following ways:
		//Fixed size array:
	int arrayA[5] = { 2,5,6,8,7 };  //elements of this array should not exceed 5. This array has size 5, as index of array starts 
									//from 0 thus index of this array starts from 0 and ends at 4...


		//we can also initialize an array without defining its size... 
	int arrayB[] = { 18,5,6,3,2,1,4,4 };         //size of this array is 8 and can exceed by adding more elements


		//Array User input and Output
	int arrayC[5];
	cout << "Enter 5 elements in array: ";
	
	for (int i = 0; i < 5; i++) {
		cin >> arrayC[i];
	}
	
	for (int i = 0; i < 5; i++) {
		cout << arrayC[i] <<" ";
	}
}