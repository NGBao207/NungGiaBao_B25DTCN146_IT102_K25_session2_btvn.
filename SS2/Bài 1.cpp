#include <stdio.h>

int main() {
    // short: kieu so nguyen nho (thuong 2 byte), pham vi tu -32768 den 32767
    short s = -123;

    // int: kieu so nguyen thong thuong (thuong 4 byte)
    int i = 1000;

    // long: kieu so nguyen lon hon int (thuong 4 hoac 8 byte tuy he thong)
    long l = 123456L;

    // long long: kieu so nguyen rat lon (thuong 8 byte)
    long long ll = 1234567890123LL;

    // unsigned short: kieu so nguyen khong dau (chi duong), pham vi 0 den 65535
    unsigned short us = 60000;

    // unsigned int: kieu so nguyen khong dau, pham vi 0 den ~4 ty (32-bit)
    unsigned int ui = 4000000000U;

    // unsigned long: kieu so nguyen khong dau, lon hon hoac bang unsigned int
    unsigned long ul = 3000000000UL;

    // unsigned long long: kieu so nguyen khong dau rat lon (thuong 8 byte)
    unsigned long long ull = 1234567890123456789ULL;

    // char: kieu ky tu, luu mot ky tu ASCII (thuong 1 byte)
    char c = 'A';

    // In ra gia tri cua cac bien
    printf("short s = %d\n", s);
    printf("int i = %d\n", i);
    printf("long l = %ld\n", l);
    printf("long long ll = %lld\n", ll);
    printf("unsigned short us = %hu\n", us);
    printf("unsigned int ui = %u\n", ui);
    printf("unsigned long ul = %lu\n", ul);
    printf("unsigned long long ull = %llu\n", ull);
    printf("char c = %c\n", c);

    return 0;
}

