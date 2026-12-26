from collections import Counter
class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        ans = []
        dict1 = Counter(bulbs)
        for key , val in dict1.items():
            if (val %2 == 1):
                ans.append(key)
        return sorted(ans)