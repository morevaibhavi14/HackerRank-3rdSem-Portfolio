#include <stdio.h>

int main() {
    char s[12];
    int h;
    scanf("%s", s);

    h = (s[0]-'0')*10 + s[1]-'0';

    if(s[8]=='P' && h!=12) h+=12;
    if(s[8]=='A' && h==12) h=0;

    printf("%02d:%.2s:%.2s", h, s+3, s+6);
    return 0;
}