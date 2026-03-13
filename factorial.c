#include <stdio.h>

int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main() {
    int num;
    printf("팩토리얼을 계산할 정수를 입력하세요: ");
    scanf("%d", &num);
    if (num < 0) {
        printf("음수는 지원하지 않습니다.\n");
    } else {
        printf("%d! = %d\n", num, factorial(num));
    }
    return 0;
}