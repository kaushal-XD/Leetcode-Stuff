class Solution {
public:
    int myAtoi(string s) {
        int n = s.size();
        int idx = 0;
        int sign = 1;
        long ans = 0;

        while(idx < n && s[idx] == ' ') idx++ ;

        if (idx == n) return 0;
        if(s[idx] == '-'){
            sign = -1;
            idx++;
        }
        else if(s[idx] == '+') idx++;

        while(idx < n && s[idx] >= '0' && s[idx] <= '9'){
            ans = ans*10 + s[idx]-'0';

            if (sign*ans > INT_MAX) return INT_MAX;
            if (sign*ans < INT_MIN) return INT_MIN;

            idx++;

        }
        return (int)(ans*sign);
    } 
};