#include <stdio.h>

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int lcm(int a, int b)
{
    return a / gcd(a, b) * b;
}

int main()
{
    int p;
    int numbers[20];

    scanf("%d", &p);

    for (int i = 0; i < p; i++)
    {
        scanf("%d", &numbers[i]);
    }

    int result = numbers[0];

    for (int i = 1; i < p; i++)
    {
        result = lcm(result, numbers[i]);
    }

    printf("%d", result);

    return 0;
}