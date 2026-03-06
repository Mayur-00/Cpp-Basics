#include <iostream>

using namespace std;
int main() {
//  int age ;
//  cin >> age;

//  if (age >=18)
//  {
//     cout<<"your are an adult";
//  } else
//  {
//     cout<<"you are not an adult";
//  };


int marks;

cin>>marks;

if(marks<25){
    cout<<"your grade is : F ";
} else if(marks>=25 && marks <=44){
     cout<<"your grade is : E ";
} else if (marks >=45 && marks <= 49){
     cout<<"your grade is : D ";
} else if(marks >=50 && marks <= 59){
     cout<<"your grade is : C ";
} else if(marks >=60 && marks <= 79){
     cout<<"your grade is : B ";
} else if(marks >=80 ){
     cout<<"your grade is : A ";
};
 
 
  return 0;
}