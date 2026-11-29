# Binary Search Tree Analysis

## Core operations

Students should analyze the following BST operations:

- insertion;
- search;
- deletion;
- traversal;
- minimum/maximum lookup;
- subtree height.

## Required discussion

Provide a short analysis comparing the complexity of the following operations:

- best-case vs. worst-case behavior;
- average-case behavior for a balanced BST;
- worst-case behavior for a skewed tree;
- recursive vs. iterative implementations;
- how tree height affects search cost.

## Expected Big-O summary

Students should identify the Big-Oh complexity for:

- `insert`
- `search`
- `remove`
- `inorderTraversal`
- `height`

For a balanced binary search tree, expected operations are near O(log n), while a degenerate tree can degrade to O(n).


## Complexity Analysis

Here, **n** is the number of nodes and **h** is the height of the tree.

### Big-Oh Summary

| Operation | Best | Average (balanced) | Worst (skewed) |
|---|---|---|---|
| `insert` | O(1) | O(log n) | O(n) |
| `search` | O(1) | O(log n) | O(n) |
| `remove` | O(1) | O(log n) | O(n) |
| `minimum` / `maximum` | O(1) | O(log n) | O(n) |
| `inorderTraversal` | O(n) | O(n) | O(n) |
| `height` | O(n) | O(n) | O(n) |

### How Height Affects Cost

Insert, search, remove, minimum and maximum each follow one path down from the root, choosing left or right at each node. Their cost is therefore O(h). Traversals and `height()` must visit every node, so they are always O(n) regardless of shape.

- **Best case:** the target is at the root (or the tree is empty), so the operation finishes in O(1).
- **Balanced tree (average case):** h ≈ log₂ n, so the path-based operations are O(log n). A balanced tree with 1,000,000 nodes is only about 20 levels deep.
- **Skewed tree (worst case):** inserting sorted data like `1, 2, 3, 4, 5, 6, 7` makes every node have one child, so h = n and the tree behaves like a linked list. The path-based operations become O(n).

The tests show this: the same seven values give a height of 3 when inserted in mixed order, and a height of 7 when inserted in sorted order.

### Recursive vs. Iterative

Both approaches have the same time complexity. The recursive versions use O(h) stack space, while iterative search, insert, remove, min and max need only O(1) extra space. Recursion is cleaner for trees, especially for traversals, removal and height, but a badly skewed tree makes the recursion n levels deep, which risks a stack overflow on very large inputs. Iterative traversals avoid deep calls but need a manually managed stack.

### When a BST Is Efficient

A BST works well when values arrive in random order, keeping the tree near balanced and its operations near O(log n). It becomes inefficient with sorted or nearly sorted input, where it degrades to O(n). Self-balancing trees such as AVL and red-black trees solve this by keeping the height at O(log n).