/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN14CISLitLocationC1Eit=0x08c9e3b0 _ZN22CHeapObjectBasePointerD1Ev=0x080b8bec _ZN13CGdbBlobEntryD1Ev=0x08cb7044 _ZN17CGdbRefTableEntryD1Ev=0x08cb709c _ZN16CGdbTileGeometryD1Ev=0x09250d14 _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN24CGdbRoutePartDescriptionD1Ev=0x08cb7598 _ZN24CGdbRouteTileBuilderDataD1Ev=0x08cae8fc _ZN21CGGdbRouteTileBuilderD1Ev=0x08cb8ba8 _ZN19CISGdbLitBlockEntryD1Ev=0x08cc6f18 _ZN12CISLitReaderC2Ev=0x08cd0698 _ZN17CISLitReaderStateC1Ev=0x08cc73ac _ZN17CISLitRangeReaderC1Ev=0x08cc73fc */

class CHeapReference {
public:
    ~CHeapReference();

    int m_0;
};

class CGdbRouteTileBuilderData {
public:
    ~CGdbRouteTileBuilderData();

    int m_0;
};

class CHydraPool {
public:
    void destroy() __asm__("FUN_08cad8dc");

    int m_0;
};

class CGGdbRouteTileBuilder {
public:
    ~CGGdbRouteTileBuilder();

    int m_0[10];
    int m_40;
    int m_44;
    int m_48[26];
    CHeapReference m_152;
    int m_156[5];
    CHeapReference m_176;
    int m_180[4];
    CGdbRouteTileBuilderData m_196;
    int m_200[6];
    CGdbRouteTileBuilderData m_224;
    int m_228[10];
    CHeapReference m_268;
    CHeapReference m_272;
    CHeapReference m_276;
    int m_280[2];
    CHydraPool m_288;
};

class CHeapObjectBasePointer {
public:
    ~CHeapObjectBasePointer();
    void clear() __asm__("FUN_080b8e50");

    int m_0;
};

class CGdbBlobEntry {
public:
    ~CGdbBlobEntry();

    int m_0[8];
    CHeapObjectBasePointer m_32;
};

class CGdbRefTableEntry {
public:
    ~CGdbRefTableEntry();

    int m_0[2];
    CHeapObjectBasePointer m_8;
};

class CGdbTileGeometry {
public:
    ~CGdbTileGeometry();

    int m_0;
};

class CGdbRoutePartDescription {
public:
    ~CGdbRoutePartDescription();
    void clear() __asm__("FUN_08cb89c4");

    int m_0[2];
    CHeapReference m_8;
    CHeapReference m_12;
    int m_16[17];
    CGdbTileGeometry m_84;
};

class CISGdbLitBlockEntry {
public:
    ~CISGdbLitBlockEntry();

    int m_0[3];
    CHeapObjectBasePointer m_12;
};

class CISLitLocation {
public:
    CISLitLocation(int value1, unsigned short value2);

    int m_0;
    unsigned short m_4;
};

class CISLitReader {
public:
    CISLitReader();

    int m_0[48];
};

class CISLitReaderState {
public:
    CISLitReaderState();

    int m_0;
};

class CISLitRangeReader : public CISLitReader {
public:
    CISLitRangeReader();
    void resetRange() __asm__("FUN_08cceda0");

    CISLitReaderState m_192;
};

CISLitLocation::CISLitLocation(int value1, unsigned short value2)
{
    m_0 = value1;
    m_4 = value2;
}

CGdbBlobEntry::~CGdbBlobEntry()
{
    m_32.clear();
}

CGdbRefTableEntry::~CGdbRefTableEntry()
{
    m_8.clear();
}

CGdbRoutePartDescription::~CGdbRoutePartDescription()
{
    clear();
}

CGGdbRouteTileBuilder::~CGGdbRouteTileBuilder()
{
    m_40 = 0;
    m_44 = 0;
    m_288.destroy();
}

CISGdbLitBlockEntry::~CISGdbLitBlockEntry()
{
    m_12.clear();
}

CISLitRangeReader::CISLitRangeReader()
{
    resetRange();
}
