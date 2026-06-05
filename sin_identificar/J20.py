n=int(input())
s=input().strip()
ss=""
sw=0
for i in s:
    if(i=='1'):
        sw=1
    if sw:
        ss+=i
n=len(ss)
ans="0"
sss=ss
print(ss)
while len(sss)>0:
    uwu= ss or sss
    print(uwu)
    ans=max(uwu,ans)
    sss=sss[0::len(sss)-1]
print(ans)