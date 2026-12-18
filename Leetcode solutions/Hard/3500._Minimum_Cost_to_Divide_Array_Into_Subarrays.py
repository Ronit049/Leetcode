class Solution:
    def minimumCost(self, nums: List[int], cost: List[int], k: int) -> int:
        n = len(nums)
        pn = [nums[0]] * n
        pc = [cost[0]] * n
        for i in range(1, n):
            pn[i] = pn[i-1] + nums[i]
            pc[i] = pc[i-1] + cost[i]

        dp = [inf] * n
        for i in range(n):
            for j in range(i+1):
                leftc = pc[j-1] if j-1 >= 0 else 0
                dp[i] = min(
                    dp[i],
                    (dp[j-1] if j-1 >=0 else 0) +
                    pn[i] * (pc[i] - leftc)+ k*(pc[n-1]-leftc)
                ) 
        return dp[-1]