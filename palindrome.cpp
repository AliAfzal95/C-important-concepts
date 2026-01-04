

#include<iostream>
#include<cmath>
using namespace std;

void isPalindrome(int);

main(){
    int num;
    cout<<"Enter a number to check whether its palindrome or not: ";
    cin>>num;
    isPalindrome(num);
    
}

void isPalindrome(int num){

    int numDummy = num;
    int  _condition;
    int rightEnd, leftEnd, _count, loopCounter, divider;

    if(num == 0)
        _condition = 0;

        // Finding length of int value
    int length = 0;
    _count = num;
    while(_count > 0){   //123321
        _count = _count/10;    //12332
        length++;           //
    }
    cout<<"Length of int value: "<<length<<endl;

    if(length == 1)
        _condition = 0;
    
    /*suppose num = 123321*/

       //100,000,000
    loopCounter = (length/2) ;        // 9/2 = 4

    for(int i=1; i<=loopCounter; i++){
        length = 0;
        _count = num;
        while(_count > 0){
            _count = _count/10;
            length++;
        }
        divider = pow(10,(length-1)); 
            //checking whether first and last digits of int value are equal or not
        rightEnd = num % 10;                        //1   2
        leftEnd = num / divider;                    //1   2
        if(rightEnd == leftEnd)
            _condition = 0;
        else 
            _condition = 1;


            //Removing first and last digit from int value

            //Remove last digit 
        num = num / 10;                         //12332
            //To Remove First digit from int value we have to determine length of int after removing last digit 
        length = 0;
        _count = num;          //12332
        while(_count > 0){
             _count = _count/10;
             length++;
        }
    cout<<"Length of int value inside loop: "<< length << endl;   //8
    divider = floor(pow(10, (length-1)));       //10000  use floor or ceil with pow func otherwise it will cause bugs
    num = num % divider;                //2332
    
    }
    
    cout<<numDummy;
    if(_condition == 0){
        cout << " is Palindrome";
        return;
    } 
    if(_condition == 1){
        cout << " is Not Palindrome";
        return;
    } 
}