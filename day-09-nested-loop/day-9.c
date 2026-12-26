#include <stdio.h>

int main() {
    int n1 = 3;
    for (int i = 1; i <= n1; i++) {
        for (int j = 1; j <= n1; j++) {
            printf("* ");
        }
        printf("\n");
    }

    int n2 = 3;
    for (int i = 1; i <= n2; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    int n3 = 3;
    for (int i = 1; i <= n3; i++) {
        for (int j = 1; j <= n3; j++) {
            printf("%d\t", i * j);
        }
        printf("\n");
    }

    int n4 = 3;
    for (int i = 1; i <= n4; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    
    return 0;
}