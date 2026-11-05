class Solution(object):
    def carFleet(self, target, position, speed):
        """
        :type target: int
        :type position: List[int]
        :type speed: List[int]
        :rtype: int
        """
        cars = sorted(zip(position, speed), reverse=True)

        stack = []

        for pos, sp in cars:
            time = (target - pos) / float(sp)

            if not stack or time > stack[-1]:
                stack.append(time)

        return len(stack)