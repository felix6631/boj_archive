#include <stdio.h>

int main() {
    int n, m,from,to,num;
    int arr[101] = {0,};
    scanf("%d %d",&n,&m);
    for(int t = 0; t < m; t++) {
        scanf("%d %d %d",&from,&to,&num);
        for(int i = from; i <= to; i++) 
            arr[i] = num;
    }
    for(int i = 1; i <= n; i++)
        printf("%d ",arr[i]);
    puts("");
    return 0;
}