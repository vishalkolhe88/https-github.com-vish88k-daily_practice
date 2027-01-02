class Solution {
public:
    int secondHighest(string s) {
        int maxi = INT_MIN;
        int smax=INT_MIN;
        for (char ch : s) {
            if (isdigit(ch)) {
                int value = ch - '0';
                if (value > maxi) {
                    smax = maxi;
                    maxi = value;
                } 
                else if (value > smax && value!=maxi) {
                    smax = value;
                }
            }
        }
        return smax!=INT_MIN ? smax:-1;
    }
    };