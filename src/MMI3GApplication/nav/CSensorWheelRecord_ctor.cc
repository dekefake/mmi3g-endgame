/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CPosLogValuesC1Ei=0x0938789c _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZN18CSensorWheelRecordC1Eii=0x08f33e94 _ZTV18CSensorWheelRecord=0x099245b8 */
#pragma interface

class CCdmTraceEntry {
public:
    CCdmTraceEntry(int type);
    virtual void vf00();

    int m_4[7];
};

class CPosLogValues {
public:
    CPosLogValues(int value);

    int m_0[140];
};

class CSensorWheelRecord : public CCdmTraceEntry {
public:
    CSensorWheelRecord(int a, int b);

private:
    CPosLogValues m_values;
    int m_592;
    int m_596;
};

CSensorWheelRecord::CSensorWheelRecord(int a, int b) : CCdmTraceEntry(22), m_values(0), m_592(a), m_596(b)
{
}
