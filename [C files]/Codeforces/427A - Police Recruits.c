#include <stdio.h>

int main()
{
    int n, sum = 0, recruit, untreated = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &recruit);
        if (recruit == -1 && sum == 0)
            untreated++;
        else if (recruit != -1)
            sum+=recruit;
        else
            sum--;
    }
    printf("%d", untreated);
    return 0;
}
