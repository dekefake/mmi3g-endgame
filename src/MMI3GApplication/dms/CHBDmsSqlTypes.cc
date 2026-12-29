/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListIiE7reserveEi=0x0806de0c */
#include "CHBByteStream.h"
#include "CHBList.h"
#include "CHBOutputStream.h"
#include "CHBString.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0806232e");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBOutputStream &writeList(const CHBList<int> &list, CHBOutputStream &stream) __asm__("FUN_0832de64");
CHBInputStream &readList(CHBList<int> &list, CHBInputStream &stream) __asm__("FUN_0832e070");

template <> void CHBList<int>::reserve(int n);

extern const char equal[] __asm__("s_0948989c");
extern const char notEqual[] __asm__("s_094898a0");
extern const char less[] __asm__("s_094898a4");
extern const char lessEqual[] __asm__("s_094898a8");
extern const char greater[] __asm__("s_094898ac");
extern const char greaterEqual[] __asm__("s_094898b0");

enum {
    DMS_EQUAL,
    DMS_NOT_EQUAL,
    DMS_LESS,
    DMS_LESS_EQUAL,
    DMS_GREATER,
    DMS_GREATER_EQUAL
};

class CHBDmsSqlFormatter {
public:
    CHBString operatorText(const int &comparison) const __asm__("FUN_0832cdfc");
};

struct CHBDmsSqlOrder {
    CHBString m_column;
    unsigned m_direction;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsSqlOrder &order) __asm__("FUN_0832cf40");

CHBString CHBDmsSqlFormatter::operatorText(const int &comparison) const
{
    if (comparison == DMS_EQUAL) {
        CHBString text(equal);
        return text;
    }
    if (comparison == DMS_NOT_EQUAL) {
        CHBString text(notEqual);
        return text;
    }
    if (comparison == DMS_LESS) {
        CHBString text(less);
        return text;
    }
    if (comparison == DMS_LESS_EQUAL) {
        CHBString text(lessEqual);
        return text;
    }
    if (comparison == DMS_GREATER) {
        CHBString text(greater);
        return text;
    }
    if (comparison == DMS_GREATER_EQUAL) {
        CHBString text(greaterEqual);
        return text;
    }
    CHBString text;
    return text;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsSqlOrder &order)
{
    stream >> order.m_column;
    unsigned direction;
    stream >> direction;
    order.m_direction = direction;
    return stream;
}

CHBOutputStream &writeList(const CHBList<int> &list, CHBOutputStream &stream)
{
    int count = list.m_count;
    stream << count << list.m_default;
    for (int i = 0; i < list.m_count; i++)
        stream << list.m_data[i];
    return stream;
}

CHBInputStream &readList(CHBList<int> &list, CHBInputStream &stream)
{
    int count = 0;
    stream >> count >> list.m_default;
    list.reserve(count);
    for (int i = 0; i < count; i++)
        stream >> list.m_data[i];
    list.m_count = count;
    return stream;
}
