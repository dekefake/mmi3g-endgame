/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN17CGdbWayAttributesC1Ev=0x08cb3ca4 _ZN18CGdbAreaAttributesC1Ev=0x08cb3cf8 _ZN28CGdbRefTableDirectoryPointerC1Ev=0x08cb4c2c _ZN22CHeapObjectBasePointerC1Ev=0x080b8be0 _ZN13CGdbBlobEntryC1Ev=0x08cb7028 _ZN18CGdbRouteTileEntryC1Ev=0x08cb70d0 _ZTV13CGdbRouteTile=0x09820f54 _ZN11CHeapObjectC2EhP22CHeapObjectBasePointer=0x080b6a3c _ZN20CGdbRouteTileContentC1Ev=0x09250c70 _ZN13CGdbRouteTileC1Ej=0x08cb75e4 _ZN19CGdbRouteKnotKillerD1Ev=0x08cba8ac _ZTV10CGdbMrdWay=0x098234a4 _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN13CGdbMrdObjectD2Ev=0x08cbefbc _ZN10CGdbMrdWayD1Ev=0x08cbdeb0 _ZN17CGdbRoutePositionC1Ev=0x08cc2860 _ZN18CHeapObjectPointerC2ER22CHeapObjectBasePointer=0x08cc48b4 _ZN24CISLitDirectoryReferenceC1Ev=0x08cc4df8 _ZN15CISGdbLitTablesC1Ev=0x08cc4e28 _ZN25CISGdbLitDirectoryPointerC1Ev=0x08cc4e6c _ZN14CISLitIteratorC2Ev=0x08cc7440 _ZN12CISLitParserC1EP21CISLitDirectoryReader=0x08ccea40 _ZN12CISLitBufferC1Ev=0x08cdb7f0 _ZN17CISLitIndexBufferC1Ev=0x08cdbeb0 _ZN18CLitPoiTilePointerC1Ev=0x08cdeea8 _ZN17CLitPoiTileHeaderC1Eji=0x08cdeedc */

#pragma interface

class CISLitDirectoryReader;

class CGdbAreaAttributes {
public:
    CGdbAreaAttributes();
    void init(int value7) __asm__("FUN_08cb3cb0");
};

class CHeapObjectBasePointer {
public:
    CHeapObjectBasePointer();
    int getAndAdd() __asm__("FUN_080b8cec");

    int m_0;
};

class CGdbBlobEntry {
public:
    CGdbBlobEntry();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CHeapObjectBasePointer m_32;
};

class CGdbMrdObject {
public:
    virtual ~CGdbMrdObject();

    int m_4[16];
};

class CHeapReference {
public:
    ~CHeapReference();

    int m_0;
};

class CGdbMrdWay : public CGdbMrdObject {
public:
    virtual ~CGdbMrdWay();

    CHeapReference m_68;
    int m_72[5];
    CHeapReference m_92;
    CHeapReference m_96;
};

class CGdbRefTableDirectoryPointer {
public:
    CGdbRefTableDirectoryPointer();

    int m_0;
};

class CGdbRouteKnotKiller {
public:
    ~CGdbRouteKnotKiller();
};

class CGdbRoutePosition {
public:
    CGdbRoutePosition();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CHeapObject {
public:
    CHeapObject(unsigned char value, CHeapObjectBasePointer *heapObjectBasePointer);
    virtual ~CHeapObject();

    int m_4[6];
};

class CGdbRouteTileContent {
public:
    CGdbRouteTileContent();

    int m_0;
};

class CGdbRouteTile : public CHeapObject {
public:
    CGdbRouteTile(unsigned int value);
    virtual ~CGdbRouteTile();

    CGdbRouteTileContent m_28;
    int m_32[10];
    unsigned m_72;
    int m_76;
};

class CGdbRouteTileEntry {
public:
    CGdbRouteTileEntry();

    int m_0;
    CHeapObjectBasePointer m_4;
};

class CGdbWayAttributes {
public:
    CGdbWayAttributes();
    void init(int value7) __asm__("FUN_08cb3b54");
};

class CHeapObjectPointer {
public:
    CHeapObjectPointer(CHeapObjectBasePointer &heapObjectBasePointer);
    void init(CHeapObjectBasePointer &heapObjectBasePointer) __asm__("FUN_08cc48b4");

    int m_0;
};

class CISGdbLitDirectoryPointer {
public:
    CISGdbLitDirectoryPointer();

    int m_0;
};

class CISGdbLitTables {
public:
    CISGdbLitTables();

    int m_0;
    int m_4;
    int m_8;
};

class CISLitBuffer {
public:
    CISLitBuffer();

    int m_0;
    int m_4;
    int m_8;
};

class CISLitDirectoryReference {
public:
    CISLitDirectoryReference();

    int m_0;
};

class CISLitIndexBuffer {
public:
    CISLitIndexBuffer();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CISLitIterator {
public:
    CISLitIterator();

    int m_0[626];
};

class CISLitParser : public CISLitIterator {
public:
    CISLitParser(CISLitDirectoryReader *isLitDirectoryReader);

    CISLitDirectoryReader *m_2504;
    int m_2508;
    int m_2512;
    int m_2516;
};

class CLitPoiTileHeader {
public:
    CLitPoiTileHeader(unsigned int value1, int value2);

    unsigned m_0;
    int m_4;
};

class CLitPoiTilePointer {
public:
    CLitPoiTilePointer();

    int m_tile;
};

CGdbWayAttributes::CGdbWayAttributes()
{
    init(0);
}

CGdbAreaAttributes::CGdbAreaAttributes()
{
    init(0);
}

CGdbRefTableDirectoryPointer::CGdbRefTableDirectoryPointer()
{
    m_0 = 0;
}

CGdbBlobEntry::CGdbBlobEntry()
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0), m_28(0)
{
}

CGdbRouteTileEntry::CGdbRouteTileEntry()
{
    m_0 = -1;
}

CGdbRouteTile::CGdbRouteTile(unsigned int value)
    : CHeapObject(23, 0)
{
    m_72 = value;
    m_76 = 0;
}

CGdbRouteKnotKiller::~CGdbRouteKnotKiller()
{
}

CGdbMrdWay::~CGdbMrdWay()
{
}

CGdbRoutePosition::CGdbRoutePosition()
{
    m_0 = -1;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
}

void CHeapObjectPointer::init(CHeapObjectBasePointer &heapObjectBasePointer)
{
    m_0 = heapObjectBasePointer.getAndAdd();
}

CISLitDirectoryReference::CISLitDirectoryReference()
{
    m_0 = 0;
}

CISGdbLitTables::CISGdbLitTables()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CISGdbLitDirectoryPointer::CISGdbLitDirectoryPointer()
{
    m_0 = 0;
}

CISLitParser::CISLitParser(CISLitDirectoryReader *isLitDirectoryReader)
{
    m_2504 = isLitDirectoryReader;
    m_2508 = 0;
    m_2512 = -1;
    m_2516 = 0;
}

CISLitBuffer::CISLitBuffer()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CISLitIndexBuffer::CISLitIndexBuffer()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_0 = 0;
}

CLitPoiTilePointer::CLitPoiTilePointer()
{
    m_tile = 0;
}

CLitPoiTileHeader::CLitPoiTileHeader(unsigned int value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}
