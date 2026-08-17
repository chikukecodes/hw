

text = input("Enter a word: ")

char_count = {}

for char in text:
    if char != " ":  
        char_count[char] = char_count.get(char, 0) + 1

print("Duplicate characters are:")
for char, count in char_count.items():
    if count > 1:
        print(f"{char} = {count} times")
