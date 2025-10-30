class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        map<int,int>mp;

        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }
        int maxx=INT_MIN;
        for(auto i:mp)
        {
            if(maxx<i.second)
            {
                maxx=i.second;
            }
        }
        int sum=0;
        for(auto i:mp)
        {
            if(maxx==i.second)
            {
                sum+=maxx;
            }
        }
        return sum;
    }
};
