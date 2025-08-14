#include<stdio.h>
int maxProduct(int* nums, int numsSize);

int main(){
    int arr[]={3,4,5,2};
    int numsSize = sizeof(arr)/sizeof(arr[0]);
    int answer = maxProduct(arr,numsSize);
    printf("answer:%d",answer);
}

// int maxProduct(int* nums, int numsSize) {
//     int max1 = -1;
//     int max2 = -1;
//     int replace = -1;

//     // int i = 0;
//     // while(i < numsSize){


//     // if(nums[i] > max1){
//     //     replace = max1;
//     //     max1 = nums[i];
//     // }
//     // else if(nums[i] > replace && nums[i] > max2){
//     //     max2 = nums[i];
//     // }
//     // if(replace > max2){
//     //     max2 = replace;
//     // }
    
    
//     // i++;
//     // }


//     for(int i = 0;i<numsSize;i++){
//     if(nums[i] > max1){
//         replace = max1;
//         max1 = nums[i];
//     }
//     else if(nums[i] > replace && nums[i] > max2){
//         max2 = nums[i];
//     }
//     if(replace > max2){
//         max2 = replace;
//     }
//     }
//     return (max1 - 1) * (max2 - 1);
// }


//3,4,5,2
// max1 max2 temp
// -1   -1   -1
// 3    -1   -1
// 4    -1    3
// 4     3    3
// 5     3    4
// 5     4    4
int maxProduct(int* nums, int numsSize) {
    int max1=-1,max2=-1,temp=-1;
    int i=0;
    while(i<numsSize){
        if(nums[i]>max1){
            temp=max1;
            max1=nums[i];
        }else if(nums[i]>max2){
            max2=nums[i];
        }
        if (temp>max2){
            max2=temp;
        }
    i++;   
    }
    return (max1-1)*(max2-1);
}