#include <iostream>
#include <algorithm>

// Q.1 reverse an array 
void reverse(int arr[], int front, int back)
{

    if (front >= back)
    {
        return;
    }
    int temp = arr[front];
    arr[front] = arr[back];
    arr[back] = temp;
    reverse(arr, front + 1, back - 1);
};

// Q.2 find the string is palindrome or not
void strpalindrome (std::string str, int a , int n){
    if(a >= n){
        std::cout<<"the given string is palindrome"<<"\n";
        return;
    } else if (str[a] == str[n]){
        std::cout<<str[a]<<" matches "<<str[n]<<"\n";
        strpalindrome(str, a + 1, n -1);
    } else {
        std::cout<<"the given string is not palindrome";
        return;
    }
}
int main()
{

    // int arr[6] = {1, 2, 3, 4, 5, 6};

    // reverse(arr, 0, 5);

    // for (int elem : arr)
    // {
    //     std::cout << elem << "\n";
    // }

    std::string str = "racecar";

    strpalindrome(str, 0, 6);

    return 0;
};