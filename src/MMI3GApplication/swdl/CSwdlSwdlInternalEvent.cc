/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSwdlSwdlInternalEventBaseC2ERK10CSwdlEvent=0x086d83c8 _ZN22CSwdlSwdlInternalEventC1ERK10CSwdlEvent=0x086d8400 _ZTV22CSwdlSwdlInternalEvent=0x095cbeac */

#pragma interface

void *operator new(unsigned size) throw();

class CSwdlEvent;

class CSwdlSwdlInternalEventBase {
public:
    CSwdlSwdlInternalEventBase(const CSwdlEvent &data);
    virtual ~CSwdlSwdlInternalEventBase();

private:
    int m_4[6];
};

class CSwdlSwdlInternalEvent : public CSwdlSwdlInternalEventBase {
public:
    CSwdlSwdlInternalEvent(const CSwdlEvent &data);
    virtual ~CSwdlSwdlInternalEvent();
};

CSwdlSwdlInternalEvent::CSwdlSwdlInternalEvent(const CSwdlEvent &data) : CSwdlSwdlInternalEventBase(data)
{
}

CSwdlSwdlInternalEvent *createCSwdlSwdlInternalEvent(const CSwdlEvent &data) __asm__("FUN_086d8424");

CSwdlSwdlInternalEvent *createCSwdlSwdlInternalEvent(const CSwdlEvent &data)
{
    return new CSwdlSwdlInternalEvent(data);
}
