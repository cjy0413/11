#include <stdio.h>

int main(void) {
    int i = 10;
    char c = 'a';
    
    // 정수형 포인터 변수 iptr 선언;[cite: 55]
    int *iptr;
    // iptr이 i를 가리키게 함; (참조 연산자 '&' 사용)
    iptr = &i;
    
    // 문자형 포인터 변수 cptr 선언;[cite: 55]
    char *cptr;
    // cptr이 c를 가리키게 함;[cite: 55]
    cptr = &c;
    
    // 정수형 포인터 변수 iptr2 선언;[cite: 55]
    int *iptr2;
    // iptr2가 iptr이 가리키는 곳을 동일하게 가리키게 함;[cite: 55]
    iptr2 = iptr;
    
    // %p는 포인터(메모리 주소)를 출력할 때 사용하는 서식입니다[cite: 55].
    // sizeof()는 해당 변수가 차지하는 메모리 크기를 알려줍니다[cite: 55].
    printf("i: %p\n%p (size:%i)\n", iptr, &i, (int)sizeof(iptr));
    printf("c: %p\n%p (size:%i)\n", cptr, &c, (int)sizeof(cptr));
    
    // * 연산자(간접 참조 연산자)를 사용하면 포인터가 가리키는 곳의 '값'을 가져옵니다[cite: 53, 55].
    printf("iptr2: %p, %i\n", iptr2, *iptr2);
    
    return 0;
}