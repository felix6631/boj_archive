#include <stdio.h>

int main() {
    int n,cnt = 0;
    scanf("%d", &n);
    for(int t = 0; t < n; t++) {
        _Bool flag = 1;
        char str[128] = {0,};
        int counter[26] = {0,};
        scanf("%s",str);
        for(int i = 0; str[i] != 0; i++) {
            counter[str[i]-'a'] += 1;
            if(counter[str[i]-'a'] > 1 && str[i-1] != str[i])
                flag = 0;
        }
        if(flag)
            cnt += 1;
    }
    printf("%d\n",cnt);
    return 0;
}