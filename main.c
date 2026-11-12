#include <stdio.h>

// 2차원 배열에 7가지 노드 이름을 문자열로 저장해 둡니다[cite: 60].
static char smmNodeName[7][50] = {
    "lecture", "restaurant", "laboratory", "home", 
    "gotoLab", "foodChance", "festival"
};

// 숫자를 받아서 해당 문자열의 '시작 주소(포인터)'를 반환하는 함수입니다[cite: 60].
// 반환형이 char(문자)가 아니라 char*(문자열 포인터)인 것을 꼭 확인하세요!
char* smmObj_getNodeName(int type) {
    return smmNodeName[type]; // 문자열 배열의 이름(주소)을 그대로 반환합니다[cite: 60].
}

int main(void) {
    // 함수가 반환한 포인터(문자열 주소)를 %s를 통해 화면에 출력해 봅니다.
    printf("유형 0의 이름: %s\n", smmObj_getNodeName(0)); // lecture가 나와야 합니다.
    printf("유형 3의 이름: %s\n", smmObj_getNodeName(3)); // home이 나와야 합니다.
    printf("유형 6의 이름: %s\n", smmObj_getNodeName(6)); // festival이 나와야 합니다.
    
    return 0;
}