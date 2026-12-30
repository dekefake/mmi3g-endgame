/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CCdmTraceEndC1Eiii=0x08f3431c _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZTV12CCdmTraceEnd=0x099245f4 */
#pragma interface

class CCdmTraceEntry {
public:
    CCdmTraceEntry(int type);
    virtual void vf00();

    int m_4[7];
};

class CCdmTraceEnd : public CCdmTraceEntry {
public:
    CCdmTraceEnd(int b, int c, int d);

private:
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

CCdmTraceEnd::CCdmTraceEnd(int b, int c, int d) : CCdmTraceEntry(70), m_32(b), m_36(c), m_40(0), m_44(0), m_48(d)
{
}
