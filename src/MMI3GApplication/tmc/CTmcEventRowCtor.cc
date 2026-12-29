/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CTmcEventDataC2Ev=0x080f5a6c _ZN13CSwdlFileListC1Ev=0x08073e7c _ZTV12CTmcEventRow=0x093e2c9c _ZN12CTmcEventRowC1Ev=0x080f454c _ZN12CMostPayloadC1Ei=0x0807dc60 _ZTV11CTmcStation=0x0986c688 _ZN11CTmcStationC1Ev=0x08e49fb0 */
#pragma interface

extern char g_emptyStringData[] __asm__("d_09a31390");

class CSwdlFileList {
public:
    CSwdlFileList();
    int m_0;
};

class CTmcEventData {
public:
    CTmcEventData();
    virtual ~CTmcEventData();
    char m_pad4[124];
};

class CTmcEventRow : public CTmcEventData {
public:
    CTmcEventRow();
    virtual ~CTmcEventRow();

    int m_128;
    int m_132;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
    short m_156;
    int m_160;
    int m_164;
    CSwdlFileList m_list;
};

class CMostPayload {
public:
    CMostPayload(int size);
    char m_data[24];
};

class CTmcStation {
public:
    CTmcStation();
    virtual ~CTmcStation();

    int m_4;
    short m_8;
    char *m_name;
    int m_16;
    CMostPayload m_payload;
    int m_44;
};

CTmcEventRow::CTmcEventRow()
    : m_128(0)
    , m_132(0)
    , m_136(0)
    , m_140(0)
    , m_144(0)
    , m_148(0)
    , m_152(0)
    , m_156(0)
    , m_160(0)
    , m_164(0)
{
}

CTmcStation::CTmcStation()
    : m_4(0)
    , m_8(0)
    , m_name(g_emptyStringData)
    , m_16(0)
    , m_payload(14)
    , m_44(0)
{
}
