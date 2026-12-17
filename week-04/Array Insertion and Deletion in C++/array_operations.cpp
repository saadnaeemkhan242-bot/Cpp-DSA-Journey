#include<iostream>
using namespace std;

int main(){
	int arr[100];
	int size, choice, position, value;
	
	cout << " Enter Array Size :" << endl;
	cin >> size;
	
	if(size < 0 || size > 100){
		cout << "Invalid Array Size!" << endl;
		return 0;
	}
	
	cout << "Enter Array Element :" << endl;
	for(int i=0; i<size; i++){
		cin >> arr[i];
	}
	
	do{
		
		cout << "\n ---- Array Operations ---- \n" ;
		cout << "1. Display Array \n";
		cout << "2. Insert Element \n";
		cout << "3. Delete Element \n";
		cout << "4. Exit \n";
		
		cout << "Enter your choice \n" << endl;
		cin >> choice;
		
		
		switch(choice){
			
			case 1: 
			cout << "Array : \n" ;
			
			for(int i =0; i < size; i++){
				
				cout << arr[i] << " ";
				
				
			}
			
			cout << endl;
			break;
			
			case 2:
				
				if(size ==100){
					cout << " Array is full! \n" ;
					break;
				}
				
				cout << "Enter position (0 to " << size << " ): " ;
				
				cin >> position;
				
				if(position < 0 || position > size){
					
					cout << "Invalid position! \n" ;
					break;
				}
				
				cout << " Enter VAlue :" << endl;
				cin >> value;
				
				for(int i=size; i > position ; i--){
					
					arr[i] = arr[i-1];
				}
				
				arr[position] = value;
				
				size++;
				
				cout << " Element inserted successfully \n" << endl;
				break;
				
				
				case 3:
				
				if(size == 0){
					
					cout << "Array is empty!" << endl;
					
					break;
				}
				
				cout << " Enter position ( 0 to " << size -1 << "): " ;
				cin >> position;
				
			if(position < 0 || position >= size){
				
				cout << " Invalid position! \n" ;
				
				break;
				
			}
			
			for(int i = position; i < size -1; i++){
				arr[i] = arr[i+1];
			}
			
			size--;
			
			cout << " Element deleted successfully! \n" ;
			break;
			
			case 4:
				
				cout << " Program ended \n" ;
				
				break;
				
				default:
					
					cout << " Invalid choice! \n" ;
					
	}
		}while(choice !=4);
		
		
		return 0;
		
		
		
	}
