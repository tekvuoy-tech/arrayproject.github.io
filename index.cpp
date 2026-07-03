#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	int op , number[100] , n;
	bool isInput=false , isOutput=false;
	
	do{
		cout<<"__________CRUD__________"<<endl;
		cout<<"1. Input Value To Number."<<endl;
		cout<<"2. Output Value To Number."<<endl;
		cout<<"3. Search Value To Number."<<endl;
		cout<<"4. Update Value To Number."<<endl;
		cout<<"5. Delete Value To Number."<<endl;
		cout<<"6. Add Value To Number."<<endl;
		cout<<"7. Insert Value To Number."<<endl;
		cout<<"8. Sort Value To Number."<<endl;
		cout<<"0. Exit."<<endl;
		cout<<"> Choose option : ";
		if(cin>>op){
			system("cls");
		switch(op){	
		case 0:{
		cout<<"Bye Bye."<<endl;	
		}break;
			case 1:{
				char answer;
				if(isInput){
					cout<<"Are you sure to input it again ? "<<endl;
					cout<<"Answer [Y/N] : ";cin>>answer;
					if(answer == 'N' || answer == 'n'){
							system("cls");
						break;
					}else if(answer == 'y' || answer == 'Y'){
						cout<<"1. Input Value."<<endl;
				cout<<"Input number of value: ";cin>>n;
				if(n<=100){
					for(int i=0;i<n;i++){
					cout<<"Input number["<<i<<"]:";cin>>number[i];
					isInput=true;
					}
					
					
					if(isInput){
						cout<<"\033[32mInput successfully.\033[0m"<<endl;
						system("cls");
					}else{
						cerr<<"\033[31mError on input.\033[0m"<<endl;
						system("cls");
					}
				}else{
					cerr<<"Oversize of Array."<<endl;
				}
				system("cls");
					}else{
						cerr<<"Please type Y or N."<<endl;
						break;
					}
				}else{
					cout<<"1. Input Value."<<endl;
				cout<<"Input number of value: ";cin>>n;
				if(n<=100){
					for(int i=0;i<n;i++){
					cout<<"Input number["<<i<<"]:";cin>>number[i];
					isInput=true;
					}
					
					
					if(isInput){
						cout<<"\033[32mInput successfully.\033[0m"<<endl;
						system("pause");
						system("cls");
					}else{
						cerr<<"\033[31mError on input.\033[0m"<<endl;
					}
				}else{
					cerr<<"\033[31mOversize of Array.\033[0m"<<endl;
				}
			
				
				}break;
			}break;
			case 2:{
				cout<<"2.Output Value From Array."<<endl;
				if(isInput){
					cout<<"Index : ";
					for(int i=0;i<n;i++){
						cout<<setw(10)<<i;
						isOutput = true;
						if(i==(n-1)){
							cout<<endl<<endl;
							cout<<"Values: ";
						}
					}
					for(int i=0;i<n;i++){
						cout<<setw(10)<<number[i];
						if(i==(n-1)){
							cout<<endl;
						}
					}
					
					if(isOutput){
						cout<<"\033[32mOutput Successfully.\033[0m"<<endl;
						system("pause");
						system("cls");
					}else{
						cerr<<"\033[31mError on output.\033[0m"<<endl;
						system("pause");
						system("cls");
					}
				}else{
					cerr<<"\033[31mData is Invalid.\033[0m"<<endl;
				}
			}break;
			case 3:{
				char opSearch;
				cout<<"3.Search Value From Array."<<endl;
				if(isInput){
					cout<<"Choose an option as below:"<<endl;
					cout<<"A. Search by index."<<endl;
					cout<<"B. Search by value."<<endl;
					cout<<"C. Back to home screen."<<endl;
					cout<<"> ";cin>>opSearch;
					system("cls");
					switch(opSearch){
						case 'a':
						case 'A':
								{	
									bool isFound=false;
									int index;
									cout<<".Please give me the index: ";cin>>index;
									for(int i=0;i<n;i++){
										if(index==i){
											isFound = true;
											cout<<"The result of search : "<<number[index]<<endl;
										}
									}	
									if(isFound){
										cout<<"\033[32mThe search is successfully.\033[0m"<<endl;
										system("pause");
										system("cls");
									}else{
										cerr<<"\033[31mSearch not found.\033[0m"<<endl;
										system("pause");
										system("cls");
									}
								}break;
						case 'b':
						case 'B':
								{
									bool isFound=false;
									int value;
									cout<<".Please give me the value: ";cin>>value;
									for(int i=0;i<n;i++){
										if(value==number[i]){
											isFound = true;
											cout<<"The result of search : "<<number[i]<<" is at index ["<<i<<"]."<<endl;
										}
									}	
									if(isFound){
										cout<<"\033[32mThe search is successfully.\033[0m"<<endl;
										system("pause");
										system("cls");
									}else{
										cerr<<"\033[31mSearch not found.\033[0m"<<endl;
										system("pause");
										system("cls");
									}
								}break;
								
						case 'c':
						case 'C':
							{
							system("cls");
								break;
							}
							
						default:{
							
						}break;
					}
				}else{
					cerr<<"\033[31mData is Invalid.\033[0m"<<endl;
				}
			}break;
			case 4:{
				char opUpdate;
				cout<<"4.Update Value From Array."<<endl;
				if(isInput){
					cout<<"A. Search index to update."<<endl;
					cout<<"B. Search value to update."<<endl;
					cout<<"C. Back to home."<<endl;
					cout<<"> ";cin>>opUpdate;
					system("cls");
					switch(opUpdate){
						case 'A':
						case 'a':
								{
									int index;
									int preValue,currentValue;
									bool isUpdate = false;
									cout<<".Please give me the index: ";cin>>index;
									for(int i=0;i<n;i++){
										if(index == i){
											isUpdate = true;
											cout<<"The index you gave us is found with the value: "<<number[index]<<endl;
											preValue = number[index];
											cout<<"So now please update the new value: ";cin>>number[index];
											currentValue = number[index];
										}
									}
									if(isUpdate){
										cout<<"\033[32mThe value updated successfully.\033[0m"<<endl;
										cout<<"The value updated from "<<preValue<<" to "<<currentValue<<endl;
										system("pause");
										system("cls");
									}else{
										cerr<<"\033[31mSorry, search not found.Try again !\033[0m"<<endl;
										system("pause");
										system("cls");
									}
								}break;
						case 'B':
						case 'b':
								{
									int value;
									int preValue,currentValue;
									bool isUpdate=false;
									cout<<".Please give me the value: ";cin>>value;
									for(int i=0;i<n;i++){
										if(value == number[i]){
											preValue = number[i];
											isUpdate = true;
											cout<<"Enter the new value to update: ";cin>>number[i];
											currentValue = number[i];
										}
									}
									if(isUpdate){
										cout<<"\033[32mThe value updated successfully.\033[0m"<<endl;
										system("pause");
										system("cls");
										cout<<"The value updated from "<<preValue<<" to "<<currentValue<<endl;
									}else{
										cerr<<"\033[31mSorry, search not found.Try again !\033[0m"<<endl;
										system("pause");
										system("cls");
									}
									
								}break;
						case 'C':
						case 'c':
							{
							system("cls");
								break;
							}
					}
				}else{
					cerr<<"\033[31mData is Invalid.\033[0m"<<endl;
				}
			}break;
			case 5:{
				char opDelete;
				int index;
				cout<<"5. Delete Value From Array."<<endl;
				if(isInput){
					cout<<"Choose an option as below:"<<endl;
					cout<<"A. Delete by index."<<endl;
					cout<<"B. Delete by value."<<endl;
					cout<<"C. Back to home."<<endl;
					cout<<"> ";cin>>opDelete;
					system("cls");switch(opDelete){
						case 'A':
						case 'a':
							{	
								bool isDelete=false;
								int index;
								cout<<". Please give me the index to delete: ";cin>>index;
								for(int i=0;i<n;i++){
									if(index == i){
										for(int j=i;j<n;j++){
											number[j] = number[j+1];
										}
										n--;
										isDelete = true;
									}
								}
								if(isDelete){
									cout<<"\033[32mDeleted successfully.\033[0m"<<endl;
									system("pause");
									system("cls");
								}else{
									cerr<<"\033[31mSorry, no index match.\033[0m"<<endl;
									system("pause");
									system("cls");
								}
							}break;
						case 'B':
						case 'b':
							{
								int value;
								bool isDelete=false;
								cout<<". Please give me the index to delete: ";cin>>value;
								for(int i=0;i<n;i++){
									if(value == number[i]){
										for(int j=i;j<n;j++){
											number[j] = number[j+1];
										}
										n--;
										isDelete = true;
									}
								}
								if(isDelete){
									cout<<"\033[32mDeleted successfully.\033[0m"<<endl;
									system("pause");
									system("cls");
								}else{
									cerr<<"\033[31mSorry, no value match.\033[0m"<<endl;
									system("pause");
									system("cls");
								}
							}break;
						case 'C':
						case 'c':
							{		
							system("cls");
							break;
							}
						default:{
							
						}break;
					}
				}else{
					cerr<<"\033[31mData is Invalid.\033[0m"<<endl;
				}
			}break;
			case 6:{
				bool isAdd = false;
				cout<<"6. Add Value To Number."<<endl;
				int add;
				if(isInput){
					cout<<"Input number of value to add: ";cin>>add;
					for(int i=n;i<n+add;i++){
						cout<<"Input number["<<i<<"]:";cin>>number[i];
					}
					n+=add;
					isAdd = true;
				}else{
					cerr<<"\033[31mData is Invalid.\033[0m"<<endl;
				}
				
				if(isAdd){
					cout<<"\033[32mYour Number Added Successfully.\033[0m"<<endl;
					system("pause");
					system("cls");
				}else{
					cerr<<"\033[31mError on adding.\033[0m"<<endl;
					system("pause");
					system("cls");
				}
			}break;
			case 7:{
				cout<<"7. Insert A Value To Number."<<endl;
				if(isInput){
					char opInsert;
					bool isInsert=false;
					cout<<"Choose an option here: "<<endl;
					cout<<"A. Insert by index."<<endl;
					cout<<"B. Insert by value."<<endl;
					cout<<"C. Back."<<endl;
					cout<<"> ";cin>>opInsert;
					system("cls");
						switch(opInsert){
							case 'A':
							case 'a':{
								int index;
								cout<<"-> Insert by index."<<endl;
								cout<<"Please input index : ";cin>>index;
								if(index == 0 || index == (n-1)){
									cerr<<"\033[31mSorry, you cannot insert at the first and last index of array.\033[0m"<<endl;
								}else{
									for(int i=0;i<n;i++){
									if(index == i){
										int tmp;
										for(int j=n;j>i;j--){
											tmp=number[j];
											number[j]=number[j-1];
											number[j-1]=tmp;
										}
										n+=1;
//										n++;
										cout<<"Input number["<<i<<"]:";cin>>number[i];
										isInsert = true;
										}
									}
								}
								if(isInsert){
									cout<<"\033[32mYour data inserted successfully.\033[0m"<<endl;
									system("pause");
									system("cls");
								}else{
									cerr<<"\033[31mError on insert.\033[0m"<<endl;
									system("pause");
									system("cls");
								}
							}break;	
							case 'B':
							case 'b':{
									int value;
								cout<<"-> Insert by index."<<endl;
								cout<<"Please input index : ";cin>>value;
								if(value == number[0] || value == number[n-1]){
									cerr<<"033[31mSorry, you cannot insert at the first and last index of array.\033[0m"<<endl;
								}else{
									for(int i=0;i<n;i++){
									if(value == number[i]){
										int tmp;
										for(int j=n;j>i;j--){
											tmp=number[j];
											number[j]=number[j-1];
											number[j-1]=tmp;
										}
										n+=1;
//										n++;
										cout<<"Input number["<<i<<"]:";cin>>number[i];
										isInsert = true;
										}
									}
								}
								if(isInsert){
									cout<<"\033[32mYour data inserted successfully.\033[0m"<<endl;
									system("pause");
									system("cls");
								}else{
									cerr<<"\033[31mError on insert.\033[0m"<<endl;
									system("pause");
									system("cls");
								}
							}break;	
							case 'C':
							case 'c':{
								system("cls");
								cout<<"Backing Home..."<<endl;
							}break;	
							default:{
								cout<<"Sorry I don't undeerstand."<<endl;
							}break;
						}
							
				}else{
					cerr<<"\033[31mData is Invalid.\033[0m"<<endl;
				}
			}break;
			case 8:{
			cout<<"8. Sort value to number."<<endl;
			if(isInput){
				char opSort;
			bool isSort=false;	
			cout<<"please choose an option below."<<endl;
			cout<<"A. Sort from small to big."<<endl;
			cout<<"B. sort from big to small."<<endl;
			cout<<"C. Back to home..."<<endl;
			cout<<"> ";cin>>opSort;
			system("cls");
			switch(opSort){
				int tmp;
				case'A':
				case'a':
					{
						for(int i = 0; i < n; i++){

							            for(int j = i + 1; j < n; j++){

							                if(number[i] > number[j]){
							                    tmp = number[i];
							                    number[i] = number[j];
							                    number[j] = tmp;
							                    isSort=true;
							                }
							                
							            }
							        }
					if(isSort){
						cout<<"\033[32mData Sorted successfully.\033[0m"<<endl;
						system("pause");
						system("cls");
					}else{
						cout<<"\033[31mData not sort.\033[0m"<<endl;
						system("pause");
						system("cls");
					}		        
					}break;
					case 'B':
					case 'b':
						{
							for(int i = 0; i < n; i++){

							            for(int j = i + 1; j < n; j++){

							                if(number[i] < number[j]){
							                    tmp = number[i];
							                    number[i] = number[j];
							                    number[j] = tmp;
							                    isSort=true;
							                }
							                
							            }
							        }
					if(isSort){
						cout<<"\033[32mData Sorted successfully.\033[0m"<<endl;
						system("pause");
						system("cls");
					}else{
						cerr<<"\033[31mData not sort.\033om"<<endl;
						system("pause");
						system("cls");
					}		        
							
						}break;
					case 'C':
					case 'c':
						{
						system("cls");
						cout<<"Backing Home..."<<endl;	
						}break;
				default:{
				cerr<<"Sorry, I don't understand."<<endl;	
				
				}break;
			}
				
			}

			}
			
		}
		}else{
			cerr<<"\033[31mPlease enter the right value.\033[0m"<<endl;
			system("cls");
			return 1;
		}
		}while(op!=0);
	
	return 0;
}