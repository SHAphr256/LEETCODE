int maxSubarrayLength(int* nums, int numsSize, int k) {
    int left = 0, ans = 0;
    int *freq = (int *)calloc(1000000001, sizeof(int)); 

    for (int right = 0; right < numsSize; right++) {
        freq[nums[right]]++;

        while (freq[nums[right]] > k) {
            freq[nums[left]]--;
            left++;
        }

        int windowLen = right - left + 1;
        if (windowLen > ans) ans = windowLen;
    }

   
    return ans;
}