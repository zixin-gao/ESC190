def min_cost_staircase(cost):
    if not cost:
        return []
    
    n = len(cost)
    if n == 1:
        return [1]
    
    dp = [0] * n
    dp[0] = cost[0]
    if n >= 2:
        dp[1] = cost[1]
    if n >= 3:
        dp[2] = cost[2]
    
    for i in range(3, n):
        dp[i] = cost[i] + min(dp[i-1], dp[i-2], dp[i-3])

    path = []
    i = n-1
    