#include <stdio.h>

void main() {                                   
    int num;
    int res = 0;
    int pow = 1;

    scanf("%d", &num);
    while(num > 0) {
        res += pow * (num % 10);
        pow *= 2;
        num /= 10;
    }

    printf("%d", res);
}