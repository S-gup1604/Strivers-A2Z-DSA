class Solution {
public:
    char findTheDifference(string s, string t) {
        int frequency[26] = {0};

        for (char ch : s){
            frequency[ch - 'a']++;
        }
        for (char ch : t){
            frequency[ch - 'a']--;
        }
        for(int i = 0; i < 26; i++) {
            if(frequency[i] < 0) {
                return 'a' + i;
            }
        }

        return ' ';
        
    }
};