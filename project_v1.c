/**
 * project_v1.c — 初版：基础计算器
 * 仅支持加减乘除
 */
#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { return a / b; }

int main() {
    printf("=== 简易计算器 v1.0 ===\n");
    printf("3 + 5 = %d\n", add(3, 5));
    printf("10 - 4 = %d\n", sub(10, 4));
    printf("6 * 7 = %d\n", mul(6, 7));
    printf("8 / 2 = %d\n", div(8, 2));
    return 0;
}
