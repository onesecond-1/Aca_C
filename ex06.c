#include<stdio.h>
#include<stdlib.h> // 동적할당 함수를 가지고 있는 헤더파일

void main() {
	// malloc()를 통한 메모리 동적할당

	// int타입의 값을 저장해서 사용할 메모리 공간을 동적할당
	int *ptr = (int*)malloc(sizeof(int));
	// malloc(sizeof(int)); >> 4byte의 저장공간을 생성 후 주소값을 반환(타입은 void)
	// (int*)malloc(sizeof(int)); >> int타입으로 형변환
	// int *ptr = (int*)malloc(sizeof(int)); >> 포인터에 할당

	printf("동적할당된 저장공간의 위치 : %p\n", ptr);

	// 동적할당된 메모리에 정수값 저장
	*ptr = 150;
	printf("동적할당된 저장공간에 저장된 값 : %d\n", *ptr);

	// 동적할당된 메모리 소멸
	free(ptr);

	printf("동적할당된 저장공간에 저장된 값 : %d\n", *ptr);
	// 값이 나오기는 하지만 쓰레기 값이 나옴.(메모리 공간이 없어졌기 때문)


}