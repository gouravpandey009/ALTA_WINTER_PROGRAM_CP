class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int , int> mp;

        ///traverse array

        for(int i = 0 ; i < nums.size() ; i++){
            int need = target - nums[i];
            //check number exists or not
            if(mp.find(need) != mp.end()){
                return {mp[need] , i};
            }

            mp[nums[i]] = i;
        }

        return {};
    }
    
};