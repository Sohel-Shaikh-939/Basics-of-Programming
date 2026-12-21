def max_subarray_sum(arr):
    current_sum = max_sum = arr[0]
    for num in arr[1:]:
        current_sum = max(num, current_sum + num)
        max_sum = max(max_sum, current_sum)
    return max_sum


arr = [-2, 1, -3, 4, -1, 2, 1, -5, 4]
print(f"Maximum Subarray Sum: {max_subarray_sum(arr)}")
