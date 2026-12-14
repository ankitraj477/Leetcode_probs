class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }

        /*
        1:3
        2:2
        3:1
        */

        vector<pair<int,int>> temp;
        for(auto it:mp){
            temp.push_back({it.second,it.first});
        }
        sort(temp.begin(),temp.end());
        reverse(temp.begin(),temp.end());
        vector<int> ans;

        for(int i=0;i<k;i++){
            ans.push_back(temp[i].second);
        }

        return ans;
    }
};