#include <stdio.h>

int main(void) {
    int i;
    int grade[5];
    int sum = 0;
    
    // 포인터 변수 ptr을 만들고, grade 배열의 시작 주소를 연결해 줍니다.
    int *ptr = grade; 

    // 1. 반복문을 통해 5번의 값을 입력받아 grade 배열에 저장합니다.
    for (i = 0; i < 5; i++) {
        printf("input value (%i): ", i);
        scanf("%d", &grade[i]);
    }

    printf("\n"); // 출력 결과를 깔끔하게 보기 위해 줄바꿈 추가

    // 2. 반복문 및 포인터 문법을 통해 배열 값 출력 및 합계 계산[cite: 58]
    for (i = 0; i < 5; i++) {
        // 배열 기호(grade[i]) 대신 포인터 연산(*(ptr + i))을 사용하여 값을 꺼냅니다.
        printf("grade [%i] = %d\n", i, *(ptr + i));
        
        // 포인터가 가리키는 값을 sum에 누적해서 더합니다.
        sum += *(ptr + i); 
    }

    // 3. 총합을 5로 나누어 평균값을 출력합니다[cite: 58].
    printf("average: %d\n", sum / 5);

    return 0;
}