class Solution {
    public int mostWordsFound(String[] sentences) {
        int i =0;
        for(int j =0;j<sentences.length;j++){
            int temp =0;
            temp = sentences[j].split(" ").length;
             i = Math.max(i,temp);
        }
        return i;
    }
}