import sys
data = sys.stdin.read().strip()
a = list(map(int, data.split())) if data else []

if len(a) < 2:
    print("Array must have at least two elements")
else:
    first = second = float('-inf')
    for num in a:
        if num > first:
            second = first
            first = num
        elif first > num > second:
            second = num
    if second == float('-inf'):
        print("No second largest element (all elements are equal)")
    else:
        print("Second largest element:", second)
