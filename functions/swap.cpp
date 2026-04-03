#include <iostream>
using namespace std;
void swapByRefrence(int &n1 ,int &n2){
    int temp =n1;
    n1=n2;
    n2=temp;
    cout << "n1:"<<n1 << " "<<"n2:"<<n2 <<endl;
}
int main(){
    int n1,n2;
    cout<<"Enter the numbers:";
    cin>>n1>>n2;
    cout << "n1:"<<n1 << " "<<"n2:"<<n2 <<endl;
    swapByRefrence(n1,n2);
}