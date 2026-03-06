
#include <iostream>

using namespace std;

void printName(string name){

    std::cout<<"my name is " <<name << endl;
};

void twoSum (){
    int a, b;

    cin>>a>>b;

    cout<<a<<" + "<<b <<" = "<<a+b;

};

int Sum ( int a, int b){

    return a+b;

};

int main() {

    // printName("mayur");
    // twoSum();

    int a, b;
    cin>>a>>b;

    int res = Sum(a, b);

    cout<<res;

  return 0;
}