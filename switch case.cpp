#include <iostream>
using namespace std;
int main(){
//	int choice =2;
//	switch (choice){
//	case 1:
//		cout << "you selected option 1";
//		break;
//	case 2:
//		cout << "you selected option 2";
//		break;
//	default:
//		cout << "Invalid Option";
//	
    int score ,choice;
    double amount ;
    const double semesterfee =390;
    cout << "1.view grade "<<endl;
    cout << "2.pay tuition "<<endl;
    cout << "3.exit "<<endl;
    cout << "Please select your option (1-3)";
    cin >> choice ;
//    switch (choice ){
//    	case 1:
//    		cout << "This is for view grade ";
//    		break;
//    	case 2:
//    		cout << "This is for pay tuition ";
//    		break;
//    	case 3:
//    		cout << "Goodbye  ";
//    		break;
//    	default :
//    		cout << "invalid option";
    		
	}
        
	switch (choice ){
		case 1:
			cout << "enter your score =";
			cin >> score ;
			if (score >=90){
				cout << "Grade A";
			}
			else if (score >=80){
				cout << "Grade B";
			}
			else if(score >=70){
				cout << "Grdae C";
			}
			else if(score >=60){
				cout << "Grade D";
			}
			else if (score >=50){
				cout << "Grade E";
			}
			else {
				cout << "Grade F";
			}
			break;
	}
	case 2:
		cout << "Enter amount to pay =";
		cin >> amount ;
		cout << "====================="<<endl;
		if (amount <0){
			cout << "Invalid Amount ";
		}else {
			if (amount >= semesterfee){
				double remaining = amount - semesterfee;
				if (remaining !=0){
					cout << "your change : $"<<remaining <<endl;
					
				}
				cout << "Thank you.";
			}else {
				cout << "Insufficient amount ";
			}
		}
		break;
		case 3:
			cout << "Goodbye ";
			break;
		
	
	
	
	
	return 0;
}