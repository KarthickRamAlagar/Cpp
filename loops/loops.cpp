#include<iostream>
using namespace std;

void print1to10(int n){

   for(int i=1;i<=n;i++){
    cout << "The Loop numbers are:" <<i <<endl;
   }
}

void sumOfNdigits(int n) {
    int sum;
     sum = (n *(n+1)) /2;
     cout <<"The Sum of First N number is:" <<sum << endl;
}

void reverseOfNumber(int number) {
    int rev = 0;

    while (number > 0){
        int digit = number % 10;
        rev = rev * 10 + digit;
        number = number / 10;
    }

    cout << "Reverse number is: " << rev << endl;
}

void factorialOfN(int n){
    int fact =1;
    for(int i=1 ;i<=n ;i++){
        fact*=i;
    }
    cout << "Factorial:" <<fact << endl;
}
int main(){
    int n;
    cout <<"Enter the any 1 number:";
    cin >> n;
    print1to10(n);
    sumOfNdigits(n);
    reverseOfNumber(n);
    factorialOfN(n);
}