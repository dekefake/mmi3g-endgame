/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN14CSwdlTocReaderC1EPKc=0x086e4084 _ZN14CSwdlTocReaderD1Ev=0x086e40b8 _ZN12CSwdlTocListC1Ev=0x086cfdfc _ZN12CSwdlTocListD1Ev=0x08643568 _ZN13CSwdlTocEntryC1ERK12CASWDLStringhii=0x086df2d8 _ZN13CSwdlTocEntryD1Ev=0x086df378 */
#include "CASWDLString.h"

class CSwdlTocReader {
public:
    CSwdlTocReader(const char *name);
    ~CSwdlTocReader();
    void open() __asm__("FUN_086e413a");
    int readText(int size, CASWDLString &text) __asm__("FUN_086e41f8");
    int readByte(unsigned char &value) __asm__("FUN_086e414c");
    int readNumber(int &value) __asm__("FUN_086e41a4");
    unsigned remaining() const { return m_end > m_at ? m_end - m_at : 0; }
    int m_0[4];
    unsigned m_end;
    unsigned m_at;
};

class CSwdlTocEntry {
public:
    CSwdlTocEntry(const CASWDLString &name, unsigned char kind, int version, int size);
    ~CSwdlTocEntry();
    int m_0[20];
};

class CSwdlTocList {
public:
    CSwdlTocList();
    ~CSwdlTocList();
    void append(const CSwdlTocEntry &entry) __asm__("FUN_086483f0");
    int m_0[23];
};

struct CSwdlTocListener {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void tocRead(const CSwdlTocList &list);
};

struct CSwdlTocSource {
    int m_0[106];
    int m_name;
};

CSwdlTocSource *tocSource(int device) __asm__("FUN_08766530");
const char *tocName(int *name) __asm__("FUN_0809baa4");

class CSwdlTocWorker {
public:
    int readToc() __asm__("FUN_086d00f8");
    int m_0[23];
    int m_device;
    int m_60;
    CSwdlTocListener *m_listener;
};

int CSwdlTocWorker::readToc()
{
    CSwdlTocReader reader(tocName(&tocSource(m_device)->m_name));
    reader.open();
    CSwdlTocList list;
    CASWDLString name;
    unsigned char kind = 0;
    int version = 0;
    int size = 0;
    do {
        if (!reader.readText(255, name) || !reader.readByte(kind) || !reader.readNumber(version) || !reader.readNumber(size))
            return 0;
        list.append(CSwdlTocEntry(name, kind, version, size));
    } while (reader.remaining());
    m_listener->tocRead(list);
    return 1;
}
