def min_coins(coins, amount):
    dp = [float('inf')] * (amount + 1)
    dp[0] = 0

    for i in range(1, amount+1):
        for coin in coins:
            if dp[i - coin] + 1 < dp[i]:
                dp[i] = dp[i - coin] + 1