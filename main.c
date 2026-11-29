#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int n;
    int m;
    int t;
    srand(time(NULL));
    printf("Input n\n");
    scanf("%d", &n);
    printf("Input m\n");
    scanf("%d", &m);
    printf("Input t\n");
    scanf("%d", &t);
    printf("Output 1:\n");


    int* b = (int*) calloc(4, sizeof(int));

    for(int i = 0; i <= n -1; i++)
    {
    *(b + sizeof(int) * i) = rand() % m;
    }

    for(int i = 0; i <= n - 1; i++)
    {
        printf("%d ", *(b + sizeof(int) * i));
    }
    printf("\nOutput 2:\n");
    for(int i = 0; i < n ;i++) 
    {
        if((*(b + sizeof(int)  * i)) < t) {
            printf("%d ", i + 1);
        }

    }
    printf("\n");
    return 0;

}