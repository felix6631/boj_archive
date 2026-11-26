#include <stdio.h>

int main() {
    int n, max = 0;
    double sum = 0;
    double arr[1000];
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        scanf("%lf",arr+i);
        max = arr[i] > max? arr[i] : max;
    }
   
    for(int i = 0; i < n; i++) {
        arr[i] = arr[i]*100.0/max;
        sum += arr[i];
    }
    sum /= n;
    printf("%.3lf\n",sum);
    return 0;
}