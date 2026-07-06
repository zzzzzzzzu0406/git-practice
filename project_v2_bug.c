/**
 * project_v2_bug.c — 第二版：加入求幂功能
 * ⚠️ 这个版本有 BUG：pow 函数实现错误
 */
#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { return a / b; }

// BUG: 这里用加法实现了"求幂"，完全错误！
int pow(int base, int exp) {
    return base + exp;  // ❌ 应该是循环相乘
}

int main() {
    printf("=== 计算器 v2.0 ===\n");
    printf("3 + 5 = %d\n", add(3, 5));
    printf("2 ^ 3 = %d\n", pow(2, 3));  // 期望 8，实际输出 5
    return 0;
}
