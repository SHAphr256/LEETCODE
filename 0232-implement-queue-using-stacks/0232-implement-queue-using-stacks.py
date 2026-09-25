class MyQueue(object):

    def __init__(self):
        self.stack=[]
        self.stack1=[]

    def push(self, x):
        """
        :type x: int
        :rtype: None
        """
        self.stack.append(x)
        

    def pop(self):
        """
        :rtype: int
        """
        if len(self.stack1)==0:
            while self.stack:
                self.stack1.append(self.stack.pop())
        return self.stack1.pop()

        

    def peek(self):
        """
        :rtype: int
        """
        if len(self.stack1)==0:
            while self.stack:
                self.stack1.append(self.stack.pop())
        return self.stack1[-1]
        

    def empty(self):
        """
        :rtype: bool
        """
        return len(self.stack)==0 and len(self.stack1)==0
        


# Your MyQueue object will be instantiated and called as such:
# obj = MyQueue()
# obj.push(x)
# param_2 = obj.pop()
# param_3 = obj.peek()
# param_4 = obj.empty()