#include<stdio.h>

void main() {
	// <for문 실습1>
	// 1) 1~20까지 출력
	// 2) 20~1까지 출력
	// 3) 1~30까지 짝수만 출력
	// 4) 구구단 3단 출력

	printf("===1번===\n");
	for (int i = 1; i < 21; i++) {
		printf("%d ", i);
	}
	printf("\n===2번===\n");
	for (int i = 20; i > 0; i--) {
		printf("%d ", i);
	}
	printf("\n===3번===\n");
	for (int i = 1; i < 31; i++) {
		if (i % 2 == 0) {
			printf("%d ", i);
		}
	}
	// for (int i = 2; i < 31; i += 2)
	printf("\n===4번===\n");
	for (int i = 1; i < 10; i++) {
		printf("3 * %d = %d", i, i*3);
		// 계산값을 출력하기 위해서 서식문자 쓰고 문자열 밖에서 계산한다.
		printf("\n");
	}


}