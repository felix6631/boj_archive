#include <stdio.h>

int main() {
    char str[512] = {0,};
    int cnt = 0;
    scanf("%s", str);
    for(int i = 0; str[i] != 0; i++) {
        switch(str[i]) {
            case 'c':
                if (str[i+1] == '=' || str[i+1] == '-')
                    i += 1;
                break;
            case 'd':
                if (str[i+1] == '-')
                    i += 1;
                else if (str[i+1] == 'z' && str[i+2] == '=')
                    i += 2;
                break;
            case 'l': case 'n':
                if (str[i+1] == 'j')
                    i += 1;
                break;
            case 's': case 'z':
                if (str[i+1] == '=')
                    i += 1;
                break;
        }
        cnt += 1;
    }
    printf("%d\n", cnt);
    return 0;
}