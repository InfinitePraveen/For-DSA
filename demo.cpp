// For maths

#include <bits/stdc++.h>
#include <math.h>
#include <string.h>
using namespace std;

int count(int n)
{
    int cnt = 0;
    while (n > 0)
    {
        cnt = cnt + 1;
        n = n / 10;
    }
    return cnt;
}

int count1(int n)
{
    int cnt = 0;
    while (n > 0)
    {
        int lastDigit = n % 10;
        cnt = cnt + 1;
        n = n / 10;
    }
    return cnt;
}

int count2(int n)
{
    int cnt = (int)(log10(n) + 1);
    return cnt;
}

int reverseOrder(int n)
{
    int revNum = 0;
    while (n > 0)
    {
        int ld = n % 10;
        revNum = (revNum * 10) + ld;
        n = n / 10;
    }
    return revNum;
}

int isPalindrome(int n)
{
    int revNum = 0;
    int dup = n;
    while (n > 0)
    {
        int ld = n % 10;
        revNum = (revNum * 10) + ld;
        n = n / 10;
    }
    if (dup == revNum)
        cout << "true";
    else
        cout << "false";
}

void printDivisors(int n)
{
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            cout << i << ", ";
        }
    }
}

void printDivisiors1(int n)
{ // Through sqrt rule
    vector<int> ls;
    // 6 * 6 <= 36
    // 7 * 7 = 36 false
    // O(sqrt(n))
    for (int i = 1; i < -sqrt(n); i++)
    {
        if (n % i == 0)
        {
            ls.push_back(i);
            if ((n / i) != i)
            {
                ls.push_back(n / i);
            }
        }
    }
    // O(no of factors * log(no of factors)) : n is the number of factors
    sort(ls.begin(), ls.end());
    // o(number of factors)
    for (auto it : ls)
        cout << it << " ";
}

void isPrime(int n)
{
    int cnt = 0;
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i = 0)
        {
            cnt++;
            if ((n / i) != i)
                cnt++;
        }
    }
    if (cnt == 2)
        cout << "true";
    else
        cout << "false";
}

int gcd(int a, int b)
{
    while (a > 0 && b > 0)
    {
        if (a > b)
            a = a % b;
        else
            b = b % a;
    }
    if (a == 0)
        return b;
    return a;
}

int main()
{
    int i;
    cin >> i;
    printDivisors(i);
    return 0;
}