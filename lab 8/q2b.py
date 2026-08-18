def coin_recur_memoized(denomination, t):
    memo = {}

    def helper(remaining):
        if remaining in memo:
            return memo[remaining]
        
        if remaining == 0:
            return 0, []
        
        min_coins = float('inf')
        best_solution = []

        for d in denomination:
            if d <= remaining:
                coins_used, solution = helper(remaining - d)

                if coins_used + 1 < min_coins:
                    min_coins = coins_used + 1
                    best_solution = solution + [d]

        memo[remaining] = (min_coins, best_solution)
        return min_coins, best_solution
    
    min_coins, solution = helper(t)

    if min_coins == float('inf'):
        raise ValueError(f"Cannot form amount {target} with the given denominations.")
    
    return solution

denominations = [1, 4, 5] 
target = 8  
coins_used = coin_recur_memoized(denominations, target)
print(coins_used)  # [4, 4]
