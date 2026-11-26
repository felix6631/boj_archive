#include <stdio.h>
#include <string.h>
int main() {
    char str[1000001] = {0,};
    int cnt[26];
    memset(cnt,0,sizeof(int)*26);
    scanf("%s",str);

    for(int i = 0; str[i] != 0; i++) {
        str[i] = str[i] < 'a' ? str[i]-'A' : str[i]-'a';

        cnt[str[i]]++;
    }

#ifndef ONLINE_JUDGE
    for(int i = 0; i < 26; i++)
        printf("%d ",cnt[i]);
    puts("");
#endif

    int maxv = 0, maxc = 0, flag = 0;
    for(int i = 0; i < 26; i++) {
        if(cnt[i] > maxv) {
            maxv = cnt[i];
            maxc = i+'A';
            flag = 0;
        }
        else if (cnt[i] == maxv)
            flag = 1;
    }

    if(flag)
        puts("?");
    else
        printf("%c\n",maxc);
    return 0;
}