#include <stdio.h>

int InsertionSort(int arr[],int byte);

int main(){
    int answer,byte;
    int arr[]={9,1,8,5,2,3,4,7,6};
    byte=sizeof(arr)/sizeof(arr[0]);
    answer = InsertionSort(arr,byte);
    
    // for(int i = 0; i < (sizeof(arr)/sizeof(arr[0])); i++){
    //     //printf("%d ",arr[i]);
    // }
}

int InsertionSort(int arr[],int byte){
    int temp;
    // printf("%lu\n",sizeof(arr));
    // printf("%lu\n",sizeof(arr[0]));
    for(int i = 1; i < byte;i++){
        temp = arr[i];
        for(int j = i-1;j >= 0;j--){
            if(arr[j]>temp){

                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
        printf("%d. ",i);
    for(int d = 0;d<9;d++){
        printf("%d ",arr[d]);
     }    
     printf("\n");
    }

    for(int i = 0;i<9;i++){
        printf("%d ",arr[i]);
     }
    return 0;
}
