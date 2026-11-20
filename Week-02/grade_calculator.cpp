#include <iostream>
using namespace std;

int main(){
	
	double sub1, sub2, sub3, total, percentage;
	
	cout << "Enter marks of Math :" ;
	cin >> sub1;
	cout << "Enter marks of English :" ;
	cin >> sub2;
	cout << "Enter marks of Computer :" ;
	cin >> sub3;
	
	if(sub1<0 || sub1 >100 || sub2<0 || sub2 >100 || sub3 < 0 || sub3 > 100){
		cout << "Invalid number(out of range 0-100)" << endl;
		return 0;
	}
	
	total = sub1+sub2+sub3;
	
	percentage = (total/300)*100;
	
	cout << endl;
	
	cout << "Total Marks : " << total << "/300"<< endl;
	cout << "Percentage : " << percentage << "%" << endl;
	
	if(percentage>=90){
		
		cout<< "Grade:A";
	}
	else if(percentage>=80){
		
		cout << "Grade:B";
	}
	else if(percentage >= 70){
		
		cout << "Grade:C";
	}
	else if(percentage >=60){
		
		cout << "Grade:D";
		
 }
 else{
 	cout << "Grade:F";
 }

return 0;
 	
 }
