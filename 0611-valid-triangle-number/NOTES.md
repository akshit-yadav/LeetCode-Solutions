Now here's the key observation:

Because the array is sorted, every element between left and right is at least nums[left].

Therefore:
- (nums[0], nums[2], nums[3]) → (2, 3, 4) valid.
- (nums[1], nums[2], nums[3]) → (2, 3, 4) valid.
Both are valid!

So instead of checking every pair individually, we count all of them:
\[
count += right-left
\]