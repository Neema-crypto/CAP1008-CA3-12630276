
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* result = malloc(numsSize * sizeof(int));
    int count;

    for (int i = 0; i < numsSize; i++) {
        count = 0;

        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) {
                count++;
            }
        }

        result[i] = count;
    }

    *returnSize = numsSize;
    return result;
}

