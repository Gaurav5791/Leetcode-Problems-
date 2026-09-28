class Solution {
    public boolean validPalindrome(String s) {
        int start = -1;
        int end = s.length();

        while (++start < --end) {
            if (s.charAt(start) != s.charAt(end)) {
                return isPalindrome(s, start, end + 1) || isPalindrome(s, start - 1, end);
            }
        }

        return true;
    }

    private boolean isPalindrome(String s, int start, int end) {
        while (++start < --end) {
            if (s.charAt(start) != s.charAt(end)) {
                return false;
            }
        }

        return true;
    }
}