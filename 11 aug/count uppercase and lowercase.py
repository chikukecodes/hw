n= input("Enter a word:")
count_upper = 0
count_lower = 0
for c in n:
    if c.isupper():
        count_upper = count_upper + 1
    elif c.islower():
        count_lower = count_lower + 1

print("Number of uppercase letters:", count_upper)
print("Number of lowercase letters:", count_lower)