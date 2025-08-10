try:
    a = list(map(int, input("Enter first array: ").split()))
    b = list(map(int, input("Enter second array: ").split()))
    a.extend(b)
    print(a)
except ValueError:
    print("Invalid input! Please enter only integers separated by spaces.")
