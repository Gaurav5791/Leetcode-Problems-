class Solution {
    public int maximumProduct(int[] nums) {
        Arrays.sort(nums);
        int b=nums.length;
        int a = nums[b-1]*nums[b-2]*nums[b-3];
        int c= nums[b-1] * nums[0]* nums[1];
        return Math.max(a,c);
    }
}