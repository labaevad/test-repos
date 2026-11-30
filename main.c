#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char* argv[]) {

    if (argc != 4) {
        printf("Check program parametrs. Must be 3 parametrs");
        return 1;
    }

    int n = atoi(argv[1]);
    int m = atoi(argv[2]);
    int t = atoi(argv[3]);

    srand(time(NULL));

    int* array = (int*)calloc(n, sizeof(int));

    for (int i = 0; i <= n - 1; i++) {
        *(array + i) = rand() % m;
    }

    printf("\nOutput 1:\n");

    for (int i = 0; i <= n - 1; i++) {
        printf("%d ", *(array + i));
    }

    printf("\nOutput 2:\n");

    for (int i = 0; i < n ;i++) {
        if (*(array + i) < t) {
            printf("%d ", i + 1);
        }

    }
    printf("\n");

    free(array);
    
    return 0;

}