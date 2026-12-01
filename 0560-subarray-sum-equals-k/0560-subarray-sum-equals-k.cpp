class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        mp[0]=1;
        int cnt=0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            cnt+=nums[i];
            cout<<"cnt: "<<cnt<<" "<<endl;
            int x=cnt-k;
            cout<<"x: "<<x<<" "<<endl;
            if(mp.find(x)!=mp.end()){
                ans+=mp[x];
                
            }
            mp[cnt]++;

        }

        return ans;
    }
};