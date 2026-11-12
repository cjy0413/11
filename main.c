#include <stdio.h>

// 매개변수로 일반 변수가 아닌 '포인터(주소)'를 받습니다.
void swap(int *x, int *y) {
    int temp;
    
    // *x와 *y를 사용하여 포인터가 가리키는 '원본' 값을 직접 수정합니다[cite: 57].
    temp = *x; 
    *x = *y;   
    *y = temp; 
}

int main(void) {
    int a = 3;
    int b = 5;
    
    // 함수를 부를 때 값이 아닌 주소(&a, &b)를 넘겨줍니다[cite: 57].
    swap(&a, &b);
    
    // 원본 a와 b의 값이 실제로 서로 바뀌었는지 확인합니다[cite: 57].
    printf("a:%i, b:%i\n", a, b);
    
    return 0;
}