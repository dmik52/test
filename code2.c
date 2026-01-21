#include <stdio.h>

float sin_taylor(float f, int n);

int main() {
    float x;
    int n;
    printf("Введите угол в радианах x:\n");
    scanf("%f", &x);
    printf("Введите количество членов ряда:\n");
    scanf("%d", &n);
    printf("sin(x) = %f\n", sin_taylor(x,n));
    return 0;
}

float sin_taylor(float f, int n) {
    float result = 0.0;
    float term = f;  // первый член ряда (n=0)
    int i;
    
    if (n>6) n=6;
    for (i = 1; i <= n; i++) {
        printf("%f\n", term);
        result += term;
        term *= -f * f / ((2 * i) * (2 * i + 1));
    }
    
    return result;
}
