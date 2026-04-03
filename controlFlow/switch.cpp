#include<iostream>
using namespace std;

enum Day {
    MONDAY =1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

int main(){
  int  num;
  cout << "Enter day(1-7):";
  cin >> num;

  Day day = static_cast<Day>(num);
  switch(day){
   case MONDAY:
            cout << "Monday";
            break;

        case TUESDAY:
            cout << "Tuesday";
            break;

        case WEDNESDAY:
            cout << "Wednesday";
            break;

        case THURSDAY:
            cout << "Thursday";
            break;

        case FRIDAY:
            cout << "Friday";
            break;

            case SATURDAY:
        case SUNDAY:
            cout << "Weekend";
            break;

        default:
            cout << "Invalid input";
  }
       return 0 ; 
}