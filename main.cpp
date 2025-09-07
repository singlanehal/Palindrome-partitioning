class Solution {
public:
    int n;
    bool isPalindrome(string &s,int l,int r)
    {
        while(l<r)
        {
            if(s[l]!=s[r])//if first & last not equal
            {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
    void solve(string &s,int idx,vector<string>&temp,vector<vector<string>> &res)
    {
        if(idx == n)//out of bound
        {
            res.push_back(temp);
            return;
        }
        for(int i=idx;i<n;i++)//for partion
        {
            if(isPalindrome(s,i,idx))//checking and if yes,then explore
            {
                temp.push_back(s.substr(idx,i-idx+1));
                solve(s,i+1,temp,res);
                temp.pop_back();//backtrack
            }
        }
    }
    vector<vector<string>> partition(string s) {
        int n = s.length();
        vector<vector<string>> res;
        vector<string> temp;
        solve(s,0,temp,res);
        return res;
    }
};
