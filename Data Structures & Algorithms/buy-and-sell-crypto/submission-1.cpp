class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int left=0;
        int ans=0;
        int profit=0;
        
        for(int right=1;right<n;right++){
            if(prices[right]> prices[left]){
                
                ans= prices[right]-prices[left];
               profit=max(ans,profit);
            }
            else{
                left=right;
            }

        }
        return profit;
    }
};
