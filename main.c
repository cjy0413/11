#include <stdio.h>

int main(void) {
    int i = 4; // 교수님의 지시대로 나중에 이 숫자를 300으로 변경해서도 실행해 볼 것입니다.
    
    int *pi = &i; // 4 byte 크기만큼 읽을 수 있는 int형 포인터입니다.
    
    // 1 byte 크기만 읽을 수 있는 char형 포인터에 4바이트짜리 변수 i의 주소를 넣습니다.
    // (에러를 막기 위해 (char *)를 붙여주었습니다.)
    char *pc = (char *)&i; 
    
    // * 기호를 써서 포인터가 가리키는 곳으로 찾아가 실제 '값'을 읽어옵니다[cite: 56].
    printf("%i, %i, %i\n", i, *pi, *pc);
    
    return 0;
}