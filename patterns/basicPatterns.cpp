#include<iostream>
using namespace std;

void starPattern(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << "* ";
        }
        cout<< endl;
    }
}

void rightTrianglePattern (int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << "* ";
        }
        cout<< endl;
    }
}

void invertedRightTrianglePattern (int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout << "* ";
        }
        cout<< endl;
    }
}

void digitPattern(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << i+1 << " ";
        }
        cout<< endl;
    }
}

void rightTriangleDigitPattern(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << i+1 << " ";
        }
        cout<< endl;
    }
}

void invertedTriangleDigitPattern(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout << i+1 << " ";
        }
        cout<< endl;
    }
}

int main(){
  
    int n;
    cout << "Enter the No.of.lines:" ;
    cin >> n;

    // Star Pattern
    starPattern(n);
    cout<<endl;

    // Right Triangle Pattern
    rightTrianglePattern(n);
    cout<<endl;

    // inverted Right Triangle Pattern
    invertedRightTrianglePattern(n);
    cout<<endl;

    // Digit pattern 
    digitPattern(n);
    cout << endl;
    rightTriangleDigitPattern(n);
    cout << endl;
    invertedTriangleDigitPattern(n);
    cout<<endl;

    
}
