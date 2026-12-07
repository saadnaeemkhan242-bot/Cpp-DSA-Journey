#include<iostream>
#include<string>
using namespace std;

int main(){
	
	string subjects[5]= {"Math", "English", "CS", "Programming", "Physics"};
	
	int marks[5], total=0, highest;
	
	for(int i=0; i<5; i++){
		
		cout << "Enter Marks for " << subjects[i] << ":";
		cin >> marks[i];
		
		total += marks[i];
	}
	
	double Average = total/5.0;
	
	
	highest = marks[0];
	
	for(int i=1; i<5; i++){
		
		if(marks[i] > highest){
			
			highest = marks[i];
		}
	}
	
	
	cout << "------Student Result------" << endl;
	
	for(int i = 0; i<5; i++){
		
		cout << subjects[i] << ": " << marks[i] << endl;
	}
		cout << "\nTotal :" << total << endl;
		cout << "Average :" << Average << endl;
		cout << "Highest :" << highest << endl;
		
		return 0; 		
	}
