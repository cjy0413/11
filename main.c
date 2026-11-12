#include <stdio.h>

// 플레이어의 초기 에너지를 저장할 임시 배열입니다.
int playerEnergy[4];

// 플레이어 정보(에너지)를 초기화하는 함수입니다.
void generatePlayers(int n, int initEnergy) {
    int i;
    for (i = 0; i < n; i++) {
        playerEnergy[i] = initEnergy; // 받은 초기 에너지 값으로 세팅합니다.
        printf("플레이어 %d 생성 완료 (에너지: %d)\n", i, initEnergy);
    }
}

int main(void) {
    int player_num = 0;
    
    // 1. 올바른 숫자(2~4)가 들어올 때까지 무한 반복해서 물어봅니다[cite: 60].
    while (player_num < 2 || player_num > 4) {
        printf("플레이어 수를 입력하세요 (2~4명): ");
        scanf("%d", &player_num); // 입력을 받습니다[cite: 60].
        
        // [핵심] 입력 스트림 버퍼 비우기 (엔터키나 찌꺼기 방지)[cite: 60]
        // 교수님 자료에는 fflush(stdin)이라고 나와 있지만, 맥북(Mac) 환경에서는 
        // 아래처럼 getchar()를 이용해 줄바꿈('\n')이 나올 때까지 읽어서 버리는 것이 가장 안전합니다.
        while (getchar() != '\n'); 
        
        if (player_num < 2 || player_num > 4) {
            printf("잘못된 입력입니다. 다시 입력해주세요.\n\n");
        }
    }
    
    printf("\n총 %d명의 플레이어로 게임을 시작합니다!\n", player_num);
    
    // 2. 입력받은 플레이어 수만큼, 초기 에너지를 100으로 설정해 플레이어를 생성합니다[cite: 60].
    generatePlayers(player_num, 100);
    
    return 0;
}