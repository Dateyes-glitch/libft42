# Libft

A custom C library implementing standard library functions and additional utilities.

## Description

Libft is a custom C library that reimplements various standard library functions and provides additional utility functions. It serves as a foundation for other projects and demonstrates understanding of C programming fundamentals.

## Features

- **String Functions**: Complete set of string manipulation functions
- **Memory Functions**: Memory allocation and manipulation utilities
- **Character Functions**: Character classification and conversion
- **Conversion Functions**: String to number conversions
- **List Functions**: Linked list implementation and utilities
- **File Descriptor Functions**: Output functions for file descriptors
- **Additional Utilities**: Custom functions for common tasks

## Functions Overview

### String Functions

#### Basic String Operations
- `ft_strlen`: Calculate string length
- `ft_strdup`: Duplicate a string
- `ft_strcpy`: Copy string (deprecated, use strlcpy)
- `ft_strlcpy`: Copy string with length limit
- `ft_strlcat`: Concatenate strings with length limit

#### String Comparison
- `ft_strncmp`: Compare strings up to n characters
- `ft_strchr`: Find first occurrence of character
- `ft_strrchr`: Find last occurrence of character
- `ft_strnstr`: Find substring in string

#### String Manipulation
- `ft_substr`: Extract substring
- `ft_strjoin`: Concatenate two strings
- `ft_strtrim`: Remove characters from start and end
- `ft_split`: Split string by delimiter
- `ft_strmapi`: Apply function to each character
- `ft_striteri`: Apply function to each character with index

### Memory Functions

#### Memory Operations
- `ft_memset`: Set memory to value
- `ft_memcpy`: Copy memory
- `ft_memmove`: Move memory (handles overlap)
- `ft_memchr`: Find character in memory
- `ft_memcmp`: Compare memory blocks
- `ft_calloc`: Allocate and zero memory

### Character Functions

#### Character Classification
- `ft_isalpha`: Check if character is alphabetic
- `ft_isdigit`: Check if character is digit
- `ft_isalnum`: Check if character is alphanumeric
- `ft_isascii`: Check if character is ASCII
- `ft_isprint`: Check if character is printable

#### Character Conversion
- `ft_toupper`: Convert to uppercase
- `ft_tolower`: Convert to lowercase

### Conversion Functions

#### String to Number
- `ft_atoi`: Convert string to integer
- `ft_itoa`: Convert integer to string

### List Functions

#### Linked List Operations
- `ft_lstnew`: Create new list node
- `ft_lstadd_front`: Add node to front of list
- `ft_lstadd_back`: Add node to back of list
- `ft_lstsize`: Get list size
- `ft_lstlast`: Get last node
- `ft_lstdelone`: Delete single node
- `ft_lstclear`: Clear entire list
- `ft_lstiter`: Iterate over list
- `ft_lstmap`: Map function over list

### File Descriptor Functions

#### Output Functions
- `ft_putchar_fd`: Put character to file descriptor
- `ft_putstr_fd`: Put string to file descriptor
- `ft_putendl_fd`: Put string with newline to file descriptor
- `ft_putnbr_fd`: Put number to file descriptor

## Usage

### Including the Library

```c
#include "libft.h"
```

### Basic Examples

```c
#include "libft.h"

int main(void)
{
    // String operations
    char *str = "Hello, World!";
    int len = ft_strlen(str);
    
    // Memory allocation
    char *dup = ft_strdup(str);
    
    // String manipulation
    char *sub = ft_substr(str, 0, 5);  // "Hello"
    char *joined = ft_strjoin("Hello", " World");
    
    // Character functions
    if (ft_isalpha('a'))
        ft_putstr_fd("Character is alphabetic\n", 1);
    
    // Conversion
    int num = ft_atoi("123");
    char *num_str = ft_itoa(num);
    
    // Cleanup
    free(dup);
    free(sub);
    free(joined);
    free(num_str);
    
    return 0;
}
```

### Linked List Example

