#include<iostream>
using namespace std;
int main(){
    int num1;
	int num2;
	char op;
	cout<<"Enter first number ";
	cin>>num1;
	cout<<"Enter second number ";
	cin>>num2;
	cout<<"Enter a operator ";
	cin>>op;
	switch(op){
		case '+':
	    	cout<<"The addition of two numbers is "<<num1+num2<<endl;
	    	break;
	    case '-':
	    	cout<<"The subtraction of two numbers is "<<num1-num2<<endl;
	    	break;
	    case '*':
	    	cout<<"The multiplication of two numbers is "<<num1*num2<<endl;
	    	break;
	    case '/':
	    	if(num2==0){
	    	cout<<"Divison by zero is not allowed"<<endl;
	    }
	        else{
	        	cout<<"The division of two numbers is "<<num1/num2<<endl;
			}
	    	break;
	    case '%':
	    	if(num2==0){
	    	cout<<"Modulous by zero is not allowed"<<endl;
	    }
	        else{
	        	cout<<"The modulous of two numbers is "<<num1%num2<<endl;
			}
	    	break;	
	    default:
	    	cout<<"Invalid operator";
	}
}
