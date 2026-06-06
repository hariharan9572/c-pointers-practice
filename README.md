# C Pointers Practice

This folder contains small C programs for learning the basics of pointers.

## What I Learned

In C, every variable is stored somewhere in memory.

```c
int a = 10;
int *p = &a;
```

Here:

- `a` stores the value `10`.
- `&a` gives the memory address of `a`.
- `p` stores the memory address of `a`.
- `*p` goes to that memory address and gets the value stored there.

So the main idea is:

```c
p   // memory address of a
*p  // value stored at that memory address
&a  // address of variable a
```

## Files

### `pointer_address.c`

This program prints the memory address of a variable.

```c
int a = 10;
int *p = &a;

printf("Address of a: %p\n", p);
```

`p` stores the address of `a`, so printing `p` shows where `a` is stored in memory.

### `pointer_value.c`

This program prints the value of `a` using the pointer.

```c
int a = 10;
int *p = &a;

printf("Value of a: %d\n", *p);
```

`*p` means: go to the address stored in `p` and read the value there.

Since `p` stores the address of `a`, `*p` gives the value of `a`.

### `pointer_modify.c`

This program changes the value of `a` using the pointer.

```c
int a = 10;
int *p = &a;

*p = 50;
```

`*p = 50` means: go to the address stored in `p` and put `50` there.

Because `p` points to `a`, this changes `a` from `10` to `50`.

### `pointer_swap.c`

This program swaps two numbers using pointers.

```c
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
```

In `main`, the function is called like this:

```c
swap(&x, &y);
```

`&x` and `&y` send the memory addresses of `x` and `y` to the function.

Inside the function:

- `*a` means the value of `x`.
- `*b` means the value of `y`.

Because the function receives addresses, it can change the original variables.

### `pointer_array.c`

This program prints array values using pointer arithmetic.

```c
int arr[] = {10, 20, 30, 40, 50};
int *p = arr;

printf("%d ", *(p+i));
```

For arrays, `arr` gives the address of the first element.

So:

```c
p       // address of arr[0]
*(p+0)  // value of arr[0]
*(p+1)  // value of arr[1]
*(p+2)  // value of arr[2]
```

## Quick Summary

| Syntax | Meaning |
| --- | --- |
| `&variable` | Get the memory address of the variable |
| `int *p` | Create a pointer that can store the address of an integer |
| `p = &a` | Store the address of `a` in `p` |
| `*p` | Get the value stored at the address inside `p` |
| `*p = 50` | Change the value stored at the address inside `p` |

## How To Run

Compile any file with `gcc`:

```sh
gcc pointer_value.c -o pointer_value
./pointer_value
```

You can replace `pointer_value.c` with any other file name in this folder.
