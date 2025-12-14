#include <stdio.h>
int main() {
    int n, sum = 0, temp, r, i, fact;
    int *p = &n;
    printf("Enter number: ");
    scanf("%d", p);
    temp = *p;
    while (temp != 0) {
        r = temp % 10;
        fact = 1;
        for (i = 1; i <= r; i++)
            fact = fact * i;
        sum = sum + fact;
        temp = temp / 10;
    }
    if (sum == *p)
        printf("Strong number");
    else
        printf("Not a Strong number");
    return 0;
}






