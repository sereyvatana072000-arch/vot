#include <iostream>
using namespace std;
int main (){
	float startTime , endTime;
	cout << "Enter startime =";cin>>startTime ;
	cout << "Enter endtime = ";cin>>endTime ;
	if (startTime <16){
		if (endTime <16){
		float amount1 = (endTime-startTime )*100;
		cout << "amount1 pay :"<<amount1 ;
	}else{
		float amount2 = (16-startTime )*100+(endTime -16)*200;
		cout << "The amount2 is =R"<<amount2 ;
	}
	}
	
	
	
	return 0;
}