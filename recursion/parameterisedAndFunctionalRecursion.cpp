#include <iostream>

// Parameterised recursion
void paramRecursion(int n, int sum)
{
    if (n < 1)
    {
        std::cout << sum << "\n";
        return;
    }
    paramRecursion(n - 1, sum + n);
}
/// @brief this recursive function is a example of a functional recursive approach
/// @param n
/// @return sum of the last n numbers

int functionalApproach(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        return n + functionalApproach(n - 1);
    }
}
int practiceFactorial(int n)
{
    if (n == 1)
    {
        return 1;
    }
    else
    {
        return n * practiceFactorial(n - 1);
    }
}
int main()
{
    int n;
    std::cin >> n;

    // paramRecursion(n, 0);
    // std::cout << functionalApproach(n);
    std::cout << practiceFactorial(n);

    return 0;
};