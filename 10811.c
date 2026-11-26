#include <stdio.h>

int main() {
    int n, m, from, to;
    int arr[101] = {0,};
    for(int i = 0; i < 101; i++)
        arr[i] = i;
    scanf("%d %d",&n,&m);

    for(int t = 0; t < m; t++) {
        scanf("%d %d",&from,&to);
        for(int i = 0; i <= (to-from)/2; i++) {
            int temp = arr[from + i];
            arr[from + i] = arr[to - i];
            arr[to - i] = temp;
        }
    }

    for(int i = 1; i <= n; i++)
        printf("%d ",arr[i]);
    return 0;
}