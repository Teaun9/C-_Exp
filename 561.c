#include <stdio.h>
#include <stdlib.h>
#define SWAP(x, y, t) ((t) = (x), (x) = (y), (y) = (t))
//1 4 3 2


int arrayPairSum(int* nums, int numsSize) {
    int temp = 0;
    int sum = 0;
    for(int i = 1;i<numsSize;i++){
        temp = nums[i];
        for(int j = i-1;j>=0;j--){
            if(nums[j+1]<nums[j]){
                SWAP(nums[j+1],nums[j],temp);
            }
        }
    }
    // for(int a=0;a<numsSize;a++){
    //     printf("%d ",nums[a]);
    // }

    
    for(int b = 0;b<numsSize;b=b+2){
        //nums[0]+nums[2]+nums[4]+nums[6]+....
        int a = nums[b];
        sum = sum + a;
    }

    return sum;
}


int main(){
    int arr[] = {1,4,3,2};
    int numsSize = sizeof(arr)/sizeof(arr[0]);
    int answer = arrayPairSum(arr,numsSize);
    printf("%d",answer);
}