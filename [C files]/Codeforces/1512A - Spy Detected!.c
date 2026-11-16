#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        int n, like, sum = 0;
        scanf("%d", &n);
        int a[n];
        for (int j = 0; j < n; j++)
            scanf("%d", &a[j]);
        for (int k = 0; k < 2; k++)
        {
            if (a[k] == a[k+1])
            {
                like = k;
                break;
            }
            else
            {
                if (!k)
                {
                    if (a[k] == a[k+1])
                        odd = 2;
                    else if (a[k+1] == a[k+2])
                        odd = 0;
                    else
                        odd = 1;
                }
                else
                    odd = k;
            }
        }
        for (int l = 0; l < n; l++)
            sum+=a[l];
        printf("%d\n", sum - a[like] * (n-1));
    }
    return 0;
}
