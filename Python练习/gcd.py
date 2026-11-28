import random
def gcd(m,n):
    if(m%n==0):
        return n
    else:
        return gcd(n,m%n)
for i in range(1,11):
    a=random.randint(10,99)
    b=random.randint(10,99)
    print(a,b,gcd(a,b))  