class Solution {
public:
    void change(vector<int>&nums,int i,int n){
        for(int j = 0;j<=(n-i)/2;j++)
            swap(nums[i+j],nums[n-j]);
    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k%n;
        if(n==1 || k==0)
            return;
        k = n - k;
        change(nums,0,k-1);
        change(nums,k,n-1);
        change(nums,0,n-1);
    }
};