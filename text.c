#include <stdio.h>

double calc(double a, double b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    return 0;
}

int main() {
    double x, y;
    char op;
    printf("输入表达式 (如: 3.5 + 2): ");
    scanf("%lf %c %lf", &x, &op, &y);
    printf("结果: %.2f\n", calc(x, y, op));
    return 0;
}
