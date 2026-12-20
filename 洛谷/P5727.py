a=[]
n=int(input())
t=n
while(n!=1):
    if(n%2==0):
        n//=2
    else:
        n=n*3+1
    a.append(n)
for i in range(len(a)-1,-1,-1):
    print(a[i],end=" ")
print(t)