```c
#include "libft.h"

int main(void)
{
    t_list *list = NULL;
    
    // Create and add nodes
    ft_lstadd_back(&list, ft_lstnew("First"));
    ft_lstadd_back(&list, ft_lstnew("Second"));
    ft_lstadd_back(&list, ft_lstnew("Third"));
    
    // Iterate over list
    t_list *current = list;
    while (current)
    {
        ft_putstr_fd((char*)current->content, 1);
        ft_putchar_fd('\n', 1);
        current = current->next;
    }
    
    // Cleanup
    ft_lstclear(&list, free);
    
    return 0;
}
```

## Installation

```bash
make
```

## Build Commands

- `make`: Build the library (creates libft.a)
- `make clean`: Remove object files
- `make fclean`: Remove object files and library
- `make re`: Rebuild the library

## Linking with Other Projects

To use libft in other projects:

```bash
# Compile with libft
gcc -c your_file.c -I/path/to/libft
gcc your_file.o /path/to/libft/libft.a -o your_program

# Or use Makefile
CFLAGS = -I/path/to/libft
LDFLAGS = -L/path/to/libft -lft
```

## Project Structure

```
libft/
├── libft.h              # Main header file
├── ft_strlen.c          # String length
├── ft_strdup.c          # String duplication
├── ft_strlcpy.c         # String copy with length
├── ft_strlcat.c         # String concatenation with length
├── ft_strncmp.c         # String comparison
├── ft_strchr.c          # Character search
├── ft_strrchr.c         # Reverse character search
├── ft_strnstr.c         # Substring search
├── ft_substr.c          # Substring extraction
├── ft_strjoin.c         # String joining
├── ft_strtrim.c         # String trimming
├── ft_split.c           # String splitting
├── ft_strmapi.c         # String mapping with index
├── ft_striteri.c        # String iteration with index
├── ft_memset.c          # Memory setting
├── ft_memcpy.c          # Memory copying
├── ft_memmove.c         # Memory moving
├── ft_memchr.c          # Memory character search
├── ft_memcmp.c          # Memory comparison
├── ft_calloc.c          # Memory allocation and zeroing
├── ft_isalpha.c         # Alphabetic character check
├── ft_isdigit.c         # Digit character check
├── ft_isalnum.c         # Alphanumeric character check
├── ft_isascii.c         # ASCII character check
├── ft_isprint.c         # Printable character check
├── ft_toupper.c         # Character to uppercase
├── ft_tolower.c         # Character to lowercase
├── ft_atoi.c            # String to integer conversion
├── ft_itoa.c            # Integer to string conversion
├── ft_putchar_fd.c      # Character output to file descriptor
├── ft_putstr_fd.c       # String output to file descriptor
├── ft_putendl_fd.c      # String output with newline
├── ft_putnbr_fd.c       # Number output to file descriptor
├── ft_lstnew.c          # List node creation
├── ft_lstadd_front.c    # Add node to front
├── ft_lstadd_back.c     # Add node to back
├── ft_lstsize.c         # List size
├── ft_lstlast.c         # Last node
├── ft_lstdelone.c       # Delete single node
├── ft_lstclear.c        # Clear list
├── ft_lstiter.c         # List iteration
├── ft_lstmap.c          # List mapping
└── Makefile
```

## Dependencies

- **Standard C Library**: For basic operations
- **System Headers**: For file operations and memory management

## Testing

The library can be tested with various scenarios:

### Basic Functionality
```c
// Test string functions
assert(ft_strlen("test") == 4);
assert(ft_strcmp(ft_strdup("test"), "test") == 0);

// Test memory functions
char *ptr = ft_calloc(10, sizeof(char));
assert(ptr != NULL);
free(ptr);

// Test character functions
assert(ft_isalpha('a') == 1);
assert(ft_isdigit('5') == 1);
```

### Edge Cases
```c
// Test with NULL pointers
assert(ft_strlen(NULL) == 0);  // Implementation dependent

// Test with empty strings
assert(ft_strlen("") == 0);

// Test with large numbers
assert(ft_atoi("2147483647") == INT_MAX);
```

## Performance Considerations

- **Efficient Algorithms**: Optimized implementations
- **Memory Management**: Proper allocation and cleanup
- **Error Handling**: Robust error checking
- **Portability**: Works across different platforms

