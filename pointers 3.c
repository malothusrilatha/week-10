#include <stdio.h>
int main() {
    int n, fact = 1, i;
    int *p = &n;
    printf("Enter number: ");
    scanf("%d", p);
    for (i = 1; i <= *p; i++)
        fact = fact * i;
    printf("Factorial = %d", fact);
    return 0;
}




