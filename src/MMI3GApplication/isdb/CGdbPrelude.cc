/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: _ZN11CDataBufferC1Ei=0x0924b5dc _ZN11CDataBufferD1Ev=0x0924b5ec _ZN14CBlockIteratorC1EPKvj=0x080b625e */
#include "CGdb.h"
#include "CBlockIterator.h"
#include "CDataBuffer.h"
#include "CGnTrace.h"

extern const CGnTraceContext traceReadPrelude __asm__("d_0981fb0c");

enum { ReadOk, ReadFailed, ReadInvalid, ReadUnknown, ReadNoMemory };
enum { PreludeSize = 24 };

struct SPrelude {
    int m_values[6];
};

static inline int isUnsupported(int version)
{
    return (unsigned)(version - 32) > 19 || (unsigned)(version - 39) <= 10;
}

int CGdb::readPrelude(int *version, unsigned *databaseId, unsigned short *headerOffset, unsigned short *headerSize)
{
    unsigned magic = 0;
    CGnTraceScope trace(&traceReadPrelude);
    CGnTraceNull null;
    CDataBuffer buffer(0);
    SPrelude prelude;
    if (!buffer.allocate(PreludeSize))
        return ReadNoMemory;
    if (!read(0, buffer.getData(), PreludeSize))
        return ReadFailed;
    CBlockIterator iterator(buffer.getData(), 0);
    if ((magic = iterator.readUInt32()) != 0xdeadbeef)
        return ReadInvalid;
    int number = iterator.readUInt32();
    *version = number;
    if (isUnsupported(number))
        return ReadInvalid;
    if (iterator.readChar() != 'f')
        return ReadInvalid;
    if (!iterator.readChar())
        return ReadInvalid;
    if (*version > 25)
        *databaseId = iterator.readUInt32();
    else
        *databaseId = 0;
    *headerOffset = iterator.readUInt32();
    *headerSize = iterator.readUInt16();
    return ReadOk;
}
