#include <iostream>
using namespace std ;
int main ()
{
    double P1,P2,P3,Discount;
    float  Total,Disprice,Payment;
    cout << "Enter P1=";
    cin  >> P1;
    cout << "Enter P2=";
    cin  >> P2;
    cout <<"Enter P3=";
    cin  >> P3;
    cout << "Enter Discount=";
    cin  >> Discount;
    cout << "=============================="<<endl;
    Total = P1+P2+P3;
    cout << "Enter Total=$"<<Total<<endl;
    Disprice = Total*Discount/100;
    cout << "Disprice=$"<<Disprice<<endl;
    cout << "------------------------------"<<endl;
    Payment = Total-Disprice;
    cout << "Payment=$"<<Payment;
    
	
	
	
	return 0;
}
//#include <iostream>
//using namespace std ;
//int main ()
//{
//    double P1,P2,P3;
//    cout << "Enter P1($):";
//    cin >>P1;
//    cout << "Enter P2($):";
//    cin >>P2;
//    cout <<"Enter P3($):";
//    cin >>P3;
//    cout << "Enter Discount($):";
//    cin >>Discount;
//    double Total = P1+P2+P3;
//    cout << "Enter Total($):"<<Total<<endl;
//    double Disprice = Total*Discount/100;
//    cout << "Disprice($):"<<Disprice<<endl;
//    double Payment = Total-Disprice;
//    cout << "Payment($):"<<Payment;
//    
//	
//	
//	
//	return 0;
//}