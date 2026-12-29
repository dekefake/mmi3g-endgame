/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV15CLwtTimesDetail=0x09a1e3c8 _ZN15CLwtEntryDetailC2Ei=0x08f1e55c _ZN15CLwtTimesDetailC1Eii=0x08f1e628 _ZTV27CLwtSDSDataCollectorStrList=0x09921d08 _ZN27CLwtSDSDataCollectorStrListC1Eiii=0x08f218e0 */
#pragma interface

void initMemberAlpha(int, int, int) __asm__("FUN_08f1e604");
void destroyCLwtSDSDataCollectorBase(int, int, int, int) __asm__("FUN_08f207a4");

class CLwtEntryDetail {
public:
    CLwtEntryDetail(int);
    virtual void vf0();
};

class CLwtTimesDetail : public CLwtEntryDetail {
public:
    CLwtTimesDetail(int b, int c);
    virtual void vf0();

protected:
    int m_pad0;
    int m_8;
};

class CLwtSDSDataCollectorStrList {
public:
    CLwtSDSDataCollectorStrList(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
};

CLwtTimesDetail::CLwtTimesDetail(int b, int c) : CLwtEntryDetail(8)
{
    initMemberAlpha((int)&m_8, b, c);
}

CLwtSDSDataCollectorStrList::CLwtSDSDataCollectorStrList(int b, int c, int d)
{
    m_4 = 0;
    m_12 = 0;
    m_8 = 0;
    destroyCLwtSDSDataCollectorBase((int)this, b, c, d);
}
