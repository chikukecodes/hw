n= input("enter a word:")
char = input("enter the character that u want to count:")
count = 0
for c in n:
    if c == char:
        count = count +1
print("The number of times the character appears in the word is:", count)
