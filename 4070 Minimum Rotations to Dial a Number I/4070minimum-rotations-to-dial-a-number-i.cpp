class Solution {
public:
    int minRotations(string s) {
        int total =0;
        int current = 0;
                for(int i =0; i< s.length(); i++){
                    int target = s[i] - '0';
                    int clockwise = abs(target - current );
                    int counterClockwise = 10 - clockwise;
                    if(clockwise < counterClockwise){
                        total+=clockwise;
                        
                    }else{
                        total+= counterClockwise;
                    }
                    current = target;
            
        }
        return total;
    }
};