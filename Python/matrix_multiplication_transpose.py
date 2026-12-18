def multiplication(arr1, arr2):
    r1, c1 = len(arr1), len(arr1[0])
    r2, c2 = len(arr2), len(arr2[0])

    if c1 != r2:
        print("Matrix multiplication is not possible")
        return

    result = [[0] * c2 for _ in range(r1)]
    for i in range(r1):
        for j in range(c2):
            for k in range(c1):
                result[i][j] += arr1[i][k] * arr2[k][j]

    print("Matrix Multiplication:")
    for row in result:
        print(*row)


def transpose(arr):
    rows, cols = len(arr), len(arr[0])

    print("Matrix Transpose:")
    for i in range(cols):
        row = [arr[j][i] for j in range(rows)]
        print(*row)


arr1 = [
    [1, 2, 3],
    [4, 5, 6],
]
arr2 = [
    [1],
    [2],
    [3],
]

transpose(arr1)
multiplication(arr1, arr2)
