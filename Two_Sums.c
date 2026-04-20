#include<stdio.h>
#include<stdlib.h>
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    // Loop through the array looking for adjacent pairs
    for (int i = 0; i < numsSize - 1; i++) {
        if (nums[i] + nums[i + 1] == target) {
            // 1. Allocate memory for 2 integers
            int* result = (int*)malloc(2 * sizeof(int));
            
            // 2. Store the indices
            result[0] = i;
            result[1] = i + 1;
            
            // 3. Set the returnSize so the caller knows the array length
            *returnSize = 2;
              return result;
        }
    }
 // If no match is found
    *returnSize = 0;
    return NULL;
}