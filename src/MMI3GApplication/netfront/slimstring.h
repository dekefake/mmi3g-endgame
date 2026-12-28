#ifndef NETFRONT_SLIMSTRING_H
#define NETFRONT_SLIMSTRING_H

enum {
    CTYPE_UPPER = 1,
    CTYPE_LOWER = 2,
    CTYPE_DIGIT = 0x10,
    CTYPE_XDIGIT = 0x80,
    CTYPE_SPACE = 0x204,
    CTYPE_NEWLINE = 0x400
};

enum { SEPARATOR_SKIP, SEPARATOR_IN_REST, SEPARATOR_DROP, SEPARATOR_IN_TOKEN };

typedef struct Tokenizer {
    const unsigned char *rest;
    int restLength;
    const unsigned char *token;
    int tokenLength;
} Tokenizer;

extern const unsigned int characterClass[256] __asm__("d_097784b8");
extern const unsigned char upperCase[256] __asm__("d_097788b8");
extern const unsigned char lowerCase[256] __asm__("d_097789b8");
extern const char digitsLower[] __asm__("s_09778440");
extern const char digitsUpper[] __asm__("s_09778468");
extern const char hexUpper[] __asm__("s_09778490");
extern const char hexLower[] __asm__("s_097784a4");

int copyBytes(char *to, const char *from, int length) __asm__("FUN_08a67958");
int formatUnsigned(char *to, unsigned int value) __asm__("FUN_08a67980");
int formatSigned(char *to, int value) __asm__("FUN_08a679dc");
int formatRadix(char *to, int value, unsigned int radix, int upper) __asm__("FUN_08a67ad8");
int formatUnsignedRadix(char *to, unsigned int value, unsigned int radix, int upper) __asm__("FUN_08a67b7c");
int formatPadded(char *to, unsigned int value, unsigned int radix, unsigned char fill, int width, int upper) __asm__("FUN_08a67c08");
int urlEncode(char *to, const unsigned char *from, int length, int upper) __asm__("FUN_08a67ce8");
int urlDecode(char *to, const unsigned char *from, int length) __asm__("FUN_08a67db4");
int collapseSpaces(char *to, const unsigned char *from, int length, int trim) __asm__("FUN_08a67e9c");
int hexEncode(char *to, const unsigned char *from, int length, int upper) __asm__("FUN_08a67f5c");
int encodeCharacter(char *to, int code) __asm__("FUN_08a678cc");
int convertCase(char *to, const unsigned char *from, int length, int lower) __asm__("FUN_08a67904");

void *findByte(const void *data, int byte, int length) __asm__("FUN_08a67fd0");
int compareMemory(const void *a, const void *b, int length) __asm__("FUN_08a68090");
void *copyMemory(void *to, const void *from, int length) __asm__("FUN_08a6812a");
void *moveMemory(void *to, const void *from, int length) __asm__("FUN_08a681b8");
void *setMemory(void *to, int byte, int length) __asm__("FUN_08a68268");
int stringLength(const char *text) __asm__("FUN_08a69288");
char *copyString(char *to, const char *from) __asm__("FUN_08a69328");
int compareString(const unsigned char *a, const unsigned char *b) __asm__("FUN_08a694a4");

void splitLast(Tokenizer *t, const unsigned char *at, int left, int found, int separator, int mode) __asm__("FUN_08a682ee");
int splitLastByte(Tokenizer *t, int byte, int mode) __asm__("FUN_08a68358");
int splitLastNotClass(Tokenizer *t, unsigned int mask, int mode) __asm__("FUN_08a683a4");
void splitFirst(Tokenizer *t, const unsigned char *at, int left, int found, int separator, int mode) __asm__("FUN_08a68400");
int nextWordOutsideClass(Tokenizer *t, unsigned int mask) __asm__("FUN_08a68460");
int nextWordOutsideSet(Tokenizer *t, const unsigned char *set) __asm__("FUN_08a684cc");
int splitClass(Tokenizer *t, unsigned int mask, int mode) __asm__("FUN_08a68550");
int splitClassOrSet(Tokenizer *t, unsigned int mask, int mode, const unsigned char *set) __asm__("FUN_08a685a8");
int splitNotClass(Tokenizer *t, unsigned int mask, int mode) __asm__("FUN_08a6862c");
int splitSet(Tokenizer *t, const unsigned char *set, int mode) __asm__("FUN_08a686f4");
int splitNotSet(Tokenizer *t, const unsigned char *set, int mode) __asm__("FUN_08a68758");
int splitString(Tokenizer *t, const char *separator, int mode) __asm__("FUN_08a687b4");
int splitStringNoCase(Tokenizer *t, const char *separator, int mode) __asm__("FUN_08a688dc");
int splitByte(Tokenizer *t, int byte, int mode) __asm__("FUN_08a68a10");
int splitByteNoCase(Tokenizer *t, int byte, int mode) __asm__("FUN_08a68a78");
int splitLine(Tokenizer *t, int mode) __asm__("FUN_08a68ad4");
void skipSpaces(const unsigned char **text, int *length) __asm__("FUN_08a68b54");
void trimSpaces(const unsigned char **text, int *length) __asm__("FUN_08a68b90");

int hashBytes(const unsigned char *data, int length) __asm__("FUN_08a68c00");
int hashString(const unsigned char *text) __asm__("FUN_08a68c50");
int hashBytesNoCase(const unsigned char *data, int length) __asm__("FUN_08a68c9c");
int equalBytes(const char *a, int aLength, const char *b, int bLength) __asm__("FUN_08a68cf8");
int equalBytesNoCase(const unsigned char *a, int aLength, const unsigned char *b, int bLength) __asm__("FUN_08a68d70");
int startsWith(const char *text, int length, const char *prefix, int prefixLength) __asm__("FUN_08a68df4");
int startsWithNoCase(const unsigned char *text, int length, const unsigned char *prefix, int prefixLength) __asm__("FUN_08a68e70");
int digitValue(unsigned char c) __asm__("FUN_08a68f00");
int parseSigned(const unsigned char *text, int length, const unsigned char **rest, int *restLength, int radix, int *overflow) __asm__("FUN_08a68f48");
unsigned int parseUnsigned(const unsigned char *text, int length, const unsigned char **rest, int *restLength, int radix, int *overflow) __asm__("FUN_08a690fc");

#endif
