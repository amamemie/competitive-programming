def solve():
    s=input().strip()
    n=len(s)
    tot=0
    num=0
    sw=0
    c=0
    have=0
    for i in range(n):
        x=s[i]
        if(x>='a' and x<='z'):
            sw=1
            num/=100
            tot+=num
            c=0
            have=0
            num=0
            continue
        if(x=='.'):
            have=1
            continue
        if(have):
            c+=1
        num=num*10+int(x)
    if(c==1 or c==2):
        num/=100
    tot+=num
    print(tot)
    sw|=(c==1 or c==2)
    if(sw):
        tot*=100
    ans=int(tot)
    print(ans)
    ss=""
    if(sw):
        ss+=str(ans%10)
        ans/=10
        ss+=str(ans%10)
        ans/=10
        ss+='.'
    con=0
    while(ans>0):
        con+=1
        ss+=str(ans%10)
        ans//=10
        if(con==3 and ans>0):
            con=0
            ss+='.'
    if(ss[len(ss)-1]=='.'):
        ss+='0'
    ss=ss[::-1]
    print(ss)

solve()