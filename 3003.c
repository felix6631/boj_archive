#include <stdio.h>
int or[] = {1,1,2,2,2,8};
int main() {
    int va[6] = {0,};
    for(int i = 0; i < 6; i++) {
        scanf("%d",va+i);
        printf("%d ",or[i] - va[i]);
    }
    return 0;
}