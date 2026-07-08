n=int(input())
d=list(map(float,input().split()))
p=list(map(float,input().split()))
c=[0.0]*n
for i in range(n):
    c[i]=1/(2-p[i])
ans=1000000000000000000
for i in range(n):
    tot=i+d[i]
    tot+=(c[i]-1)*n
    ans=min(ans,tot)
print(ans)