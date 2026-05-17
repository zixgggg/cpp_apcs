a=input().split()
for i in range(len(a)):
    a[i]=int(a[i])
n=a[0]
m=a[1]
big=0
lbig=0
sum=0
c=[]
for i in range(n):
    b=input().split()
    for k in range(len(b)):
        b[k]=int(b[k])
    for j in range(len(b)):
        """
        if j==0:
            lbig=b[0]
            continue
        else:
            big=b[j]

        if big>lbig:
            lbig=big
        else:
            big=lbig
        """
        big=max(b)
    sum=sum+big
    c.append(big)
print(sum,end="\n")

aaa=[]
for i in range(len(c)):
    if c[i]==0:
        continue
    """if i==len(c)-1:
        if sum%c[i]==0:
            print(f"{c[i]}",end="")
            ch=ch+1
    else:"""
    if sum%c[i]==0:
        aaa.append(str(c[i]))
        #print(f"{c[i]} ",end="")
if len(aaa)== 0:
    print(-1)
else:
    print(" ".join(aaa))
