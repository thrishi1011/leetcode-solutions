class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        freq = {}
        cnt = 0

        for s in arr:
            if s in freq:
                freq[s] += 1
            else:
                freq[s] = 1

        for key, val in freq.items():
            if val == 1:
                cnt += 1
                if cnt == k:
                    return key

        return ""