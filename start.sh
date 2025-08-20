#!/bin/bash

# Libft Startup Script

echo "=== Libft Startup Script ==="
echo "Building Libft..."

# Check if we're in the right directory
if [ ! -f "Makefile" ]; then
    echo "Error: Makefile not found. Please run this script from the libft directory."
    exit 1
fi

# Clean previous build
echo "Cleaning previous build..."
make fclean

# Build the project
echo "Building project..."
make

# Check if build was successful
if [ $? -eq 0 ]; then
    echo "Build successful!"
    echo ""
    echo "Library created: libft.a"
    echo ""
    echo "To use this library in other projects:"
    echo "  gcc -c your_file.c -I/path/to/libft"
    echo "  gcc your_file.o libft.a -o your_program"
    echo ""
    echo "Or in Makefile:"
    echo "  CFLAGS = -I/path/to/libft"
    echo "  LDFLAGS = -L/path/to/libft -lft"
    echo ""
    echo "Available functions:"
    echo "  String: ft_strlen, ft_strdup, ft_strlcpy, ft_strlcat, ft_strncmp"
    echo "  Memory: ft_memset, ft_memcpy, ft_memmove, ft_calloc"
    echo "  Char: ft_isalpha, ft_isdigit, ft_isalnum, ft_toupper, ft_tolower"
    echo "  Convert: ft_atoi, ft_itoa"
    echo "  List: ft_lstnew, ft_lstadd_back, ft_lstclear, etc."
    echo "  Output: ft_putchar_fd, ft_putstr_fd, ft_putnbr_fd"
    echo ""
    echo "Include in your code:"
    echo "  #include \"libft.h\""
    echo ""
    echo "Build commands:"
    echo "  make        - Build library"
    echo "  make clean  - Remove object files"
    echo "  make fclean - Remove objects and library"
    echo "  make re     - Rebuild everything"
else
    echo "Build failed! Please check for compilation errors."
    exit 1
fi 