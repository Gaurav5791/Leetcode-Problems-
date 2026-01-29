class Solution {
    public int countDigits(int num) {
         int count=0,a=num;
         while(num!=0){
            int r=num%10;
            num=num/10;
            if(a%r==0){
                count+=1;
            }
         }
         return count;
    }
}