#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef unsigned char Pixel;

void blit(Pixel **dst, Pixel **src, int dstX, int dstY, int srcX, int srcY, int size) {
    for (int i = 0; i < size; i++) {
        memcpy(&dst[dstY + i][dstX], &src[srcY + i][srcX], size * sizeof(Pixel));
    }
}

void rotate90Rec(Pixel **dst, Pixel **src, int dstX, int dstY, int srcX, int srcY, int n) {
    if (n == 1) {
        // Base case: single pixel copy rotated (same location for 1x1)
        dst[dstY][dstX] = src[srcY][srcX];
        return;
    }

    int half = n / 2;

    rotate90Rec(dst, src, dstX + half, dstY, srcX, srcY, half);
    rotate90Rec(dst, src, dstX + half, dstY + half, srcX + half, srcY, half);
    rotate90Rec(dst, src, dstX, dstY + half, srcX + half, srcY + half, half);
    rotate90Rec(dst, src, dstX, dstY, srcX, srcY + half, half);
}

Pixel **allocateImage(int n) {
    Pixel **image = malloc(n * sizeof(Pixel *));
    for (int i = 0; i < n; ++i) {
        image[i] = malloc(n * sizeof(Pixel));
    }
    return image;
}

void freeImage(Pixel **image, int n) {
    for (int i = 0; i < n; ++i) {
        free(image[i]);
    }
    free(image);
}

int main() {
    int n = 4;
    Pixel **src = allocateImage(n);
    Pixel **dst = allocateImage(n);

    for (int y = 0; y < n; y++)
        for (int x = 0; x < n; x++)
            src[y][x] = y * n + x;

    rotate90Rec(dst, src, 0, 0, 0, 0, n);
    printf("Rotated image:\n");
    for (int y = 0; y < n; y++) {
        for (int x = 0; x < n; x++) {
            printf("%3d ", dst[y][x]);
        }
        printf("\n");
    }
    freeImage(src, n);
    freeImage(dst, n);
    return 0;
}

