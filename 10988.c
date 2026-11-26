#include <stdio.h>
#include <string.h>
int main() {
    char str[128] = {0,};
    scanf("%s",str);
    int len = strlen(str);
    _Bool flag = 1;
    for(int i = 0; i < len / 2; i++) {
        if(str[i] != str[len-1-i]) {
            flag = 0;
            break;
        }
    }
    printf("%d\n",flag);
    return 0;
}