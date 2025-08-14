#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize);

int main(){
    int nums[]={2,7,11,15};
    int numsSize = sizeof(nums)/sizeof(nums[0]);
    int target = 9;
    int returnSize;

    int* result = twoSum(nums, numsSize, target, &returnSize);

    printf("[%d,%d]",result[0],result[1]);

    free(result);

}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* indiced = (int*)malloc(2*sizeof(int));
    
    int flag = 0;
    for(int i = 0; i < numsSize; i++){
       
        for(int j = i+1; j < numsSize;j++){
            if(nums[i]+nums[j]==target){
                indiced[0]=i;
                indiced[1]=j;
                *returnSize = 2;
                //return indiced;
                flag = 1;
                break;
            }
        }
        
        if(flag == 1){
            break;
        }
    }
    return indiced;
}

