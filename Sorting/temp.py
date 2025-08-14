from typing import List

def generate_best_case_quicksort_input(arr: List[int]) -> List[int]:
    """Generate best-case input for quicksort using first-element as pivot."""
    if not arr:
        return []
    mid = len(arr) // 2
    pivot = arr[mid]
    left = generate_best_case_quicksort_input(arr[:mid])
    right = generate_best_case_quicksort_input(arr[mid+1:])
    return [pivot] + left + right

# Generate the sequence for 10000 elements
elements = list(range(1, 1000001))
best_case_input = generate_best_case_quicksort_input(elements)

# Save to text file (one number per line)
file_path = "best_case_quicksort_10000.txt"
with open(file_path, "w") as f:
    for number in best_case_input:
        f.write(f"{number}\n")

file_path
