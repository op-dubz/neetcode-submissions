class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size(); 
        int l = 0, r = n-1, prev = -1001, res = 1001; 
        if (nums[0] < nums[n-1]) return nums[0]; 
        auto bs = [&]() {
            while (l <= r) {
                int mid = (l + r) / 2; 
                if (nums[mid] > prev) {
                    l = mid + 1; 
                }
                else {
                    r = mid - 1; 
                }
                prev = nums[mid]; 
                res = min(res, nums[mid]); 
            }
        };
        bs(); 
        prev = 1001, l = 0, r = n-1; 
        bs(); 
        return res; 
    }
};
