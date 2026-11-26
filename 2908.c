#include <stdio.h>

int main() {
    char str[10];
    scanf("%[^\n]",str);
    int a,b;
    for(int i = 0; i < 7; i++)
        str[i] -= '0';

#ifndef ONLINE_JUDGE
    for(int i = 0; i < 7; i++)
        printf("%d ",str[i]);
    puts("");
#endif

    a = str[2]*100 + str[1]*10 + str[0];
    b = str[6]*100 + str[5]*10 + str[4];

#ifndef ONLINE_JUDGE
    for(int i = 0; i < 7; i++)
        printf("%d ",str[i]);
    puts("");
    printf("%d %d\n",a,b);
#endif 

    printf("%d\n",a > b ? a : b);
    return 0;
}