class Solution {
public:
    int reverse(int x) {
        string s=to_string(x);
        int size=s.size();
         int i=0;
         if(s[0]=='-'){
            i++;
         }
         int j=size-1;
         while(i<j){
            swap(s[i],s[j]);
            i++;
            j--;
         }
    
        long long y=stoll(s);
        if(y > INT_MAX || y < INT_MIN){
        return 0;
        }
    
    
    return (int)y;
    }
};