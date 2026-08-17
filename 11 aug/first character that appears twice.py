

text = input("Enter a word: ")

seen = set()

for char in text:
    if char in seen:
        print("First character that appears twice:", char)
        break
    else:
        seen.add(char)
else:
    print("No character appears twice.")
