#include <stdio.h>
int main() {
    int n, a = 0, b = 1, c, i;
    int *p = &n;
    printf("Enter number of terms: ");
    scanf("%d", p);
    printf("%d %d ", a, b);
    for (i = 3; i <= *p; i++) {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
    return 0;
}




