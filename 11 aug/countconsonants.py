text="shikhar"
count_consonants = 0
for c in text:
    if c in "aeiouAEIOU":
        count_vowels =0
    else:
        count_consonants = count_consonants + 1
print("The number of consonants in the string is:", count_consonants)
