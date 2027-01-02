class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string,vector<string>>mpp;

        for(const string&str : strs){

            vector<int> freq(26,0);         //count character frequencies

            for(char ch : str){
                freq[ch - 'a']++;
            }
 
            string key = "";               //generate frequency signature

            for(int count : freq){

                key+= to_string(count) + "#";

            }
                                           
            mpp[key].push_back(str);       //group anagrams
        }

        vector<vector<string>> result;     //extract grouped strings

        for(auto& it:mpp){
            result.push_back(it.second);
        }

        return result;
        
    }
};