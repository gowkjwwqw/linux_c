#include <stdio.h>

int sum(int a, int b) {
    int res = 0;
    int pow = 1;
    int temp = 0;
    int s;

    while(a > 0 && b > 0) {
        s = a % 10 + b % 10 + temp;
        temp = 0;

        if (s == 0)
            res += pow * 0;
        else if (s == 1)
            res += pow * 1;
        else if (s == 2) {
            res += pow * 0;
            temp = 1;
        }
        else {
            res += pow * 1;
            temp = 1;
        }

        pow *= 10;
        a /= 10;
        b /= 10;
    }

    if(a > b) {
        while(a > 0)  {
            s = a % 10 + temp;
            temp = 0;

            if (s == 0)
                res += pow * 0;
            if (s == 1)
                res += pow * 1;
            if (s == 2) {
                res += pow * 0;
                temp++;
            }

            pow *= 10;
            a /= 10;
        }
    }

    else if (b > a) {
        while (b > 0) {
            s = b % 10 + temp;
            temp = 0;

            if (s == 0)
                res += pow * 0;
            if (s == 1)
                res += pow * 1;
            if (s == 2) {
                res += pow * 0;
                temp++;
            }

            pow *= 10;
            b /= 10;
        }
    }

    if(temp != 0)
        res += pow * 1;

    return res;
}

int umn(int a, int b, int pow) {
    int res = 0;

    while(a > 0) {
        res += pow * (a % 10) * b;
        pow *= 10;
        a /= 10;
    }

    return res;
}

void dec(int num) {
    int res = 0;
    int pow = 1;

    while(num > 0) {
        res += pow * (num % 10);
        pow *= 2;
        num /= 10;
    }

    printf("%d", res);
}

void main() {                                   
    int a, b;
    int res = 0;
    int temp = 0;
    scanf("%d", &a);
    scanf("%d", &b);

    int pow = 1;
    while (b > 0) {
        temp = umn(a, b % 10, pow);
        res = sum(res, temp);
        b /= 10;
        pow *= 10;
    }

    printf("%d\n", res);
    dec(res);
}