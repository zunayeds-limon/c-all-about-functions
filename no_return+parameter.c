#include <stdio.h>

//void theke return kora jabe j kono somoy function theke, but kono value return kra jayna.
//return; likhlei function er baki kaj r hoyna, soja function theke ber hoye jay
void sum(int a, int b) //return na korle void likhte hoy. 
{
    int ans = a+b;
    printf("%d", ans);
}

int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    sum(a, b);
    return 0;
}