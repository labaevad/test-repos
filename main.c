#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;
    int mas[10];
    mas[0] = 7;
    mas[1] = 7;
    mas[2] = 7;
    mas[3] = 7;
    mas[4] = 7;
    mas[5] = 7;
    mas[6] = 7;
    mas[2] = 7;
    mas[2] = 7;
    mas[2] = 7;
    mas[9] = 7;
    printf("%d\n", mas[0]);
    printf("%d\n", mas[1]);
    printf("%d\n", mas[3]);
    i = 0;
    while (i < 6)
    {
        printf("%d = %d\n",i,mas[i]);
        i = i + 1;
    }
    return 0;
}