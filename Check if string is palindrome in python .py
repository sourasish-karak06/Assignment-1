word = input("Enter a word: ")

cleaned = word.strip().lower()
reversed_word = ""

for c in cleaned:
    reversed_word = c + reversed_word

if cleaned == reversed_word:
    print("Yup, it's a palindrome.")
else:
    print("Nope, not a palindrome.")
