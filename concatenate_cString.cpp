

    /*Concatenate cString sithout using any built-in function*/

#include<iostream>
#include<cstring>
using namespace std;

int main(){

    char* str1 = new char[15];
    char* str2 = new char[15];

    cout << "Enter Your Full Name seperated by space: ";
    cin >> str1 >> str2;


    int i, j;
    i = j = 0;

    char* str3 = new char[30];
    while(str1[i] != '\0') {
        
        str3[j] = str1[i];
        i++;
        j++;
    }

    str3[j] = ' ';
    j++;
    i=0;

    while(str2[i] != '\0') {

        str3[j] = str2[i];
        i++;
        j++;
    }
    str3[j] = '\0';

    cout << str3;

    return 0;
}