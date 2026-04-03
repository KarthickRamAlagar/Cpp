#include<iostream>
using namespace std;

void divisible3_5(int n1){
    if(n1 >0) {
     if (n1 % 3 == 0 && n1 % 5 == 0) {
    cout << "Divisible by both 3 and 5" << endl;
    }
    else if (n1 % 3 == 0) {
    cout << "Divisible by 3" << endl;
    }
    else if(n1 %5 ==0){
        cout <<  "The Given number is divisible by 5"<<endl;
       }
    }
    else{
        cout << "Please Provide Positive integer"<< endl;
    }
}

void maxOfThreeNumbers(int n1, int n2 , int n3){
   if(n1 >0 && n2 >0 && n3>0){
    
    
      if(n1>=n2){
        if(n1>=n3){
            cout << "The Maximum of three numbers is:" << n1 <<endl;
        }
        else {
        cout << "The Maximum of three numbers is:" << n3 <<endl;
        }
      }
      else{
        if (n2 >=n3) {
            cout<< "n2 is largest"<< n2 << endl;
        } 
        else {
            cout << "n3 is largest" << n3 << endl;
        }
      }
   }
   else{
      cout << "Please Provide Positive integer" << endl;
   }
}

void calculator(int n1, int n2 , char op){
if(op == '+'){
        cout << "Result: " << n1 + n2 << endl;
    }
    else if(op == '-'){
        cout << "Result: " << n1 - n2 << endl;
    }
    else if(op == '*'){
        cout << "Result: " << n1 * n2 << endl;
    }
    else if(op == '/'){
        if(n2 != 0){
            cout << "Result: " << n1 / n2 << endl;
        } else {
            cout << "Division by zero not allowed" << endl;
        }
    }
    else{
        cout << "Invalid operator" << endl;
    }
}


int main(){
    int n1 , n2,n3 ;
    cout << "Enter a number:";
    cin >> n1 >>n2 >>n3;
    divisible3_5(n1);
    maxOfThreeNumbers(n1,n2,n3);
    cout << "Enter operator (+ - * /): ";
    char op;
    cin >> op;
    calculator(n1,n2,op);

}