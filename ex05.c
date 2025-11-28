#include<stdio.h>

// 구조체 정의
typedef struct Person {
	char name[30];
	int age;
}Per;

void main() {
	// 구조체 변수 선언
	Per p1 = { "홍길동", 20 };

	// 구조체 포인터 선언(구조체 변수의 메모리 주소를 저장한 포인터)
	Per* p1Ptr = &p1;

	// 구조체 포인터를 통한 멤버에 접근
	// 1) 역참조 연산 사용
	printf("이름 : %s\n", (*p1Ptr).name);
	// 2) 화살표 연산자를 사용: 포인터명 -> 멤버명; (가장 많이 사용)
	printf("나이: %d\n", p1Ptr->age);



}