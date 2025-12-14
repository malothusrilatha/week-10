#include <stdio.h>
int main() {
    int n, sum = 0, temp, r;
    int *p = &n;
    printf("Enter number: ");
    scanf("%d", p);
    temp = *p;
    while (temp != 0) {
        r = temp % 10;
        sum = sum + r * r * r;
        temp = temp / 10;
    }
    if (sum == *p)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");
    return 0;
}



