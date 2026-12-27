/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
#include "SotTimeReducer.h"

unsigned int squareRoot(long long value) __asm__("FUN_09382efc");

static inline int isAtLeast(long long product, long long length, int numerator, int denominator)
{
    length = length << 1;
    return product * denominator >= numerator * length;
}

static inline int isAbove(long long product, long long length, int numerator, int denominator)
{
    length = length << 1;
    if (product * denominator > numerator * length)
        return 0;
    return 1;
}

int SotTimeReducer::isInRange()
{
    int x;
    int y;
    int isSwapped = 0;
    cornerFromStart(Last, &x, &y, 0);
    if (magnitude(x) < magnitude(y)) {
        int swapped = x;
        x = y;
        y = swapped;
        isSwapped = 1;
    }
    int cornerX;
    int cornerY;
    cornerFromStart(Corner, &cornerX, &cornerY, isSwapped);
    long long xSquare = x * x;
    long long cornerXSquare = cornerX * cornerX;
    long long dx = x - cornerX;
    long long dxSquare = dx * dx;
    long long ySquare = y * y;
    long long cornerYSquare = cornerY * cornerY;
    long long dy = y - cornerY;
    long long dySquare = dy * dy;
    long long product = dxSquare + cornerXSquare - xSquare + (dySquare + cornerYSquare - ySquare);
    long long length = dxSquare + dySquare;
    length = squareRoot(length * (cornerXSquare + cornerYSquare));
    if (!isAtLeast(product, length, -6223, 6319))
        return 0;
    return isAbove(product, length, 0, 1);
}
