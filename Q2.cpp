#include<iostream>
using namespace std;
int main(){
	int sub1;
	int sub2;
	int sub3;
	int sub4;
	int sub5;
	int total;
	float percentage;
	cout<<"Enter marks of first subject ";
	cin>>sub1;
	cout<<"Enter marks of second subject ";
	cin>>sub2;
	cout<<"Enter marks of third subject ";
	cin>>sub3;
	cout<<"Enter marks of four subject ";
	cin>>sub4;
	cout<<"Enter marks of five subject ";
	cin>>sub5;
	total=sub1+sub2+sub3+sub4+sub5;
	percentage=(total/500.0)*100;
	cout<<"Your percentage is "<<percentage<<"%"<<endl;
	if(percentage>=90){
		cout<<"Your grade is A+ \n";
		cout<<"Excellent";
	}
	else if(percentage>=80){
		cout<<"Your grade is A \n";
		cout<<"Good";
	}
	else if(percentage>=70){
		cout<<"Your grade is B \n";
		cout<<"Good";
	}
	else if(percentage>=60){
		cout<<"Your grade is C \n";
		cout<<"Needs Improvement";
	}
	else if(percentage>=50){
		cout<<"Your grade is D \n";
		cout<<"Needs Improvement";
	}
	else{
		cout<<"Your grade is F \n";
		cout<<"Needs Improvement";
	}
}
