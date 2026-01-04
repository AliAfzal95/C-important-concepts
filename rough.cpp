
#include<iostream>
using namespace std;

void compare(int* arr, int size){
    int temp;
    for(int i=0; i<size-1; i++){
        for(int j=i+1; j<size; j++){
            if(arr[i] > arr[j]){
                temp = arr[j];
				arr[j] = arr[i];
				arr[i] = temp;
            }
        }
    }
}

int main(){

    int* arr = new int[10];

    cout<<"Enter 5 elements in Array: ";
    for(int i=0; i<5; i++){
        cin>>arr[i];
    }
    compare(arr, 5);
    cout<<"Sorted Array is: ";
    for(int i=0; i<5; i++){
        cout<<arr[i]<<" ";
    }

    return 0;

}

