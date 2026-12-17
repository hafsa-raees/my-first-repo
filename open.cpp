#include <iostream>
using namespace std;
void guessnum(){
    int secnum=7;
    int guess,attempts=0;
    cout<<"\n--- GUESS THE NUMBER ---\n";
    cout<<"Guess a number \n";
    do{
        cout<<"Enter your guess: ";
        cin>>guess;
        attempts++;
        if(guess>secnum){
            cout<<"Too high!\n";
        }
        else if(guess<secnum){
            cout<<"Too low!\n";
        }
        else{
            cout<<"\Correct guess!\n";
            cout <<"Attempts: "<<attempts<<endl;
        }
    } 
	while(guess!=secnum);
}
void calculator(){
    double num1,num2;
    char op;
    cout<<"\n--- SIMPLE CALCULATOR ---\n";
    cout<<"Enter operator (+, -, *, /): ";
    cin>>op;
    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter second number: ";
    cin>>num2;
    switch(op){
        case '+':
            cout<<"Result: "<<num1+num2<<endl;
            break;
        case '-':
            cout<<"Result: "<<num1-num2<<endl;
            break;
        case '*':
            cout<<"Result: "<<num1*num2<<endl;
            break;
        case '/':
            if(num2!=0){
                cout<<"Result: "<<num1/num2<<endl;
            }
            break;
        default:
            cout<<"Invalid operator\n";
    }
}
void mulquiz(){
    int num1,num2,ans;
    int score=0;
    cout<<"\n--- MULTIPLICATION QUIZ ---\n";
    cout<<"Solve the following 5 questions.\n";
    for(int i=1;i<=5;i++){
        num1=i;
        num2=i+2;
        cout<<"\nQuestion "<<i<<": ";
        cout<<num1<<" x "<<num2<<" = ";
        cin>>ans;
        if(ans==num1*num2){
            cout<<"Correct!\n";
            score++;
        }
        else{
            cout<<"Incorrect!\n";
            cout<<"Correct answer: "<<num1*num2<<endl;
        }
    }
    cout<<"Your final score: "<<score<<"/5\n";
    if(score==5){
        cout<<"Excellent performance!\n";
    }
    else if(score>=3){
        cout<<"Good effort!\n";
    }
    else{
        cout<<"Keep practicing!\n";
    }
}
int main(){
    int choice;
    do{
    cout<<"==========================\n";
    cout<<"       MINI GAME     \n";
    cout<<"==========================\n";
    cout<<"1. Guess the Number\n";
    cout<<"2. Simple Calculator\n";
    cout<<"3. Multiplication Quiz\n";
    cout<<"4. Exit\n";
    cout<<"\nSelect one game: ";
    cin>>choice;
    switch(choice){
        case 1:
            guessnum();
            break;

        case 2:
            calculator();
            break;

        case 3:
            mulquiz();
            break;
        case 4:
        	cout<<"Exiting program.\n";
            break;
        default:
            cout <<"Invalid choice";
        }
    }
    while(choice!=4);
}

