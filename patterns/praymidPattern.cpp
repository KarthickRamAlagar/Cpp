#include<iostream>
using namespace std;
void praymidPatterm(int n){
    for(int i=0;i<n;i++){
        for(int s=0;s<n-i-1;s++){
            cout<<"  ";
        }
        for(int j=0;j<i*2+1;j++){
            cout << "* ";
        }
        cout<<endl;
    }
}

void LoopReduction(int n){
    for(int i=0;i<n;i++){
      for(int j=0;j<n+i;j++){
        if(j<n-i-1){
            cout<<"  ";
        }
        else{
            cout<<"* ";
        }
      }
      cout<<endl;
    }
}

int main(){
    int n;
    cout<<"Enter the No.of lines Required:";
    cin>>n;
    praymidPatterm(n);
    LoopReduction(n);
}