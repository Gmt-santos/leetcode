##27. Remove Element
class Solution:
    def removeElement(self, nums: list[int], val: int) -> int:
        quant=0
        indice=0
        while indice < len(nums):
            if(nums[indice]==val):
                del nums[indice]
            else:
                indice+=1
        for num in nums:
            quant+=1
        return quant