bool containsDuplicate(int* nums, int numsSize){
    if (nums == NULL || numsSize <= 1){
        return false;
    }
    qsort(nums,numsSize, sizeof(int), compareInts);

    for (int i = 1; i < numsSize; i++){
        if (nums[i] == nums[i - 1]){
            return true;
        }
    }
     return false;
    
}
