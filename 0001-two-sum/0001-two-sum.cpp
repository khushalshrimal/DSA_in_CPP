class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        int need=0;
        for(int i=0;i<nums.size();i++){
            int need=target-nums[i];
            if(mp.find(need)==mp.end()){
                mp[nums[i]]=i;
            }
            else{
                return{i,mp[need]};
            }
        }
        return{};
    }
};