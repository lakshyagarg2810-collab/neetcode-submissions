class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1,high = 0;
        for(auto x:piles)
            high = max(high,x);
        while(low<=high){
            int mid = low + (high-low)/2;
            long long int curr = 0;
            for(int i = 0;i<piles.size();i++){
                if(piles[i]%mid==0)
                    curr += piles[i]/mid;
                else
                    curr += piles[i]/mid + 1;
            }
            if(curr<=h)
                high = mid-1;
            else
                low = mid+1;
        }
        return low;
    }
};
