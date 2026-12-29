/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CLwtEntryDetailC2Ei=0x08f1e55c _ZN15CLwtTimesDetailC1Eii=0x08f1e628 _ZTV15CLwtTimesDetail=0x09a1e3c8 */
#pragma interface

class CLwtEntryDetail {
public:
    CLwtEntryDetail(int type);
    virtual void vf00();

    int m_4;
};

class SLwtTimeValue {
public:
    void init(int value, int count) __asm__("FUN_08f1e604");

private:
    int m_0;
};

class CLwtTimesDetail : public CLwtEntryDetail {
public:
    CLwtTimesDetail(int value, int count);

private:
    SLwtTimeValue m_value;
};

CLwtTimesDetail::CLwtTimesDetail(int value, int count) : CLwtEntryDetail(8)
{
    m_value.init(value, count);
}
