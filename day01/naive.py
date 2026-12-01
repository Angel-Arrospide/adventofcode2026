# Empty list
tuples = {}

with open("day01.txt") as f:
    for line in f:
        if line.strip():
            num = int(line.strip())
            if num in tuples:
                tuples[num] += 1
            else:
                tuples[num] = 1

tuples = sorted(tuples.items(), key=lambda x: x[1])

print("--- Part 1 ---")
a, b, c = tuples[0], tuples[1], tuples[2]
print(f"Summary: [('{a[0]}', {a[1]}), ('{b[0]}', {b[1]}), ('{c[0]}', {c[1]})]")
print(f"Result: {a[0] * b[0] * c[0]}")

print("--- Part 2 ---")
a, b, c = tuples[-1], tuples[-2], tuples[-3]
print(f"Summary: [('{a[0]}', {a[1]}), ('{b[0]}', {b[1]}), ('{c[0]}', {c[1]})]")
print(f"Result: {a[0] * b[0] * c[0]}")