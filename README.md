# Block Transfer (Blit) and Image Rotation Example in C

This repository provides a simple implementation of **block transfer operations (blits)** and a **recursive image rotation algorithm** in C. It demonstrates fundamental computer graphics concepts for manipulating pixel data efficiently.

## Overview

The code implements two core operations:

1. **Blit (Block Transfer)**: Copy rectangular blocks of pixels between images
2. **90° Image Rotation**: Recursively rotate square images using a divide-and-conquer approach

## Features

- **Pixel-based image representation** using 2D arrays
- **Memory-efficient blit operations** using `memcpy` for fast block transfers
- **Recursive rotation algorithm** that works on power-of-two image dimensions
- **Dynamic memory management** for image allocation and deallocation

## Code Structure

### Core Functions

#### `blit()`
```c
void blit(Pixel **dst, Pixel **src, int dstX, int dstY, int srcX, int srcY, int size);
```
Copies a square block of pixels from source to destination image at specified coordinates.

#### `rotate90Rec()`
```c
void rotate90Rec(Pixel **dst, Pixel **src, int dstX, int dstY, int srcX, int srcY, int n);
```
Recursively rotates an n×n block 90 degrees clockwise from source to destination.

### Helper Functions

- `allocateImage(int n)`: Allocates memory for an n×n image
- `freeImage(Pixel **image, int n)`: Frees allocated image memory

## Usage

### Compilation
```bash
gcc -o blit_example main.c
```

### Running the Example
```bash
./blit_example
```

The example program:
1. Creates a 4×4 source image with sequential pixel values
2. Rotates the image 90° clockwise using the recursive algorithm
3. Prints the rotated result

### Example Output
```
Rotated image:
 12   8   4   0 
 13   9   5   1 
 14  10   6   2 
 15  11   7   3 
```

## Algorithm Details

### Recursive Rotation
The rotation algorithm uses a divide-and-conquer approach:
- Divides the image into 4 quadrants
- Recursively processes each quadrant
- Base case: single pixel (n=1)
- Quadrants are rotated by repositioning them:
  - Top-left → Top-right
  - Top-right → Bottom-right  
  - Bottom-right → Bottom-left
  - Bottom-left → Top-left

### Blit Operation
The blit function efficiently copies pixel blocks using `memcpy` for optimal performance, operating on rows of pixels simultaneously.

## Customization

- **Pixel Format**: Modify the `Pixel` typedef to support different data types (RGB, etc.)
- **Image Dimensions**: Currently supports power-of-two sizes; extend for arbitrary dimensions
- **Rotation Angles**: The recursive approach can be adapted for other angles

## Dependencies

- Standard C libraries: `stdio.h`, `stdlib.h`, `string.h`
- No external dependencies required

## Limitations

- Images must have power-of-two dimensions for the rotation algorithm
- Currently uses grayscale pixels (unsigned char)
- Basic error handling (extend for production use)

## Educational Value

This code demonstrates:

- Computer graphics fundamentals
- Recursive algorithms
- Memory management in C
- Block operations on 2D data
- Divide-and-conquer strategies

