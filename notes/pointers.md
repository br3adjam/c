# pointers
- separate type
  - `p` is an `int *`
  - `*p` is an `int`
- represents a memory address pointing to an underlying type
- exists in memory

correct explanations:
```c
int a = 3;
int *p = &a;
```
"p is a pointer to a."
"p points to a."
"p holds the address of a." 

- an `int*` should ALWAYS point to an `int`, never `int*`, same with other types
- a memory diagram might be helpful when solving certain basic problems or debugging
  - label all variables with their type
  - only initialized variables have cells

## pointing and dereferencing
- `*` is used for both. multiple can be used to point to and dereference multiple times in a row
- dereferencing means to directly access the memory that is being pointed to (see /code/pointer.c)

## pointer arithmetics
- addition / subtraction just changes the memory address being pointed to by X
- no other operations are defined
- `p[X]` is shorthand for `*(p + X)` (see arrays)

very important to know distinction between operations to the pointer itself and operations done to the memory value being pointed to