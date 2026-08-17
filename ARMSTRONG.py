n = int(input("Enter a number : "))

temp = n
arm = 0

while temp>0 :
    remainder = temp%10 
    arm = arm + remainder**3
    temp=temp//10

print("SHIKHAR SONI")
if n == arm :
    print("Number is armstrong")
else:
    print("Number is not armstrong")  