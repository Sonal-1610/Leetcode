class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        int n=nums.size()/2;
        for(auto i:map){
               if(n<i.second){
                return i.first;
               }
        }
        return -1;
    }
};