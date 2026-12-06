#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

// 함수 선언
void generateRandom(int arr[], int size);
void printArray(const int arr[], int size);
int countEven(const int arr[], int size);
int countOdd(const int arr[], int size);
int findMax(const int arr[], int size);
int findMin(const int arr[], int size);
void printMultiplesOf10(const int arr[], int size);
double getAverage(const int arr[], int size);

// 메인 함수
int main() {
    int data[SIZE];

    srand((unsigned int)time(0));  // 시드 설정

    // 난수 생성 및 배열 초기화
    generateRandom(data, SIZE);

    // 배열 출력
    printf("생성된 난수:\n");
    printArray(data, SIZE);

    // 분석 기능 호출
    printf("짝수 개수: %d\n", countEven(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;
}

// 1 ~ 100 사이의 난수로 배열 초기화
void generateRandom(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 100 + 1;
    }
}

// 배열 요소 출력 (한 줄에 10개씩 보기 좋게 출력)
void printArray(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%4d", arr[i]);
        if ((i + 1) % 10 == 0) {
            printf("\n");
        }
    }
    if (size % 10 != 0) {
        printf("\n");
    }
}

// 짝수 개수 반환
int countEven(const int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}

// 홀수 개수 반환
int countOdd(const int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) {
            count++;
        }
    }
    return count;
}

// 배열의 최댓값 반환
int findMax(const int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// 배열의 최솟값 반환
int findMin(const int arr[], int size) {
    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

// 10의 배수 출력
void printMultiplesOf10(const int arr[], int size) {
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 10 == 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("없음");
    }
    printf("\n");
}

// 배열 요소의 평균값 반환
double getAverage(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (double)sum / size;
}