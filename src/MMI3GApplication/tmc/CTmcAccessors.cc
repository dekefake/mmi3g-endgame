/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGTmcEventStyles;
class CGTmcEventStylesElement;
class CSGTmcWindowStub;
class CTmcAreaKey;
class CTmcCarPosition;
class CTmcEventText;
class CTmcLocationDecoder;
class CTmcLocationDecoderElement;
class CTmcOpenRoad;
class CTmcSharedMemory;
class CTmcSharedMemoryData;
class CTmcStorageId;
class SPhonemeSettings;

class CSGTmcWindowStub {
public:
    bool isEqual(CSGTmcWindowStub *other) __asm__("FUN_080ed388");

    int m_0;
};

class CTmcStorageId {
public:
    bool isEqual(CTmcStorageId *other) __asm__("FUN_080f9048");

    int m_0;
    unsigned m_4;
};

class CTmcAreaKey {
public:
    int operator<(const CTmcAreaKey &other) const __asm__("FUN_080fae0c");

    int m_0[2];
    unsigned m_8;
};

class CTmcSharedMemoryData {
public:
    int m_0[8];
    unsigned m_32;
};

class CTmcSharedMemory {
public:
    int flag(CTmcSharedMemoryData *tmcSharedMemoryData) __asm__("FUN_080fb06c");
    int flag2(CTmcSharedMemoryData *tmcSharedMemoryData) __asm__("FUN_080fb080");
};

class CTmcLocationDecoderElement {
public:
    int m_0[9];
};

class CTmcLocationDecoder {
public:
    CTmcLocationDecoderElement *at(int value) __asm__("FUN_0825e50c");

    CTmcLocationDecoderElement m_0[1];
};

class CTmcOpenRoad {
public:
    int isUsed() __asm__("FUN_08266c8c");

    int m_0;
};

class SPhonemeSettings {
public:
    int m_0[3];
    int m_12;
};

class CTmcCarPosition {
public:
    int value() __asm__("FUN_08267cb0");
};

class CTmcEventText {
public:
    bool vf08(CTmcEventText *other) __asm__("FUN_085b0168");

    int m_0[10];
    int m_40;
};

class CGTmcEventStyles {
public:
    unsigned priority(unsigned short code) const __asm__("FUN_0926e0d4");

    int m_0[360];
    CGTmcEventStylesElement *m_1440;
    unsigned m_1444;
};

class CGTmcEventStylesElement {
public:
    int m_0;
    int m_4;
};

extern SPhonemeSettings phonemeSettings __asm__("d_09874a28");

bool CSGTmcWindowStub::isEqual(CSGTmcWindowStub *other)
{
    return m_0 == other->m_0;
}

bool CTmcStorageId::isEqual(CTmcStorageId *other)
{
    return m_4 > other->m_4;
}

int CTmcAreaKey::operator<(const CTmcAreaKey &other) const
{
    return m_8 > other.m_8;
}

int CTmcSharedMemory::flag(CTmcSharedMemoryData *tmcSharedMemoryData)
{
    return (tmcSharedMemoryData->m_32 >> 2) & 1;
}

int CTmcSharedMemory::flag2(CTmcSharedMemoryData *tmcSharedMemoryData)
{
    return (tmcSharedMemoryData->m_32 >> 1) & 1;
}

CTmcLocationDecoderElement *CTmcLocationDecoder::at(int value)
{
    return &m_0[value];
}

int CTmcOpenRoad::isUsed()
{
    return (unsigned)~m_0 >> 31;
}

int CTmcCarPosition::value()
{
    return phonemeSettings.m_12;
}

bool CTmcEventText::vf08(CTmcEventText *other)
{
    return m_40 > other->m_40;
}

unsigned CGTmcEventStyles::priority(unsigned short code) const
{
    unsigned result = 255;
    if (m_1440 && code < m_1444)
        result = (unsigned char)m_1440[code].m_0;
    return result;
}
