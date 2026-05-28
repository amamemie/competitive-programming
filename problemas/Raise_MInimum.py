def ok(mid):
    kk = 0
    for i in range (n):
        x = (mid - v[i]) // (i+1);
        if((mid - v[i]) % (i+1) != 0): 
            x+=1
        w = 0
        y = max(w,x)
        kk += y
    return kk <= k
n, k = map(int, input().split())
v = list(map(int, input().split()))

L = 0
R = 1
for i in range (49): R*=10
while(R - L > 1):
    mid = (R + L) // 2
    if(ok(mid)):
        L = mid
    else:
        R = mid
print(L)

