import sys

data = sys.stdin.read().split()
r, c = int(data[0]), int(data[1])
vals = list(map(int, data[2:2 + r * c]))

for i in range(r):
    row = vals[i * c:(i + 1) * c]
    print(f"Row {i + 1}: {sum(row)}")
