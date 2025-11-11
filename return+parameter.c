#include <stdio.h>

//a functiono to add two numbers
int sum(int num1, int num2) //this is called parameter
{
    int ans = num1+num2;
    return ans;
}

//a functiono to subtract two numbers
int sub(int num1, int num2) //this is called parameter
{
    int ans = num1-num2;
    return ans;
}

//function main function er upore likhte hoy, nice likhle kichu platform error dibe. 
//taw jodi nice likhtei iccha hoy tahole, upore just function declare korte hobe baki kaj nice. 
//ex: 
// int sum(int num1, num2);
// int main(){...}
// int sum(int num1, num2){...};

int main(){
    int value = sum(60, 740);
    int value2 = sub(30,20); //this is called argument
    printf("%d %d", value, value2);
    return 0;
}