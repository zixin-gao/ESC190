def compute_OPT(denominations, target):

    OPT = [float('inf')] * (target + 1) 
    OPT[0] = 0 

    for amount in range(1, target + 1):
        for d in denominations:
            if d <= amount:
                OPT[amount] = min(OPT[amount], 1 + OPT[amount - d])

    return OPT

denominations = [1,2,3,4] 
target = 8  
OPT_list = compute_OPT(denominations, target)
print(OPT_list) 