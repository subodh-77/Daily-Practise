class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
       
        long long sum = 0;
        for(int i = 0;i<n;i++){
            int mn = nums[i];
            int mx = nums[i];
            for(int j = i;j<n;j++){
                 mn = min(mn,nums[j]);
                 mx = max(mx,nums[j]);
            //    int mn = *min_element(nums.begin()+i,nums.begin()+j+1);//gives tle
            //    int mx = *max_element(nums.begin()+i,nums.begin()+j+1);
               sum += mx-mn;
            //    cout<<"max"<<mx<<endl;
            //    cout<<"min"<<mn<<endl;

            }
        }
        return sum;
    }
};