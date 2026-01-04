
#include<iostream>
using namespace std;


void showArray(int* address, int n){
	for(int i=0; i < n; i++){
		cout << *(address) << " ";
		address++;
	}
	delete address;
}
int main() {

	int arr[10];
	cout << "Enter 5 elements in Array: " << endl;

	for (int i = 0; i < 5; i++) {
		cin >> arr[i];
	}

	//OR input can be:
	/*
	   for (int i = 0; i < 5; i++) {
		   cin >> *(arr + i);
	   }
	*/


	showArray(arr,5);
	cout << endl << endl;
	
	cout << "You Entered: ";
	for (int i = 1; i <= 5; i++) {
		cout << *(arr) << " ";
		*(arr) = *(arr + i);
	}
	
	
	//OR output can be:
	/*for (int i = 0; i < 5; i++) {
		cout << *(arr + i) << " ";
	}*/
	

	cout << endl << endl;

	//In Dynamic Array: array processing is a bit different. Suppose:

	int* arrB;
	arrB = new int[100];     //making array dynamically
	int* ptr = arrB;

	for(int i=0; i<5; i++){
		cin >> *arrB;
		arrB++;                 //Spot the difference carefully in array processing b/w STACK and HEAP array
	}

	//it can also be simple as:
	//for(int i=0; i<5; i++)
	//	cin >> arrB[i];
	
	arrB = ptr;                 //if we don't do this then garbage values will be printed...
	for(int i=0; i<5; i++){
		cout << *arrB << " ";
		arrB++;
	}

	for(int i=0; i<5; i++){
		cout << *(arrB +i) << " ";
	}

	arrB = ptr; 
	delete[] arrB;

	return 0;
}