#include<stdio.h>

int daonguoc (int a){
    int digit;
    int reversed=0;
    while(a!=0){
        digit=a%10;
        reversed=reversed*10+digit;
        a/=10;
    }
    printf ("reversed number :%d",reversed);
        return reversed;
}
int main (){
    int a;
    int digit;
    int reversed=0;
    digit=daonguoc(1234);
    return 0;
}