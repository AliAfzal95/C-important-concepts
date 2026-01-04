// #include<iostream>
// #include<cstring>
// #include<string>
// using namespace std;

// int main(){

//     string a[10];

//     for(int i=0; i<3; i++){
//         getline(cin, a[i]);
//         cin.clear();
//     }
//     cout<<endl;
//     for(int i=0; i<3; i++){
//         cout<<a[i]<<" ";
//     }


//     return 0;
// }

#include <iostream>
using namespace std;

// int fib(int n){
//     if(n<=1) 
//     return 1;

//     return fib(n-2)+fib(n-1);
// }


int _sum(int num){
    if(num !=0){
        return num + _sum(num-1);
    }
    return 0;
}
int main()
{
    
    cout << _sum(4);

}