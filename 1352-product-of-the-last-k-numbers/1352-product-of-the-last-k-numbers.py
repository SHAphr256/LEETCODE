class ProductOfNumbers(object):

    def __init__(self):
        self.arr=[1]

    def add(self, num):
        """
        :type num: int
        :rtype: None
        """
        if num==0:
            self.arr=[1]
        else:
            self.arr.append(self.arr[-1]*num)

        

    def getProduct(self, k):
        """
        :type k: int
        :rtype: int
        """
        if k>=len(self.arr):
            return 0
        ans=self.arr[-1]//self.arr[-1-k]
        return ans
        


# Your ProductOfNumbers object will be instantiated and called as such:
# obj = ProductOfNumbers()
# obj.add(num)
# param_2 = obj.getProduct(k)