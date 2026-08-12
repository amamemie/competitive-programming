import sys
n = int(input())
maxi = (1<<32) - 1
stack = []
ans = 0
cur = 1
for i in range(n):
    a = input().split()
    if(a[0] == "add"):
        if(ans > maxi):
            print("OVERFLOW!!!")
            sys.exit()

        ans = ans + cur
    elif(a[0] == "end"):
        cur = cur / stack[-1]
        stack.pop()
    else:
        # print(a)
        num = int(a[1])
        stack.append(num)
        cur = cur * num
if(ans > maxi):
    print("OVERFLOW!!!")
else:
    print(int(ans))