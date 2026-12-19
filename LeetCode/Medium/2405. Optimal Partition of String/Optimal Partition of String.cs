public class Solution {
    public int PartitionString(string s) {
        int bits = 0;
        int ans = 1;

        foreach (char c in s) {
            int n = c - 'a';
            if ((bits & (1 << n)) == (1 << n)) {
                ++ans;
                bits = 0;
            }

            bits |= (1 << n);
        }

        return ans;
    }
}