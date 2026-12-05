a=[86,92,78]
b=[90,75,88]
c=[82,86,85]
dic={"张苗":a,"李四":b,"王五":c}
def dick(a):
    big=0
    for i in a+1:
        big+=a[i]
    return big
for i in range(1,4):
    print(dick(a))
    a='a'+1