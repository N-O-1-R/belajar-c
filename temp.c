#include <stdio.h>
#define MAKS 100

int jml;

void input(int nilai[]);
int findmax(int nilai[]);

int main()
{
    int nilai[MAKS];
    int terbesar;

    input(nilai);
    terbesar = findmax(nilai);

    printf("\nNilai terbesar adalah: %d\n", terbesar);

    return 0;
}

void input(int nilai[])
{
    int i;

    printf("Jumlah data: ");
    scanf("%d", &jml);

    for(i = 0; i < jml; i++)
    {
        printf("Data ke-%d: ", i + 1);
        scanf("%d", &nilai[i]);
    }
}

int findmax(int nilai[])
{
    int i, max;

    max = nilai[0];

    for(i = 1; i < jml; i++)
    {
        if(nilai[i] > max)
            max = nilai[i];
    }

    return max;
}