#include<stdio.h>
int tinhhieu(int a,int b){
    return a -b;
}
int tinhtich(int c,int d){
    return c *d;
}

int main (){
    int result ;
    int result01 ;
    result =tinhhieu(5,3);
    printf("hieu cua 5 va 3 : %d",result);
    result01 =tinhtich(8,4);
    printf("tich cua 8 va 4 : %d",result01);
    return 0;
}