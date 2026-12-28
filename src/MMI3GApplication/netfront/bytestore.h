#ifndef NETFRONT_BYTESTORE_H
#define NETFRONT_BYTESTORE_H

void *lockHandle(void *handle) __asm__("FUN_08b03e80");
void unlockHandle(void *handle) __asm__("FUN_08b03ea8");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
char *duplicateBytes(const char *text, int length, void *context) __asm__("FUN_08b8f658");
int closeStream(void *stream, int mode) __asm__("FUN_08aee820");
void releaseHandle(void *handle) __asm__("FUN_08b03e3c");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");

#endif
