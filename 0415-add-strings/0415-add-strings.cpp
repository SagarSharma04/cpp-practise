class Solution {
public:
    string addStrings(string n1, string n2) {
       int i = n1.length()-1;
       int j = n2.length()-1;
       int carry = 0;
       string ans = "";
       
       while(i>=0 || j>=0 || carry){
            int sum = carry;
            if(i>=0){
                sum += n1[i--] - '0';
            }
            if(j>=0){
                sum += n2[j--] - '0';
            }
            int sum1 = sum%10;
            carry = sum/10;
            ans += sum1 + '0';
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};