def find_max_min(a):
    m=n=a[0]
    for i in a:
        if(i>m):
            m=i
            #max=i
        if(i<n):
            n=i  
            #min=i
    return m,n    
n=list(map(int,input().split()))
p,q=find_max_min(n)
print(p,q)
