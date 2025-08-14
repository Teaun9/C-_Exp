#include <stdio.h>
#include <stdlib.h>

#define SWAP(x, y, t) ((t) = (x), (x) = (y), (y) = (t))

// qsort 比較函式（由小到大排序）
int cmp(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int arrayPairSum(int* nums, int numsSize) {
    int sum = 0;

    // 用 qsort 排序
    qsort(nums, numsSize, sizeof(int), cmp);

    // 取偶數索引加總
    for (int b = 0; b < numsSize; b += 2) {
        sum += nums[b];
    }

    return sum;
}

int main() {
    int arr[] = {1, 4, 3, 2};
    int numsSize = sizeof(arr) / sizeof(arr[0]);
    int answer = arrayPairSum(arr, numsSize);
    printf("%d\n", answer);
}
