s = input("Type something: ")
if len(s) == 0:
    print("You didn’t type anything.")
else:
    rev = ""
    for ch in s:
        rev = ch + rev
    print("Reversed:", rev)
