# OPT(n) = 1 + OPT(n - d)

def compute_OPT(denominations, target):
    OPT = [float('inf')] * (target + 1)
    OPT[0] = 0

    for amount in range(1, target+1):
        for d in denominations:
            if d < amount:
                OPT[amount] = min(OPT[amount], OPT[amount - d] + 1)
    return OPT