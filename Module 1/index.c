#include<stdio.h>

int main()
{
    int t;

    scanf("%d", &t);

    while(t--)
    {
        int a, b, c;
        long long int m;

        scanf("%lld %d %d %d", &m, &a, &b, &c);

        long long int total = a * b * c;

        if(total == 0)
        {
            printf("-1\n");
        }
        else if(m % total == 0)
        {
            printf("%lld\n", m / total);
        }
        else
        {
            printf("-1\n");
        }
    }

    return 0;
}