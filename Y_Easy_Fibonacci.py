""" NRS """
def fibonacci(n):
    if n >= 1:
        print(0, end='')
    if n >= 2:
        print(" 1", end='')
    a, b = 0, 1
    for i in range(3, n + 1):
        next_num = a + b
        print(f" {next_num}", end='')
        a, b = b, next_num
    print()

n = int(input())
fibonacci(n)