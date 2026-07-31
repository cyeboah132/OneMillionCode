#include <iostream>
#include <cmath>

void stdDev(int arr[], int m);

int numbers[10], *first;
int n = 10;

int main()
{
    first = numbers; // first = &numbers[0];

    for (int i = 0; i < n; i++)
    {
        std::cin >> numbers[i];
    }

    stdDev(first, n);

    return 0;
}

void stdDev(int arr[], int m)
{
    double mean = 0, sum = 0, std = 0;

    for (int i = 0; i < m; i++)
    {
        sum = sum + arr[i];
    }

    mean = sum / m;

    sum = 0;

    for (int i = 0; i < m; i++)
    {
        sum = sum + pow((arr[i] - mean), 2);
    }

    std = sqrt(sum / (m - 1));

    std::cout << "Standard deviation " << std << std::endl;
}