/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CSwdlEvent=0x095c57a8 _ZN10CSwdlEventC1Ei=0x086b3878 _ZN10CSwdlEventD1Ev=0x086b3890 */

#pragma interface

class CSwdlEvent {
public:
    CSwdlEvent(int value);
    virtual ~CSwdlEvent();

private:
    int m_4;
};

CSwdlEvent::CSwdlEvent(int value)
{
    m_4 = value;
}

CSwdlEvent::~CSwdlEvent()
{
}
