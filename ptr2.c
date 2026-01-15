#include<stdio.h>
#include<string.h>

void kube(int size, int p) {

    int cube;
    int val;

    for(int i = 0; i < size; i++) {
        for(int j = 0; j < size; j++) {
            val = (p + i*size + j);
            cube = val + val + val;
        }
    }
}

int main() {
    int size;
    int a[0][0];

    printf("Enter any size: ");
    scanf("%d", &size);

    for(int i = 0; i < size; i++) {
        for(int j = 0; j < size; j++) {
            printf("Enter Array's elements: ");
            scanf("%d", &a[i][j]);
        }
    }

    kube(a[0][0], size);

    return 0;
}