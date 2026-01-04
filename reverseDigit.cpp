

#include<iostream>
using namespace std;
int main(){
    int n,digit;
    cout<<"enter n";           //123
    cin>>n;
    int rev = 0;
    while(n != 0){
        digit = n % 10;         //3 2 1
        rev = (rev*10)+digit;    //3  32  321
        n = n/10;               //12    1     0(loop terminate)
    }
    cout<<rev;
    return 0;  
}
    

