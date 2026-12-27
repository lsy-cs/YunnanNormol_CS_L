n=input()
a=[]
if(int(n)>=0):
    for i in reversed(n):
        a.append(i)
    y=int(''.join(a))
    print(y)
elif(int(n)<0):
    x=-int(n)
    for i in reversed(str(x)):
        a.append(i)
    y=int(''.join(a))
    print(-y)