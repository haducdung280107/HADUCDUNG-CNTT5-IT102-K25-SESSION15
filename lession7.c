#include<stdio.h>

int findindexarray(int array[],int size,int value){
    int findindex;
    int left=0,right=size-1,mid;
    while(left<=right){
        mid = (left +right)/2;
        if(array[mid]==value){
            findindex =mid;
            break;
        }else if (array[mid]>value){
            right = mid -1;
        }else {
            left = mid +1;
        }
    }
    return findindex;
}
int main (){
    int array[6]={1,2,3,4,5,6},valua=2;
    int findindex;
    int size=sizeof(array)/sizeof(int);
    if(findindex==-1){
        printf ("khong co gia tri tim thay");
    }else{
        printf ("gia tri can tim nam %d",findindex);
    }
    return 0;
}