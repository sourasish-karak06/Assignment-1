import sys
data = sys.stdin.read().strip()
a = list(map(int, data.split())) if data else []

if not a:
    print("Array is empty")
else:
    is_sorted = all(a[i] <= a[i+1] for i in range(len(a)-1))
    print("Sorted" if is_sorted else "Not sorted")
