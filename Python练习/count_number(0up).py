def count_positive(a):
    num=0
    for i in a:
        if(i>0):
            num+=1
    return num
n=map(int,input().split())
print(count_positive(n))        
