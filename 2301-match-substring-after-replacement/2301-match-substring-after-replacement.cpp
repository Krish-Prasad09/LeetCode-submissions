// class Solution {
// public:
// int ans=0;
//     void solve(int ind, string &s, string &sub, unordered_map<char,vector<char>> &mp){
//         if(ans) return;
//         if(s.find(sub)!=string::npos){
//             ans=1;
//             return;
//         }
//         if(ind>=sub.length()) return;
        
//         solve(ind+1, s, sub, mp);
//         if(mp.find(sub[ind])!=mp.end() ){
//             int n=mp[sub[ind]].size();
//             char o=sub[ind];
//             for(int i=0; i<n; i++){
//                 sub[ind]=mp[sub[ind]][i];
//                 solve(ind+1, s, sub, mp);
//                 sub[ind]=o;
//             }
//         }
//     }
//     bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
//         unordered_map<char,vector<char>> mp;
//         for(auto &it:mappings){
//             char ch=it[0];
//             char nom=it[1];
//             mp[ch].push_back(nom);
//         }
//         solve(0, s, sub, mp);
//         return ans?true:false;
//     }
// };
class Solution {
public:
    bool solve(int start, int ind, const string& s, const string& sub, unordered_map<char, unordered_set<char>>& mp) {
        if (ind == sub.length()) return true;
        if (s[start + ind] == sub[ind] || mp[sub[ind]].count(s[start + ind])) {
            return solve(start, ind + 1, s, sub, mp);
        }
        return false;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;
        for (auto &it : mappings) {
            mp[it[0]].insert(it[1]);
        }
        for (int i = 0; i <= (int)s.length() - (int)sub.length(); i++) {
            if (solve(i, 0, s, sub, mp)) return true;
        }
        return false;
    }
};