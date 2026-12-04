a=["张欢",18,"降雨",19,"刘云",19]
a[3]=18
num=0
for i in range(len(a)):
    print(a[i],'\t',end="")
    num+=1
    if(num%2==0):
        print()