#include <stdio.h>
#include "myarrfunc.h"

void size(int *arrptr) {
    int i;
    printf("введите размер массива: \n");
    if(scanf("%d", &i)==1) {
        if(i > 50) { 
            printf("Ошибка\n");
        } else {
            *arrptr = i;
        }
    }
}
void add(int *arrptr, int n) {
    int i;
    for(int k = 0; k < n; k++) {
        printf("введите число: ");
        if(scanf("%d", &i)==1) {
            *arrptr = i;
            *arrptr++;
        }
    }
}
void show(int *arrptr, int n) {
    for(int k = 0; k < n; k++) {
        printf("%d | %d | %p\n", k, *arrptr, *arrptr);
    }


}
int maxkm(int *arrptr, size_t n, int k, int m) {
    if((k < 0) || (m >= n) || (k > n) || (m < 0) || (k > m)) {
        printf("Ошибка\n");
        return 0;
    }
    int max = *(arrptr + k);
    for(int i = k; i < m; i++) {
        if(*(arrptr + i) > max) {
            max = *(arrptr + i);
        }
    }
    return max;
}
double avg_arif(int *arrptr, size_t n, int k, int m) {
    if((k < 0) || (m >= n) || (m < 0) || (k >= m) || (k >= n)) {
        printf("Ошибка\n");
        return 0;
    }
    double avg = 0.0;
    for(int i = k; i < m; i++) {
        avg += *(arrptr + i);
    }
    return avg / (m - k);
}
int kolvo(int *arrptr, size_t n, int k) {
    int g = 0;
    for(int i = 0; i < n; i++) {
        if(*(arrptr + i) > k) {
            g++;
        }
    }
    return g;
}