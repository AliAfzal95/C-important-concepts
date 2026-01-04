

#include<iostream>
using namespace std;
int main() {
	char ch;
	cin.get(ch);         //input abcde
	cout << "inputted ch= " << ch << endl;  //a   (a will be discarded from input buffer)
	cin.get(ch);         //bcde   will be in input buffer
	cout << "inputted ch= " << ch << endl;   //b    (b will be discarded from input buffer)
	cin.putback(ch);    //(puts b back to the input buffer)
	cin.get(ch);     //bcde is still in input buffer
	cout << "inputted ch= " << ch << endl;    //b       (b will be discarded from input buffer)
	ch = cin.peek();       //looks for next character in input buffer but does not discards it
	cout << "Peeked ch= " << ch << endl;       //c
	cin.get(ch);     //cde   is in input buffer
	cout << "inputted ch= " << ch << endl;   //c   (c will be discarded)
	//system("pause");    
	//system("cls");					//Final output:  a b b c c 

	cin.ignore(100,'\n');     //It will ignore 100 characters from input stream on the same line OR until a new 
							  //line begins (whatever comes first). In this case it will ignore all the remaining 
							  //characters which are d and e only from the input stream...

	char var;
	cout << endl << "Input again: " << endl;
	cin.get(var);         //input abcde
	cout << "inputted ch= " << var << endl;  //a   (a will be discarded from input buffer)
	cin.ignore();       //it will ignore very next character in input buffer  in this case b
	cin.get(var);         //cde   will be in input buffer
	cout << "inputted ch= " << var << endl;   //c    (c will be discarded from input buffer)
	cin.putback(var);    //(puts c back to the input buffer)
	cin.get(var);     //cde is still in input buffer
	cout << "inputted ch= " << var << endl;    //c       (c will be discarded from input buffer)
	var = cin.peek();       //looks for next character in input buffer but does not discards it
	cout << "Peeked ch= " << var << endl;       //d
	cin.get(var);     //de   is in input buffer
	cout << "inputted ch= " << var << endl;   //d   (c will be discarded)
	system("pause");    
	system("cls");					//Final output:  a c c  d d

	return 0;
}