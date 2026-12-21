s=int(input("输入s:"))
if s<10:
    m=30
elif (s>=10)and(s<50):
    m = s*2.5
else:
    m = s*2
if m>150:
    m=150
print("应付费用:",m)