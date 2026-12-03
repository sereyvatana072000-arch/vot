#include <iostream>
using namespace std;
int main()
{
	// Relational Operators : ==, !=, >, <, >=, <= 
	// ==? : Equal to 
	int a = 6;
	int b = 5;
	
	cout << boolalpha;
//	cout << (a == b) << endl;
//	cout << (a != b) << endl;
//	cout << (a > b) << endl;
//	cout << (a < b) <<endl;
//	cout << (a >= b) <<endl;
//	cout << (a <= b) <<endl;
	
	// logical operators : &&(AND),||(OR),!(NOT);
	         //false && true -> false
	cout << ((a>b) && (a<b)) << endl;
	        //false || true -> true
	cout << ((a>b)  || (a<b)) << endl;
	cout << !(a < b);
	      
	
	
	
	
	
	return 0;
}