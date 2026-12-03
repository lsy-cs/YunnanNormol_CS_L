import time
start=time.time()
for x in range(34):
    for y in range(51):
        z=100-x-y
        if(z%2==0)and(3*x+2*y+z//2==100):
            print(x,y,z)
time.sleep(1)
end=time.time()
print("程序运行时间：",end-start,"秒")        