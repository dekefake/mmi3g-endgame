/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z8hbMemsetPvij=0x0804b7cc _ZN13CCdmTraceDataC2Ei=0x08e94ac8 _ZN14CCdmTraceEntryC1Ei=0x08e94ad8 _ZTV14CCdmTraceEntry=0x0943028c */
#pragma interface

void hbMemset(void *data, int value, unsigned size);

class CCdmTraceData {
public:
    CCdmTraceData(int value);

private:
    int m_value;
};

class CCdmTraceEntry : public CCdmTraceData {
public:
    CCdmTraceEntry(int value);
    virtual ~CCdmTraceEntry();

private:
    int m_text[6];
};

CCdmTraceEntry::CCdmTraceEntry(int value) : CCdmTraceData(value)
{
    hbMemset(m_text, 0, sizeof(m_text));
}
