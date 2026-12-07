int dfs(int* nums, int numsSize, int idx, int currentXor) {
    if (idx == numsSize) {
        return currentXor;
    }
    int include = dfs(nums, numsSize, idx + 1, currentXor ^ nums[idx]);
    int exclude = dfs(nums, numsSize, idx + 1, currentXor);
    return include + exclude;
}

int subsetXORSum(int* nums, int numsSize) {
    return dfs(nums, numsSize, 0, 0);
}