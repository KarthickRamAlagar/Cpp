#include<iostream>
using namespace std;

int increaseByValue(int n){
  return n+10;
}
void increaseByRefrence(int &n){
    n=n+10;
     cout<<"The increased value of given n by passing its refrence is:"<<n<<endl;
}
int main(){
  int n;
  cout<<"Enter the number:";
  cin>>n;
 int Result= increaseByValue(n);
  cout<<"The increased value of given n by passing its value is:"<<Result<<endl;
  increaseByRefrence(n);
  cout<<"The Original Value is:"<<n;
}