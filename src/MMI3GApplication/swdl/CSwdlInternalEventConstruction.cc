/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSwdlInternalEvent=0x095cbec8 _ZN10CSwdlEventD1Ev=0x086b3890 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN18CSwdlInternalEventD1Ev=0x086d851c _ZN18CSwdlInternalEventD0Ev=0x086d854c _ZdlPv=0x0807e414 _ZN18CSwdlInternalEventD2Ev=0x086d8398 */

#pragma interface

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[4];
};

class CSwdlEvent {
public:
    ~CSwdlEvent();

    int m_0;
};

class CSwdlInternalEvent : public CHBInternalEvent {
public:
    virtual ~CSwdlInternalEvent();

private:
    CSwdlEvent m_20;
};

CSwdlInternalEvent::~CSwdlInternalEvent()
{
}
