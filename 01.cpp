#include<iostream>
using namespace std;
int main (){
	
	int a,b,c,d;
	cout << "Enter A=";cin>>a;
	cout << "Enter B=";cin>>b;
	cout << "Enter C=";cin>>c;
	cout << "Enter D=";cin>>d;
	cout << "================"<<endl;
	if (a>b&&a>c&&a>d){
		cout <<"Maximum is A="<<a;
	}
	else if (b>a&&b>c&&b>d){
		cout <<"Maximum is B="<<b;
	}
	else if (c>a&&c>b&&c>d){
		cout <<"Maximum is C="<<c;
	}else {
		cout <<"Maximum is D="<<d;
	}
	
	
	
	
	
	
	
	return 0;
}