#include<stdio.h>

int main() {
    int arr[50][50];
    int size, cube;

    printf("Enter the size:");
    scanf("%d", &size);

    for (int i= 0; size !='\0'; i++) {
        for(int j= 0; size !='\0'; j++) {
            scanf("%d", &arr[i][j]);
        }
        printf("\n");
    }
    for (int i= 0; size !='\0'; i++) {
        for(int j= 0; size !='\0'; j++) {
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }
    for (int i= 0; size !='\0'; i++) {
        for(int j= 0; size !='\0'; j++) {
            cube = arr[i][j] * arr[i][j] *arr[i][j];
        }
        printf("\n");
    }
    printf("cube is: %d", cube);


    return 0;
}