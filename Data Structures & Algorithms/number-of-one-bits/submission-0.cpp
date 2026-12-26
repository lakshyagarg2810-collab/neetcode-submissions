class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        while(n){
            count += (n%2)==1;
            n /= 2;
        }
        return count;
    }
};
