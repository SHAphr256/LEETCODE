class FrontMiddleBackQueue(object):

    def __init__(self):
        self.q=[]

    def pushFront(self, val):
        """
        :type val: int
        :rtype: None
        """
        self.q.insert(0,val)
        

    def pushMiddle(self, val):
        """
        :type val: int
        :rtype: None
        """
        l=len(self.q)//2
        self.q.insert(l,val)
        

    def pushBack(self, val):
        """
        :type val: int
        :rtype: None
        """
        self.q.append(val)
        

    def popFront(self):
        """
        :rtype: int
        """
        if len(self.q)==0 :
            return -1
        return self.q.pop(0)
        

    def popMiddle(self):
        """
        :rtype: int
        """
        if len(self.q)==0 :
            return -1
        l=(len(self.q)-1)//2
        return self.q.pop(l)
        

    def popBack(self):
        """
        :rtype: int
        """
        if len(self.q)==0 :
            return -1
        return self.q.pop()


# Your FrontMiddleBackQueue object will be instantiated and called as such:
# obj = FrontMiddleBackQueue()
# obj.pushFront(val)
# obj.pushMiddle(val)
# obj.pushBack(val)
# param_4 = obj.popFront()
# param_5 = obj.popMiddle()
# param_6 = obj.popBack()