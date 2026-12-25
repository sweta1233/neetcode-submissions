


class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<int>st;
        int left=0;
        int n=s.size();
        int longest_subarray=0;
        for(int right = 0; right < n; right++){
            while(st.count(s[right])){
                st.erase(s[left]);
                left++;
            }
            st.insert(s[right]);
            
            longest_subarray=max(longest_subarray,right-left+1);
        }

return longest_subarray;
    }
};
