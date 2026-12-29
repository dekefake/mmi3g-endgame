/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/navcore/kdv */
#include "kdvWay.h"

int currentPartLength(SKdvWayPos *pos, SKdvCheck check) __asm__("FUN_08eccd28");
int lengthToEnd(SKdvWayPos *pos, SKdvCheck check) __asm__("FUN_08ecd04c");
int lengthFromStart(SKdvWayPos *pos, SKdvCheck check) __asm__("FUN_08ecd0f0");
unsigned currentTwid(SKdvWayPos *pos, SKdvCheck check) __asm__("FUN_08ecd19c");
int currentLengthBefore(SKdvWayPos *pos, SKdvCheck check) __asm__("FUN_08ecd230");
int currentLengthAfter(SKdvWayPos *pos, SKdvCheck check) __asm__("FUN_08ecd2c4");

int wayPartLength(SKdvWayPos *pos) __asm__("FUN_08eccd7c");
int wayPosPartLength(SKdvWayPos *pos) __asm__("FUN_08eccd98");
int wayLengthToEnd(SKdvWayPos *pos) __asm__("FUN_08ecd0b8");
int wayPosLengthToEnd(SKdvWayPos *pos) __asm__("FUN_08ecd0d4");
int wayLengthFromStart(SKdvWayPos *pos) __asm__("FUN_08ecd164");
int wayPosLengthFromStart(SKdvWayPos *pos) __asm__("FUN_08ecd180");
unsigned wayCurrentTwid(SKdvWayPos *pos) __asm__("FUN_08ecd1f8");
unsigned wayPosCurrentTwid(SKdvWayPos *pos) __asm__("FUN_08ecd214");
int wayLengthBefore(SKdvWayPos *pos) __asm__("FUN_08ecd28c");
int wayPosLengthBefore(SKdvWayPos *pos) __asm__("FUN_08ecd2a8");
int wayLengthAfter(SKdvWayPos *pos) __asm__("FUN_08ecd320");
int wayPosLengthAfter(SKdvWayPos *pos) __asm__("FUN_08ecd33c");
int wayDistance(SKdvWayPos *pos) __asm__("FUN_08ecf8e8");
int wayPosDistance(SKdvWayPos *pos) __asm__("FUN_08ecf904");

int wayPartLength(SKdvWayPos *pos)
{
    return currentPartLength(pos, &updateWay);
}

int wayPosPartLength(SKdvWayPos *pos)
{
    return currentPartLength(pos, &updateWayPos);
}

int wayLengthToEnd(SKdvWayPos *pos)
{
    return lengthToEnd(pos, &updateWay);
}

int wayPosLengthToEnd(SKdvWayPos *pos)
{
    return lengthToEnd(pos, &updateWayPos);
}

int wayLengthFromStart(SKdvWayPos *pos)
{
    return lengthFromStart(pos, &updateWay);
}

int wayPosLengthFromStart(SKdvWayPos *pos)
{
    return lengthFromStart(pos, &updateWayPos);
}

unsigned wayCurrentTwid(SKdvWayPos *pos)
{
    return currentTwid(pos, &updateWay);
}

unsigned wayPosCurrentTwid(SKdvWayPos *pos)
{
    return currentTwid(pos, &updateWayPos);
}

int wayLengthBefore(SKdvWayPos *pos)
{
    return currentLengthBefore(pos, &updateWay);
}

int wayPosLengthBefore(SKdvWayPos *pos)
{
    return currentLengthBefore(pos, &updateWayPos);
}

int wayLengthAfter(SKdvWayPos *pos)
{
    return currentLengthAfter(pos, &updateWay);
}

int wayPosLengthAfter(SKdvWayPos *pos)
{
    return currentLengthAfter(pos, &updateWayPos);
}

int wayDistance(SKdvWayPos *pos)
{
    return distanceOf(pos, &updateWay);
}

int wayPosDistance(SKdvWayPos *pos)
{
    return distanceOf(pos, &updateWayPos);
}

