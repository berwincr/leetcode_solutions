class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first_largest = 0;
        long long sec_largest = 0;

    for(int i : nums) {
    long long val = abs((long long)i);

    if(val > first_largest) {
        sec_largest = first_largest;
        first_largest = val;
    }
    else if(val > sec_largest) {
        sec_largest = val;
    }
}

     return first_largest * sec_largest * 100000;

    }
};