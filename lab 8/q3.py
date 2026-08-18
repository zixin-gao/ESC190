def canBeSegmented(s, wordDict):
    n = len(s)
    dp = [False] * (n + 1)
    dp[0] = True 

    for i in range(1, n + 1):
        for j in range(i):
            if dp[j] and s[j:i] in wordDict:
                dp[i] = True
                break  # No need to check further for this i

    return dp[n]

s1 = "applepenapple"
wordDict1 = ["apple", "pen"]
print(canBeSegmented(s1, wordDict1))  # Output: True

s2 = "catsandog"
wordDict2 = ["cats", "dog", "sand", "and", "cat"]
print(canBeSegmented(s2, wordDict2))  # Output: False