#include <bits/stdc++.h>
#include <math.h>
#include <string.h>
#include <string.h>
using namespace std;

void print()
{
    cout << "Praveen";
}

int sum(int a, int b)
{
    return a + b;
}

void explainPair()
{
    pair<int, int> p = {1, 3};

    cout << p.first << p.second;

    pair<int, pair<int, int>> m = {1, {3, 4}};

    cout << m.first << " " << m.second.second << " " << m.second.second;

    pair<int, int> arr[] = {{1, 2}, {2, 5}, {5, 1}};

    cout << arr[1].second;
}

int main()
{
    explainPair();
    return 0;
}