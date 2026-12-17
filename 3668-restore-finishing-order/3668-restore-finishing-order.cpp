class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_set<int>st;
        for(auto it:friends){
            st.insert(it);
        }
        // unordered_set<int> st(friends.begin(), friends.end());/another approach for storing element in set
        vector<int>result;
        for(int i = 0;i<order.size();i++){
           if(st.count(order[i])) result.push_back(order[i]);
        }
        return result;
    }
};