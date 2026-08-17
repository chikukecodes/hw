
n = int(input("Enter a number: "))
smallest_digit = 9
temp = n
while temp > 0:
    digit = temp % 10
    if digit < smallest_digit:
        smallest_digit = digit
    temp //= 10
print("SHIKHAR SONI")    
print("Smallest digit:", smallest_digit)
