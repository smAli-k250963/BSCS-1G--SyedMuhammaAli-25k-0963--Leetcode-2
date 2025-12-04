#include <stdio.h>

int main(){
    int arr[]={0,1,2,3,5,6,9,0,0};
    int len=sizeof(arr)/4;

    int count=0;
    for (int i=0; i<len; i++){
        if (arr[i]==0){
            count++;
        }
    }

    int k=0;
    for (int i=0; i<len; i++){
        if (arr[i]!=0){
            arr[k]=arr[i];
            k++;
        }
    }


    int j=0;
    while (j!=count){
        arr[k+j]=0;
        j++;
    }

    for (int i=0; i<len; i++){
        printf("%d ",arr[i]);
    }


}