# Dynamic Array Implementation in C
A basic implementation of Dynamic Arrays in C.

# About:
A mini learning project to understand working of pointers and memory in C.

# Functions:
- Creation: Create a vector
- Push: Pushing an element to the end of the vector. (O(1) amortized)
- Pop: Popping the last element of the vector. (O(1))
- Get: Retrieving element based on index. (O(1))
- Find: Finding first index of a given value. (O(n), where 'n' is the number of elements in the vector)
- Destroy: Frees the vector's allocated memory and invalidates the vector reference. (O(1))

# Limitations:
- Reallocation failure is not handled. If resizing fails, the original allocation can be lost, causing memory leaks.
- Use of sentinel values (ie. -1) can be confused for values held in the vector.
- Get function can cause segmentation faults or provide access to invalid data, if negative indices are used.
- The memory overhead can be massive if a large number of elements are added and then removed, due to lack of downsizing.

# Implementation Details
- Stores elements in a contiguous heap allocation.
- Tracks size separately from capacity.
- Doubles capacity when the array is full.
- Uses realloc() to resize the backing array.

# How to Use
Include the vector header file in your C program:

```c
#include "vector.h"
```

Create a vector using `create()`:

```c
Vector* vec = create();
```

Add elements using `push()`:

```c
push(vec, 10);
push(vec, 20);
push(vec, 30);
```

Retrieve elements using `get()`:

```c
int value = get(vec, 1); // Returns 20
```

Search for elements using `find()`:

```c
int index = find(vec, 30); // Returns 2
```

Remove the last element using `pop()`:

```c
int removed = pop(vec); // Returns 30
```

When the vector is no longer needed, free its memory using `destroy()`:

```c
destroy(&vec);
```

After calling `destroy()`, the vector pointer will be set to `NULL`.
