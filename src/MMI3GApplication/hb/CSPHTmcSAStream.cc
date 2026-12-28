/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const char sourceFile[] __asm__("s_09989954");

struct StringList {
    int count() const { return m_count; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_count;
    int m_4[3];
};

struct IdList {
    int count() const { return m_count; }
    const int &at(int index) const __asm__("FUN_080a0610");

    int m_count;
    int m_4[3];
};

struct NumberList {
    int count() const { return m_count; }
    const int &at(int index) const __asm__("FUN_080d3950");

    int m_count;
    int m_4[3];
};

struct TmcMessageResult {
    int m_0;
    unsigned m_4;
    unsigned m_8;
    CHBString m_12;
    CHBString m_16;
    StringList m_20;
    IdList m_36;
    int m_52;
    int m_56;
    int m_60;
    unsigned m_64;
    unsigned m_68;
    unsigned m_72;
    unsigned m_76;
    unsigned m_80;
    CHBString m_84;
    CHBString m_88;
    unsigned m_92;
    unsigned m_96;
    unsigned m_100;
    unsigned m_104;
    unsigned m_108;
    CHBString m_112;
    unsigned m_116;
    CHBString m_120;
    int m_124;
    int m_128;
    CHBString m_132;
    int m_136;
    unsigned m_140;
    unsigned m_144;
    CHBString m_148;
    bool m_152;
    CHBString m_156;
    NumberList m_160;
    CHBString m_176;
    unsigned m_180;
};

class CSPHTmcSAStream {
public:
    void put(const TmcMessageResult &item) __asm__("FUN_0905afd8");

private:
    void writeInt64(long long value) __asm__("FUN_087000d4");
    void writeInt32(int value) __asm__("FUN_0870018c");
    void writeInt8(short value) __asm__("FUN_08700200");
    void writeBool(int value) __asm__("FUN_08700344");
    void writeString(const CHBString &value) __asm__("FUN_08700698");
};

void CSPHTmcSAStream::put(const TmcMessageResult &item)
{
    if (!this)
        hbAssertFailed(776, sourceFile);
    writeInt64(item.m_4);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_8);
    if (lockStatus(&saLock) != -1)
        return;
    {
        CHBString text(item.m_12);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    {
        CHBString text(item.m_16);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    {
        CHBString text(item.m_84);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    {
        CHBString text(item.m_88);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    {
        int count = item.m_20.count();
        writeInt32(count);
        if (lockStatus(&saLock) != -1)
            return;
        for (int i = 0; i < count; ++i) {
            CHBString text(item.m_20.at(i));
            writeString(text);
            if (lockStatus(&saLock) != -1)
                return;
        }
    }
    {
        int count = item.m_36.count();
        writeInt32(count);
        if (lockStatus(&saLock) != -1)
            return;
        for (int i = 0; i < count; ++i) {
            writeInt32(item.m_36.at(i));
            if (lockStatus(&saLock) != -1)
                return;
        }
    }
    writeBool(item.m_52);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_92);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_96);
    if (lockStatus(&saLock) != -1)
        return;
    writeBool(item.m_56);
    if (lockStatus(&saLock) != -1)
        return;
    writeBool(item.m_60);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_64);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_68);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_72);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_76);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_80);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_100);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_104);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_108);
    if (lockStatus(&saLock) != -1)
        return;
    {
        CHBString text(item.m_112);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    writeInt64(item.m_116);
    if (lockStatus(&saLock) != -1)
        return;
    {
        CHBString text(item.m_120);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    writeBool(item.m_124);
    if (lockStatus(&saLock) != -1)
        return;
    writeBool(item.m_128);
    if (lockStatus(&saLock) != -1)
        return;
    {
        CHBString text(item.m_132);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    writeBool(item.m_136);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_140);
    if (lockStatus(&saLock) != -1)
        return;
    writeInt64(item.m_144);
    if (lockStatus(&saLock) != -1)
        return;
    {
        CHBString text(item.m_148);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    writeInt8(item.m_152);
    if (lockStatus(&saLock) != -1)
        return;
    {
        CHBString text(item.m_156);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    {
        int count = item.m_160.count();
        writeInt32(count);
        if (lockStatus(&saLock) != -1)
            return;
        for (int i = 0; i < count; ++i) {
            writeInt32(item.m_160.at(i));
            if (lockStatus(&saLock) != -1)
                return;
        }
    }
    {
        CHBString text(item.m_176);
        writeString(text);
        if (lockStatus(&saLock) != -1)
            return;
    }
    writeInt64(item.m_180);
    lockStatus(&saLock);
}
