#include <iostream >
using namespace std;
int main ()
{
	int a,b,c,d,Maximum;
	cout << "enter a=";cin >>a;
	cout << "enter b=";cin >>b;
	cout << "enter c=";cin >>c;
	cout << "enter d=";cin >>d;
	cout << "=================="<<endl;
    if (a>b&&a>c&&a>d){
    	Maximum = a;
	}
	else if(b>a&&b>c&&b>d){
		Maximum = b;
		//cout<< "\nMaximum is B="<<b;
	}
	else if (c>a&&c>b&&c>d){
		Maximum = c;
	  //  cout<< "\n Maximum is C="<<a;
	}
	else if (d>a&&d>b&&d>c){
		Maximum = d;
	  //  cout<< "\n Maximum is D="<<d;
	}
	else{
		cout << "No Maximum = ";
	}
	cout << "Maximum ="<<Maximum <<endl;
	
	
	return 0;
}