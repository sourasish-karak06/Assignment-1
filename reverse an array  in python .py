arr = list(map(int, input("Enter array: ").split()))
n = len(arr)

for i in range(n // 2):
    arr[i], arr[n - 1 - i] = arr[n - 1 - i], arr[i]

print("Reversed array:")
print(*arr)
