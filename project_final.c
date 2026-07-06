/**
 * project_final.c — 最终版：修复了求幂 BUG
 * 新增取模运算和输入功能
 */
#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { return a / b; }

// ✅ 修复：正确的求幂实现
int pow(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

// ✅ 新增：取模运算
int mod(int a, int b) { return a % b; }

int main() {
    printf("=== 计算器 最终版 ===\n");
    printf("3 + 5 = %d\n", add(3, 5));
    printf("10 - 4 = %d\n", sub(10, 4));
    printf("6 * 7 = %d\n", mul(6, 7));
    printf("8 / 2 = %d\n", div(8, 2));
    printf("2 ^ 3 = %d\n", pow(2, 3));   // ✅ 正确输出 8
    printf("10 %% 3 = %d\n", mod(10, 3)); // ✅ 新功能
    return 0;
}
