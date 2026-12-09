class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       vector<int> prefixs;
       int prefix=1;
       for(auto i:nums){
        prefixs.push_back(prefix);
        prefix=prefix*i;
       }
       int suffix=1;
       vector<int> op(nums.size(),1);
       for(int j=nums.size()-1;j>=0;j--){
         op[j]=prefixs[j]*suffix;
         suffix=suffix*nums[j];
       }
       return op;

    }
};
