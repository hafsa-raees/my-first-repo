#include<iostream>
using namespace std;
int main(){
	int num1,num2,num3;
	cout<<"Enter your first number ";
	cin>>num1;
	cout<<"Enter your second number ";
	cin>>num2;
	cout<<"Enter your third number ";
	cin>>num3;
	if(num1==num2&&num2==num3){
		cout<<"All three numbers are equal";
	}
	 else{
        int largest;
        if(num1>=num2&&num1>=num3){
            largest=num1;
        }
		 else if(num2>=num1&&num2>=num3){
            largest=num2;
        } 
		else{
            largest=num3;
        }
    cout<<"The largest number is " <<largest<<endl;
    }
}
