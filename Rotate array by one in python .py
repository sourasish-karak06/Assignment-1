import sys
data = sys.stdin.read().strip()
a = list(map(int, data.split())) if data else []

if len(a) < 1:
    print("Array is empty")
else:
    a = [a[-1]] + a[:-1]
    print("Rotated array:", a)
