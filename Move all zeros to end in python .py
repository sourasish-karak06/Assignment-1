import sys
data = sys.stdin.read().strip()
a = list(map(int, data.split())) if data else []

if not a:
    print("No input")
else:
    result = [x for x in a if x != 0] + [0] * a.count(0)
    print("After moving zeros to end:", result)
