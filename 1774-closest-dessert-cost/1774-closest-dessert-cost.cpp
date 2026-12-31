class Solution {
public:
    int ans;

    void solve(vector<int>& toppingCosts, int index, int cost, int target) {

        // Base case
        if (index == toppingCosts.size()) {
            if (abs(target - ans) > abs(target - cost)) {
                ans = cost;
            }
            else if (abs(target - ans) == abs(target - cost)) {
                ans = min(cost, ans);
            }
            return;
        }

        // Choice 1: Skip topping
        solve(toppingCosts, index + 1, cost, target);

        // Choice 2: Take topping once
        solve(toppingCosts, index + 1, cost + toppingCosts[index], target);

        // Choice 3: Take topping twice
        solve(toppingCosts, index + 1, cost + 2 * toppingCosts[index], target);
    }

    int closestCost(vector<int>& baseCosts, vector<int>& toppingCosts, int target) {

        ans = baseCosts[0];

        for (int i = 0; i < baseCosts.size(); i++) {
            solve(toppingCosts, 0, baseCosts[i], target);
        }

        return ans;
    }
};