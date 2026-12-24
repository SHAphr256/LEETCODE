class Solution:
    def bulbSwitch(self, n: int) -> int:
        # 1. All bulbs start OFF. A bulb ends up ON only if toggled an ODD number of times.
        # 2. Bulb 'k' is toggled in round 'i' only if 'i' is a factor/divisor of 'k'.
        # 3. Factors normally come in pairs (e.g., 12 = 1*12, 2*6, 3*4 -> 6 toggles -> OFF).
        # 4. The ONLY numbers with an odd number of factors are PERFECT SQUARES, because 
        # one pair repeats the same number (e.g., 9 = 1*9, 3*3 -> factors: {1, 3, 9} -> 3 toggles -> ON).
        return floor(sqrt(n))
        
