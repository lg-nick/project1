#include <stdio.h>

int main() {
    int a, b, sum;
    printf("두 개의 정수를 입력하세요: ");
    scanf("%d %d", &a, &b);
    sum = a + b;
    printf("합계: %d\n", sum);
    return 0;
}