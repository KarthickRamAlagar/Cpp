#include <iostream>
using namespace std;

void printSquare(int num){
  int x = num * num;
    cout << "The Square of the given number is:"<< x << endl;

}

void printMax(int n1 ,int n2 ,int n3){
   int maxVal = n1;
   if(n2> maxVal){
    maxVal=n2;
   }
  if(n3>maxVal){
    maxVal=n3;
   }
   cout << "Max number is:"<< maxVal << endl;
}

void printSwap(int num1, int n1){
    int temp = num1 ;
    num1=n1;
    n1=temp;
    cout << "After swap: " << num1 << " " << n1 << endl;
}

int main(){
    int num1 ,n1,n2,n3;
    cout << "Enter a Number:";
    cin >> num1;
    printSquare(num1);
    cout << "Enter any 3 numbers";
    cin >> n1 >> n2 >> n3;
    printMax(n1,n2,n3);
    printSwap(num1,n1);
}