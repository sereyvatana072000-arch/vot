#include <iostream>
using namespace std;
int main (){
	int a,b,c,d,Maximum;
	cout << "enter A=";cin>>a;
	cout << "enter B=";cin>>b;
	cout << "enter C=";cin>>c;
	cout << "enter D=";cin>>d;
	cout << "==================="<<endl;
	if (a>b&&a>c&&d){
		cout << "Maximum is A="<<a<<endl;
	}

	else if (b>c&&b>d){
		cout << "Maximum is B="<<b<<endl;
	}

	else if (c>d) {
		cout << "Maximum is C="<<c<<endl;
	}
	
	else {
		cout << "Maximum is D="<<d<<endl;
	}
	

	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
	
}