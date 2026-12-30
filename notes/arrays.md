# vars
size will **never** change

## arrays!!
- simply allocate X bytes to a var when initializing
  - specificed by `[X]` in `int foo[X]`
- length is never specified
- `arr` in `int arr[X]` refers to the first element
  - array syntax is just a shortcut, `arr[1]` is shorthand for `*(arr + 1)`
    - interestingly commutative, `1[arr]` would also be valid and mean the same thing

## chars
- bytes
- in ascii just a byte with a table

## strings
- arrays
- **pointers** to a collection of chars
- keeps reading until `NUL` byte, if it does not exist will keep reading, will lead to undefined behavior (same case with `string-1`)

## functions
- even if memory address is called will run


## typecasting
- type1 foo = (type1) type2

# misc

## files / format
- c programs are only single files
- named in snake case
- best to distribute via c program itself, gcc and executables are platform specific

## printf 
- printf requires at minimum a **string** (not a char)
- f stands for format (bc printed with a format lol)

