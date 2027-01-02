class Solution {
public:
    int secondHighest(string s) {
        set<int>num;
        for(int i = 0;i<s.length();i++){
            if(isdigit(s[i]))num.insert(s[i]-'0');
        }
       int n = num.size();
      if (num.size() >= 2) {
    return  *std::next(num.rbegin());
}
 return -1;
    }
};