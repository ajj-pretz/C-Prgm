int numIdenticalPairs(int* nums, int numsSize) {
    int count = 0;
    int freq[101] = {0};
    for(int i = 0; i<numsSize; i++){
        if(nums[i] >= 1 && nums[i] <= 100){
            count = count + freq[nums[i]];
            freq[nums[i]]++;
        }    
    }
    return count;
}