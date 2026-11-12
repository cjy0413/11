#include <stdio.h>

int main(void) {
    char *pc;
    int *pi;
    double *pd;
    
    // 임의의 메모리 주소 '10000'을 각각의 포인터에 강제로 넣어봅니다[cite: 59].
    pc = (char *)10000;
    pi = (int *)10000;
    pd = (double *)10000;
    
    printf("증가 전 : pc=%d, pi=%d, pd=%d\n", (int)pc, (int)pi, (int)pd);
    
    // 포인터에 1을 더해봅니다(++). 과연 모두 10001이 될까요?[cite: 59]
    pc++;
    pi++;
    pd++;
    
    printf("증가 후 : pc=%d, pi=%d, pd=%d\n", (int)pc, (int)pi, (int)pd);
    
    return 0;
}