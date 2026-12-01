#include <stdio.h>

int f(int n) {
    if (n <= 1) return 1;
    return n * f(n - 1);
}

int main() {
    int result = f(4);
    printf("%d\n", result);
    return 0;
}