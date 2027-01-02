class Solution:

    def secondHighest(self, s: str) -> int:
        vec = []

        for ch in s:
            if ch >= '0' and ch <= '9' and int(ch) not in vec:
                vec.append(int(ch))

        vec.sort()
        vec.reverse()

        return vec[1] if len(vec) > 1 else -1