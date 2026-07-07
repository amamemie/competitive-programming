n=int(input())
v=[0]*n
vmod=[0]*n
for i in range(n):
    v[i]=int(input())
    vmod[i]=((v[i]%n)+n)%n
# print(*v)
l,r=0,0
sw=0
for i in range(n):
    s=0
    for j in range(i,n):
        s+=vmod[j]
        s%=n
        # print(i,j,v[j])
        if(s==0):
            l=i
            r=j
            sw=1
            break
    if sw:
        break
print(r-l+1)
for i in range(l,r+1):
    print(v[i])