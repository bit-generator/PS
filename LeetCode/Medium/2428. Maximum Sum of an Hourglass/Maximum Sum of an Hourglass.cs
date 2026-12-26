public class Solution {
    public int getSum(int[][] grid, int x, int y) {
        int sum = grid[x + 1][y + 1];
        for(int i = 0; i < 3; ++i) {
            sum += grid[x][y + i];
            sum += grid[x + 2][y + i];
        }

        return sum;
    }

    public int MaxSum(int[][] grid) {
        int ans = 0;

        for(int i = 0; i < grid.Length - 2; ++i) {
            for(int j = 0; j < grid[i].Length - 2; ++j) {
                ans = Math.Max(ans, getSum(grid, i, j));
            }
        }

        return ans;
    }
}