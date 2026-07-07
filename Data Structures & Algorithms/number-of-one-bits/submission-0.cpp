class Solution {
public:
    int counter=0;
    int mask = 00000000000000000000000000000001;
    int hammingWeight(uint32_t n) {
        for (int i=0; i < 32; i++){
            if (n & mask){
                counter++;
            }
            mask = mask << 1;
        }
        return counter;
    }
};
