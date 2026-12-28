#ifndef NETFRONT_SLIMHANDLE_H
#define NETFRONT_SLIMHANDLE_H

void *lockHandle(void *handle) __asm__("FUN_08b03e80");
void unlockHandle(void *handle) __asm__("FUN_08b03ea8");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
int closeStream(void *stream, int mode) __asm__("FUN_08aee820");
void *shareStream(void *stream) __asm__("FUN_08aeea40");
void releaseHandle(void *handle) __asm__("FUN_08b03e3c");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
char *lockString(void *string) __asm__("FUN_08b03f08");
void unlockString(void *string) __asm__("FUN_08b03f30");
int stringHandleLength(void *string) __asm__("FUN_08b8f848");

#endif
