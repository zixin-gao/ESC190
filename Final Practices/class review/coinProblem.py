def make_change(denom, target):
    OPT = [float('inf')] * (target + 1)
    OPT[0] = 0
    OPT_soln = {}
    OPT_soln[0] = []

    for amount in range(1, target + 1):
        for d in denom:
            if amount - d >= 0:
                if OPT[amount] > 1 + OPT[target - d]:
                    OPT[amount] = 1 + OPT[target - d]
                    OPT_soln[amount] = OPT_soln[amount] + [d]
    
    return OPT[target]


