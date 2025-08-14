#include <stdio.h>

//[2, 5, 8, 12, 16, 23, 38, 56, 72, 91]
//target = 23

int binary_search(int arr[],int n,int target){
    int low=0 ,high=n-1,mid;
    while(low<=high){
        mid=(low+high)/2;
        if(arr[mid]==target)
        return mid;//索引值
        else if(arr[mid] >target)
        high = mid - 1;
        else
        low = mid + 1;
    }
    return -1;
}

int main(){
    int a=10;
    int arr[]={2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    printf("sizeof(arr) = %lu bytes\n", sizeof(arr));
    printf("sizeof(arr[0]) = %lu bytes\n", sizeof(arr[0]));
    printf("%d\n",a);

    int n = sizeof(arr)/sizeof(arr[0]);
    int target = 23;
    int result=binary_search(arr,n,target);
    

    if(result!=-1)
        printf("Found number %d\n",arr[result]);
    else
        printf("Not Found\n");

    return 0;

}
