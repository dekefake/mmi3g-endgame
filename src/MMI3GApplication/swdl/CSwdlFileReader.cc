/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
#include "CASWDLString.h"
#include "libcImports.h"

struct CSwdlFileName {
    int prepare(const char *name, int from, int size) __asm__("FUN_086ec8d8");
    int read(const char *name, unsigned char *data, int size) __asm__("FUN_086ec9b4");
    int copy(const char *from, const char *to) __asm__("FUN_086ec338");
    int m_0[10];
};

class CSwdlFileReader {
public:
    virtual void v0();
    virtual void v1();
    virtual int put(const unsigned char *data) const;
    virtual int putByte(unsigned char value);
    virtual void v4();
    virtual void v5();
    virtual int putCount(int count);

    int putAll(const unsigned char *data, int size, int *done) __asm__("FUN_086e6dc8");
    int putList(const struct CByteList &list) __asm__("FUN_086e46d4");

    CSwdlFileName m_file;
    CASWDLString m_name;
    int m_38;
    int m_3c[3];
    int m_isOpen;
};

int CSwdlFileReader::putAll(const unsigned char *data, int size, int *done)
{
    int result = 1;
    if (data && !m_name.isEmpty()) {
        *done = 0;
        for (int i = 0; i < size; i++) {
            if (!put(data + i))
                break;
            ++*done;
        }
    } else {
        result = 0;
    }
    return result;
}

struct CByteList {
    int size() const __asm__("FUN_08698360");
    unsigned char *at(int index) const __asm__("FUN_0869f558");
};

int CSwdlFileReader::putList(const CByteList &list)
{
    int size = list.size();
    if (!putCount(size))
        return 0;
    for (int i = 0; i < size; i++) {
        if (!putByte(*list.at(i)))
            return 0;
    }
    return 1;
}
