#ifndef NETSERVICES_H
#define NETSERVICES_H

typedef unsigned char byte;
typedef unsigned short word;

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *previous;
    struct List *list;
} ListNode;

typedef struct List {
    ListNode *next;
    ListNode *previous;
    word lock;
    word count;
} List;

typedef struct Buffer {
    ListNode node;
    word type;
    word m_14;
    byte *memory;
    byte *payload;
    word length;
    byte priority;
    byte telegramId;
    byte handle;
    byte m_29[3];
    void *callback;
    byte *data;
    byte *tail;
    word units;
    word dataLength;
    word tailLength;
    word m_50;
} Buffer;

void lockEnter(word lock) __asm__("FUN_093724b8");
void lockLeave(word lock) __asm__("FUN_093724d8");

void listInit(List *list, word lock) __asm__("FUN_093bc4ac");
void listAppend(List *list, ListNode *node) __asm__("FUN_093bc2bc");
void listAppendLocked(List *list, Buffer *buffer) __asm__("FUN_093bc5e8");
void listPrepend(List *list, ListNode *node) __asm__("FUN_093bc62c");
void listPrependLocked(List *list, Buffer *buffer) __asm__("FUN_093bc650");
void listRemove(ListNode *node) __asm__("FUN_093bc694");
ListNode *listTakeFirst(List *list) __asm__("FUN_093bc6c0");
Buffer *listTakeFirstLocked(List *list) __asm__("FUN_093bc6e8");
void listInsertAfter(List *list, ListNode *position, ListNode *node) __asm__("FUN_093bc958");

byte *bufferData(Buffer *buffer) __asm__("FUN_093bc24c");
word bufferLength(Buffer *buffer) __asm__("FUN_093bc262");
void bufferReset(Buffer *buffer, word headroom) __asm__("FUN_093bc296");
void bufferFreeMemory(Buffer *buffer) __asm__("FUN_093bc2e0");
void bufferFree(Buffer *buffer) __asm__("FUN_093bc448");
void bufferPoolInit(int *exhausted) __asm__("FUN_093bc4c8");
Buffer *bufferAllocate(word size, word headroom, byte type) __asm__("FUN_093bc72c");
Buffer *bufferAllocateMinimum(word size) __asm__("FUN_093bc8cc");
byte *bufferPush(Buffer *buffer, word size) __asm__("FUN_093bc8f0");
void bufferSkipData(Buffer *buffer) __asm__("FUN_093bc910");
word bufferTailLength(Buffer *buffer) __asm__("FUN_093bc930");
void bufferExhausted(void) __asm__("FUN_093bc97c");

#endif
