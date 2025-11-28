#include<stdio.h>

void main() {
	// <while문 실습>
	// 1시부터 시작해서 7시가 되면 알람이 울리는 프로그램 만들기
	// <출력 예시>
	// 1시
	// 2시 ...
	// 7시가 되었습니다. 알람이 울립니다.

	int i = 1;
	while (i < 8) {
		printf("%d시", i);
		if (i == 7) {
			printf("가 되었습니다. 알람이 울립니다.");
		}
		i++;
		printf("\n");
	}



}