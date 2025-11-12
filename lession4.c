#include<stdio.h>
int sum(int array[],int n){
    int total =0;
    for(int i=0;i<n;i++){
        total=array[i];
    }
    return total;
}
int main(){
    int arr[]={1,2,3,4,5};
    int size = sizeof(arr)/sizeof(arr[0]);
    printf ("sum of array elements : %d\n",sum (arr,size));
    return 0;
}