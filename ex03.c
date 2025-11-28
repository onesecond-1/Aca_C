#include<stdio.h>

// 구조체 정의
// 학생의 이름, 나이, 키를 표현하는 구조체 Student 정의
struct Student {
	char name[30]; // 학생의 이름
	int age; // 학생의 나이
	double height; // 학생의 키
};

void main() {
	// Student구조체 타입 변수 선언 및 초기화
	struct Student st1 = { "짱구", 5, 130.5 };
	// 구조체 멤버의 순서에 맞게 값을 저장

	// 구조체 변수 멤버에 저장된 값 출력
	printf("이름 : %s, 나이 : %d살, 키 : %.2fcm\n", st1.name, st1.age, st1.height);

	// 구조체 타입의 변수를 여러개 만들 수 있다.
	struct Student st2 = { .age = 6, .name = "철수", .height = 140.2 };
	// 초기화할 때 멤버의 이름을 직접 명시하여 초기화할 수 있다.
	// 이때 멤버의 순서를 지키지 않아도 됨.
	printf("이름 : %s, 나이 : %d살, 키 : %.2fcm\n", st2.name, st2.age, st2.height);


	// 구조체 변수의 멤버에 저장된 값 수정
	st2.age = 10;



	// 자동완성 단축키: ctrl + space
}