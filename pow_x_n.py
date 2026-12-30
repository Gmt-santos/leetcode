# 50. Pow(x, n)
class Solution:
    def recursive(self,x:float,n:int):
        if(n==1):
            return x
        if(n==0):
            return 1
        if(n%2==0):
            a=self.recursive(x,n//2)
            return a*a
        else:
            a=self.recursive(x,n//2)
            return x*a*a
    def myPow(self,x: float, n: int) -> float:
        is_negative=False
        if(n==0):
            return 1
        if(n==1):
            return x
        if(n<0):
            is_negative=True
            n=n*(-1)
        result=self.recursive(x,n)
        if(is_negative):
            return 1/result
        else:
            return result