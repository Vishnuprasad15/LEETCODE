class Solution {
public:
    string frequencySort(string s) {

        unordered_map<char, int> mpp;

       for(char ch : s){                // count character frequencies
        mpp[ch]++;
       }

       vector<vector<char>> bucket(s.size() + 1);   //group characters by frequency

       for(auto& it : mpp){
        bucket[it.second].push_back(it.first);
       }

       string result = "";                      //traverse in decreasing frequency

       for(int i = s.size(); i > 0; i--){

         for(char ch : bucket[i]){

            for(int j = 0; j < i; j++){

                result += ch;

            }
        }

       }
        
        return result;
        
    }
};