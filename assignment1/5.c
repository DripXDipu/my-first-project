#include <stdio.h>

int main() {
    int a = 1, b = 12, c = 123, d = 1234, e = 12345;
    char ch1 = 'a', ch2 = 'b', ch3 = 'c', ch4 = 'd', ch5 = 'e';

    // Part (a)
    printf("%05d\n", a);
    printf("%05d\n", b);
    printf("%05d\n", c);
    printf("%05d\n", d);
    printf("%05d\n", e);

    // Part (b)
    printf("%c\n", ch1);
    printf("%c%c\n", ch1, ch2);
    printf("%c%c%c\n", ch1, ch2, ch3);
    printf("%c%c%c%c\n", ch1, ch2, ch3, ch4);
    printf("%c%c%c%c%c\n", ch1, ch2, ch3, ch4, ch5);

    return 0;
}
