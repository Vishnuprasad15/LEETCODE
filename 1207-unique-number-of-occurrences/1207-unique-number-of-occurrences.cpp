class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {

        unordered_map<int,int>mpp;         //count the occurances

        for(int num : arr){
            
            mpp[num]++;

        }
        
        unordered_set<int> st;            //check whether frequencies are unique

        for(auto& it:mpp){

            int freq = it.second;

            if(st.find(freq)!=st.end()){
                return false;
            }
            st.insert(it.second);
        }

        return true;
    }
};