/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavRingIdListC2Ei=0x08072908 _ZN15CDSIPointerListC1Ei=0x086fa494 */

class CNavRingIdList {
public:
    CNavRingIdList(int value);

    int m_0[3];
};

class CDSIPointerList : public CNavRingIdList {
public:
    CDSIPointerList(int value);

private:
    int m_12;
};

CDSIPointerList::CDSIPointerList(int value)
    : CNavRingIdList(value)
{
    m_12 = 0;
}
