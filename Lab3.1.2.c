#include <stdio.h>

int main()
{
    int n, i;
    int arr[1000];
    int posSum = 0, negSum = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (arr[i] > 0)
            posSum += arr[i];
        else if (arr[i] < 0)
            negSum += arr[i];
    }

    printf("%d\n", posSum);
    printf("%d\n", negSum);

    return 0;
}
