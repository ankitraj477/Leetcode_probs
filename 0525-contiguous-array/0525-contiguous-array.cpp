class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> mp;
        int cnt=0,maxi=0;
        mp.insert({0,-1});

        for(int i=0;i<nums.size();i++){

            if(nums[i]==0){
                cnt--;
            }else{
                cnt++;
            }

            if(mp.find(cnt)!=mp.end()){
                maxi=max(maxi,i-mp[cnt]);
            }else{
                mp[cnt]=i;
            }
        }

        return maxi;
    }
};