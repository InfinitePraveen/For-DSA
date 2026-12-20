// For recursion

#include <bits/stdc++.h>
using namespace std;

void print()
{
    cout << 1 << endl;
    print();
}

int cnt = 0;
void print1()
{
    if (cnt == 3)
        return;
    cout << cnt << endl;
    cnt++;
    print1();
}

int i = 1;
void f(int n, string name)
{
    // Print n times using recursion
    if (i > n)
        return;
    cout << name << endl;
    i++;
    f(n, name);
}

void j(int n)
{
    // Print 1 to n
    if (i > n)
        return;
    cout << i << endl;
    i++;
    j(n);
}

void k(int n)
{
    // print in terms of N -> 1
    if (n <= 0)
        return;
    cout << n << endl;
    n--;
    k(n);
}

void l(int n)
{
    // print linearly from 1 to N
    // (But by backtrack)
    if (i > n)
        return;
    cout << i << endl;
    i++;
    l(n);
}

void m(int n)
{
    // Print from n to 1
    // but by backtracking
    if (0 >= n)
        return;
    cout << n << endl;
    n--;
    m(n);
}

int sum(int n)
{
    // The sum of first n numbers.
    if (n == 0)
        return 0;
    return n + sum(n - 1);
}

int fact(int n)
{
    // Factorial of n numbers
    if (n == 0)
        return 1;
    return n * fact(n - 1);
}

void sp(int i, int arr[], int n)
{
    // Swapping the array
    if (i >= n / 2)
        return;
    swap(arr[i], arr[n - i - 1]);
    sp(i + 1, arr, n);
}

// void ispallindrome(int i, int arr[], int n){
//     // Check if a string is pallindrome
//     // A string on reversal reads the same
//     // The introcuction of a pallindrome is
//     // If  anyone write somethind it will be same as both side.
//     // Like If i write "MADAAM" it will be same from both side by left to right
//     if(i >= n/2) return;
//     swap(arr[i], arr[n-i-i]);
//     ispallindrome(i+1, arr[], n);
// }

bool ispallindrome(int i, string &s)
{
    if (i >= s.size() / 2)
        return true;
    if (s[i] != s[s.size() - i - 1])
        return false;
    return ispallindrome(i + 1, s);
}

int fibonacci(int n)
{
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int fibonacci_new(int n)
{
    if (n <= 1)
        return n;
    int last = fibonacci_new(n - 1);
    int slast = fibonacci_new(n - 2);
    return last + slast;
}

// void fibonacci(int n, int f1, int f2)
// {
//     if (int i = 0; i >= n)
//         return;
//     else
//         cout << f1 + f2;
//     fibonacci(n);
// }

int main()
{
    // #ifndef ONLINE_JUDGE
    //     freopen("input.txt", "r", stdin);
    //     freopen("output.txt", "w", stdout);
    // #endif
    cout << fibonacci(11);
    return 0;
}