class Solution {
    public double findMedianSortedArrays(int[] a, int[] b) {
        if (a.length > b.length) return findMedianSortedArrays(b, a);

        int m = a.length, n = b.length;
        int half = (m + n + 1) / 2;
        int low = 0, high = m;

        while (low <= high) {
            int i = low + (high - low) / 2;
            int j = half - i;

            int left1 = i == 0 ? Integer.MIN_VALUE : a[i - 1];
            int right1 = i == m ? Integer.MAX_VALUE : a[i];
            int left2 = j == 0 ? Integer.MIN_VALUE : b[j - 1];
            int right2 = j == n ? Integer.MAX_VALUE : b[j];

            if (left1 <= right2 && left2 <= right1) {
                if ((m + n) % 2 == 1) return Math.max(left1, left2);
                return ((double) Math.max(left1, left2)
                        + Math.min(right1, right2)) / 2.0;
            }
            if (left1 > right2) high = i - 1;
            else low = i + 1;
        }
        throw new IllegalArgumentException("Inputs must be sorted and nonempty in total");
    }
}