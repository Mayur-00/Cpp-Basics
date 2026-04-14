#include <iostream>

// Q.1 Print name n times
 void printNameNTimes(int i, int n){
    if(i > n ){
        return;
    } else {
        std::cout<<"mayur"<<"\n";
        i++;
        printNameNTimes(i, n);
    }
 }

 void printNumToN(int i, int n){
    if(i>n){
        return;
    } else {
        std::cout<<i<<"\n";
        printNumToN(i+1, n);
    };
 };
 void printNumToNUsingBacktracking(int i, int n){
    if(n < i){
        return;
    } else {
        printNumToNUsingBacktracking(i, n-1);
        std::cout<<n<<"\n";
    };
 };
 void printNToOneBack(int i, int n){
    if(i > n){
        return;
    } else {
        printNToOneBack(i+1, n);
        std::cout<<i<<"\n";
    };
 };

 void printNToOne(int i, int n){
     if(n < i){
        return;
    } else {
        std::cout<<n<<"\n";
        printNToOne(i, n-1);
    };
 }

int main (){

    int n;
    std::cin>>n;

    // printNameNTimes(1, n);
    // printNumToN(1, n);

    // printNToOne(1, n);
    // printNumToNUsingBacktracking(1, n);
    printNToOneBack(1, n);

    return 0;
};