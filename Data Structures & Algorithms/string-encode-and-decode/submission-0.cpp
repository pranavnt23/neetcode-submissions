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
            string subtr=s.substr(i,ind-i);
            int len=stoi(subtr);
            i=ind+1;
            string original_word = s.substr(i, len);
            res.push_back(original_word);
            i += len;
        }
        return res;
    }
};
