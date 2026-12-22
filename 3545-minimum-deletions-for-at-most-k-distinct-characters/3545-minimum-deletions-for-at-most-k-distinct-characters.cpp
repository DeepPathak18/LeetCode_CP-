class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>fr(26,0);
        for(int i=0;i<s.size();i++)
        {
            fr[s[i]-'a']++;
        }
        vector<int>v;
        for(int i=0;i<26;i++)
        {
            if(fr[i]>0)
            {
                v.push_back(fr[i]);
            }
        }
        int cnt=0;
        sort(v.rbegin(),v.rend());

        for(int i=k;i<v.size();i++)
        {
            cnt+=v[i];
        }
        return cnt;
    }
};