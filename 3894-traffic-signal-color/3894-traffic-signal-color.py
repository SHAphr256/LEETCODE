class Solution:
    def trafficSignal(self, timer: int) -> str:
        if 0<timer<30 or timer>90:
            return 'Invalid'
        if timer==0:
            return 'Green'
        elif timer==30:
            return 'Orange'
        elif 30<timer<=90:
            return 'Red'