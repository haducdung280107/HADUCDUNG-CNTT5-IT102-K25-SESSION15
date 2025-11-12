#include<stdio.h>

void sortBD (int array[6],int size){
    for(int i=0;i<6;i++){
        for(int j=0;j<6-1-i;j++){
            if(array[j]>array[j+1]){
                int temp = array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
}
int main (){
    int array[]={-6,-2,1,4,7,9};
    int size=sizeof(array)/sizeof(array[0]);
    sortBD(array,size);
    for(int i=0;i<6;i++){
    printf ("%d",array[i]);
}
return 0;
}
