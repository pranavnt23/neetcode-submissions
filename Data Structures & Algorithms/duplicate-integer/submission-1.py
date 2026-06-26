from typing import List

class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        buf = []
        for i in nums:
            if i not in buf:
                buf.append(i)
            else:
                return True
        return False
