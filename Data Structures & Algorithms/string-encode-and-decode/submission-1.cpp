class Solution {
public:

    string encode(vector<string>& strs) {
        string st="";
        for(int i=0;i<strs.size();i++){
            int nums=strs[i].size();
            string stt=to_string(nums)+"#";
            st += stt + strs[i];
        }
        return st;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i=0;
        while(i<s.size()){
            int ind=s.find("#",i);
            string lenn=s.substr(i,ind-i);
            int rang=stoi(lenn);
            i=ind+1;
            string st=s.substr(i,rang);
            res.push_back(st);
            i+=rang;
        }
        return res;
    }
};
