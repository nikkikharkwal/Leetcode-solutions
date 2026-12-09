class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if(n == 0) return;
        k %= n;

        for(int i = 0; i < n/2; i++){
            //Reverse the whole array
            int a = nums[i];
            nums[i] = nums[n-i-1];
            nums[n-i-1] = a;
        }
        for(int i = 0; i < k/2; i++){
            //Reverse the k array
            int b = nums[i];
            nums[i] = nums[k-1-i];
            nums[k-1-i] = b;
        }
        for(int i = k; i < (n+k)/2; i++){
            //Reverse the rest
            int c = nums[i];
            nums[i] = nums[n + k - 1 - i];
            nums[n+k-1-i] = c;
        }
    }
};