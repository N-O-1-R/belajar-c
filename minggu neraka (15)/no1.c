#include <stdio.h>

int main()
{
    int bil_bwh;
    int bil_atas;

    printf("bilangan bawah ? \n");
    scanf("%d", &bil_bwh);
    printf("bilangan atas ? \n");
    scanf("%d", &bil_atas);

    int i;
    int n = bil_bwh + 1;

    for (n; n < bil_atas; n++)
        if (n <= 1)
        {
            printf("1 kebawah bukan bilangan prima \n");
        }
        else
        {
            for (i = 2; i * i < n; i++)
                if (n % i == 0)
                {
                    break;
                }
            if (i * i > n) {
                printf("%d ", n);
        }
}

return 0;

}