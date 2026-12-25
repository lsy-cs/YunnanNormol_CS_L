n=input()
k=1
sum=0
for i in range(0,len(n)-2):
   if(i==1 or i==5):
       continue
   else:
     sum+=(int(n[i])*k)
     k+=1
x=sum%11
if(x!=10):
    if n[-1]==str(x):
        print("Right")
    else:
        n=n[:-1] + str(x)
        print(n)
elif(x==10):
    if(n[-1]=='X'):
        print("Right")
    else:
        n=n[:-1] + 'X'
        print(n)