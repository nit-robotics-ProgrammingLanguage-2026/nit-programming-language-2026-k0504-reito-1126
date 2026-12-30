#include <stdio.h>
int main(void)
{
int input;
scanf("%d",&input);//整数を入力
    int f=!(input<0||(input>=10&&input<12)||input>=15);//0～9または12～14のときOK,それ以外はNG
    if(f==1){printf("OK");}
    else{printf("NG");}
    return 0;
}