def reverse(arr, start, end):
    while start < end:
        arr[start], arr[end] = arr[end], arr[start]
        start += 1
        end -= 1


def rotate(arr, k):
    n = len(arr)
    if n == 0:
        return
    k %= n
    reverse(arr, 0, n - 1)
    reverse(arr, 0, k - 1)
    reverse(arr, k, n - 1)


arr = [1, 2, 3, 4, 5, 6, 7]
k = 3
rotate(arr, k)
print(*arr)
