/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZN14CTmcSdtpRecordC1EiiPKcj=0x08f34e74 _ZTV14CTmcSdtpRecord=0x0992467c */
#pragma interface

class CCdmTraceEntry {
public:
    CCdmTraceEntry(int type);
    virtual void vf00();

    int m_4[7];
};

class CTmcSdtpRecord : public CCdmTraceEntry {
public:
    CTmcSdtpRecord(int b, int c, const char *text, unsigned size);

private:
    int m_32;
    const char *m_text;
    unsigned m_size;
    int m_44;
};

CTmcSdtpRecord::CTmcSdtpRecord(int b, int c, const char *text, unsigned size)
    : CCdmTraceEntry(73), m_32(b), m_text(text), m_size(size), m_44(c)
{
}
