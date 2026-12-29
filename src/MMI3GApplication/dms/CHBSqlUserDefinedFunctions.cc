/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 strlen=0x0804cc08 sqlite3_value_type=0x080492b8 sqlite3_value_int64=0x0804afb4 sqlite3_result_int64=0x0804a1ec sqlite3_result_null=0x08049280 sqlite3_value_double=0x0804bfc8 sqlite3_result_double=0x080499b8 sqlite3_value_text=0x0804945c sqlite3_value_int=0x08049d54 sqlite3_result_text=0x0804b510 sqlite3MallocRaw=0x0804c310 sqlite3FreeX=0x08049654 sprintf=0x0804bf58 strncpy=0x0804b1ac */
#include "CHBString.h"

struct sqlite3_context;
struct sqlite3_value;

enum { SQLITE_INTEGER = 1, SQLITE_NULL = 5 };

extern "C" {
int sqlite3_value_type(sqlite3_value *value);
long long sqlite3_value_int64(sqlite3_value *value);
double sqlite3_value_double(sqlite3_value *value);
const char *sqlite3_value_text(sqlite3_value *value);
int sqlite3_value_int(sqlite3_value *value);
void sqlite3_result_int64(sqlite3_context *context, long long value);
void sqlite3_result_null(sqlite3_context *context);
void sqlite3_result_double(sqlite3_context *context, double value);
void sqlite3_result_text(sqlite3_context *context, const char *text, int size, void (*release)(void *));
void *sqlite3MallocRaw(int size, int isManaged);
void sqlite3FreeX(void *data);
int sprintf(char *text, const char *format, ...);
char *strncpy(char *to, const char *from, unsigned size);
unsigned strlen(const char *text);
}

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void toUpperCase(CHBString &text) __asm__("FUN_08c79a20");
void toLowerCase(CHBString &text) __asm__("FUN_08c79a3c");

extern const char sourceFile[] __asm__("s_09489d48");
extern const char firstFormat[] __asm__("s_09489d68");
extern const char nextFormat[] __asm__("s_09489d6c");

void sqlPowerOfTwo(sqlite3_context *context, int count, sqlite3_value **values) __asm__("FUN_08332f58");
void sqlCharacterAt(sqlite3_context *context, int count, sqlite3_value **values) __asm__("FUN_08333010");
void sqlConcat(sqlite3_context *context, int count, sqlite3_value **values) __asm__("FUN_083330e4");
void sqlLower(sqlite3_context *context, int count, sqlite3_value **values) __asm__("FUN_083331ac");
void sqlUpper(sqlite3_context *context, int count, sqlite3_value **values) __asm__("FUN_08333264");

void sqlPowerOfTwo(sqlite3_context *context, int count, sqlite3_value **values)
{
    if (count != 1)
        hbAssertFailed(35, sourceFile);
    switch (sqlite3_value_type(values[0])) {
    case SQLITE_INTEGER: {
        long long value = sqlite3_value_int64(values[0]);
        sqlite3_result_int64(context, value * value);
        break;
    }
    case SQLITE_NULL:
        sqlite3_result_null(context);
        break;
    default: {
        double value = sqlite3_value_double(values[0]);
        sqlite3_result_double(context, value * value);
        break;
    }
    }
}

void sqlCharacterAt(sqlite3_context *context, int count, sqlite3_value **values)
{
    if (count != 2)
        hbAssertFailed(63, sourceFile);
    const unsigned char *start = (const unsigned char *)sqlite3_value_text(values[0]);
    if (!start)
        return;
    const unsigned char *next = start + 1;
    int index = sqlite3_value_int(values[1]);
    if (index < 0)
        hbAssertFailed(69, sourceFile);
    int size = 0;
    bool isSearching = true;
    while (isSearching && *start) {
        while (*next && (*next & 0xc0) == 0x80)
            next++;
        size++;
        if (index > size) {
            start = next;
            next++;
        } else {
            isSearching = false;
        }
    }
    if (*start)
        size = next - start;
    else
        size = 0;
    sqlite3_result_text(context, (const char *)start, size, (void (*)(void *))-1);
}

void sqlConcat(sqlite3_context *context, int count, sqlite3_value **values)
{
    int size = 0;
    for (int i = 0; i < count; i++) {
        const char *text = sqlite3_value_text(values[i]);
        if (text)
            size += strlen(text);
    }
    size++;
    char *result = (char *)sqlite3MallocRaw(size, 1);
    for (int i = 0; i < count; i++) {
        const char *text = sqlite3_value_text(values[i]);
        if (i == 0)
            sprintf(result, firstFormat, text);
        else
            sprintf(result, nextFormat, result, text);
    }
    result[size - 1] = 0;
    sqlite3_result_text(context, result, size - 1, sqlite3FreeX);
}

void sqlLower(sqlite3_context *context, int count, sqlite3_value **values)
{
    if (count != 1)
        hbAssertFailed(139, sourceFile);
    const char *text = sqlite3_value_text(values[0]);
    if (text) {
        int size = strlen(text);
        CHBString lower(text);
        toLowerCase(lower);
        char *result = (char *)sqlite3MallocRaw(lower.size() + 1, 1);
        strncpy(result, lower.c_str(), lower.size() + 1);
        result[size] = 0;
        sqlite3_result_text(context, result, size, sqlite3FreeX);
    }
}

void sqlUpper(sqlite3_context *context, int count, sqlite3_value **values)
{
    if (count != 1)
        hbAssertFailed(163, sourceFile);
    const char *text = sqlite3_value_text(values[0]);
    if (text) {
        int size = strlen(text);
        CHBString upper(text);
        toUpperCase(upper);
        char *result = (char *)sqlite3MallocRaw(upper.size() + 1, 1);
        strncpy(result, upper.c_str(), upper.size() + 1);
        result[size] = 0;
        sqlite3_result_text(context, result, size, sqlite3FreeX);
    }
}
