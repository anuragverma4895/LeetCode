class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long xor_result = 0;
        for (int num : nums) {
            xor_result ^= num;
        }
        long diff_bit = xor_result & -xor_result;
        int a = 0, b = 0;
        for (int num : nums) {
            if (num & diff_bit) {
                a ^= num;
            } else {
                b ^= num;
            }
        }
        
        return {a, b};
    }
};