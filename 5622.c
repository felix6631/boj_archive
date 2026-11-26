#include <stdio.h>
int value[] = {3,3,3,4,4,4,5,5,5,6,6,6,7,7,7,8,8,8,8,9,9,9,10,10,10,10,11,11,11};
int main() {
    int s = 0;
    char str[20] = {0,};
    scanf("%s",str);
    for(int i = 0; str[i] != 0; i++)
        s += value[str[i]-'A'];

#ifndef ONLINE_JUDGE
    for(int i = 0; str[i] != 0; i++)
        printf("%d: %d\n",i,str[i]);
#endif 

    printf("%d\n",s);
    return 0;
}