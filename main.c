#include <stdio.h>
#define NUM 10
 
int main(void) {
    int i;
    int data[NUM];
    long long sum = 0;
 
    for (i = 0; i < NUM; i++) {
        if (i < NUM - 1) {
            scanf("%d,", &data[i]);
        } else {
            scanf("%d", &data[i]);
        }
        sum += data[i];
    }
 
    double avg = (double)sum / NUM;
    printf("%.2f\n", avg);
 
    return 0;
}
