/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CCOMByteListC1ERK12CChannelList=0x08085a24 _ZN12CCOMByteListD1Ev=0x0808588c */
class CCOMByteList;
class CChannelList;
class CHBReportData;
class CSyncEndpoint;

class CCOMByteList {
public:
    CCOMByteList(const CChannelList &);
    ~CCOMByteList();

    int m_0[4];
};

class CHBReportData {
public:
    CHBReportData &operator=(const CCOMByteList &other) __asm__("FUN_08086194");

    int m_0;
};

class CSyncEndpoint {
public:
    void setChannels(const CChannelList &channels) __asm__("FUN_09036af0");
    void doSetChannels(CHBReportData) __asm__("FUN_0904341c");

    int m_0[2];
    CHBReportData m_8;
};

void CSyncEndpoint::setChannels(const CChannelList &channels)
{
    m_8 = CCOMByteList(channels);
    doSetChannels(m_8);
}
