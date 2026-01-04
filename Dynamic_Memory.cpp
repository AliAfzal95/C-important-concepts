#include<iostream>
using namespace std;

int main() {

			/*One of the critical use of pointers is dynamic memory management*/


		//This is how we define a variable dynamically
	int* size = new int;      //request memory

				//Here size is a pointer which is refering to some memory location on heap
			    //Although size pointer is declared on stack itself and refering to some inconsistent memory
			    //location until we are not giving a value to it.. (as *size = 10) 10 will be stored on heap. After 
			    //using the value of *size which is 10 we have to delete it from heap as 'delete size;'. It will 
			    //delete 10 from heap but size pointer is still there on stack, refering to some non-existent memory 
			    //location. See explanation below:

	*size = 10;
	cout << *size << endl;   //display 10
	delete size;             //deletes 10 from heap
							 //Now size is a dangling pointer and refering to non-existent memory location
	    					 //and can be requested for another memory location as size = new int;
	cout << size;            //display memory address of heap



							//So the best practice is to use NULL pointers. NULL pointers actually mean initializing pointer
							//to NULL value. Null pointers does'nt refer to any mamory location

	cout << endl;
	int* p = NULL;   //initilize pointer to NULL
	p = new int;	//request memory
	*p = 20;		//stores 20 on requested heap
	cout << *p << endl;
	delete p;			//deletes 20 from heap
	p = NULL;			//After using value of *p delete that value from heap so 
						//that it can be requested again to store some other value. If we don't want to
						//request memory again then initialize pointer to NULL so that it may not refer to previous
						//non-existent memory location that has been deleted using delete size... 
	cout << p;



	//We can also define array dynamically 
	int* arr = NULL;
	arr = new int[100];        //this will request a block of 100 integers on heap. although this can be changed 
							   //during runtime

	cout<<endl<<"Enter 5 elements in array: ";
	for(int i=0; i<5; i++){
		cin >> arr[i];
	}
		//Although we defined the size of array as 100. but on runtime we are entering only 5 
		//elements so the size of array will be set to 5 
	for(int i=0; i<5; i++){
		cout << arr[i] << " ";
	}

	delete[] arr;       //syntax to delete dynamic array
	arr = NULL;



	//Declaring 2D dynamic arrays.. (Array of Pointers to Pointer)
	int row, col;
	cout << "Enter row and cols of 2D array: ";
	cin >> row >> col;

	int** arrB = new int*[row];
	for(int i=0; i<row; i++){
		arrB[i] = new int[col];
	} 


	//array initializing
	for(int i=0; i<row; i++){
		for(int j=0; j<col; j++){
			arrB[i][j] = ++i;
		}
	}

	//output Array
	for(int i=0; i<row; i++){
		for(int j=0; j<col; j++){
			cout << arrB[i][j] << " ";
		}
		cout << endl;
	}

	//free up memory after using it...

	for(int i=0; i<row; i++)
		delete[] arrB[i];
	delete[] arrB;


	/*IN C++ VECTORS ARE ALSO USED TO CREATE VARIABLES, ARRAYS AND 2D ARRAYS DYNAMICALLY.
	  BUT IT IS MOSTLY USED FOR STRING DATA TYPE
	*/


	return 0;
}