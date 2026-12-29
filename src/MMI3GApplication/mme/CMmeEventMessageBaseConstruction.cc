/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CMmeEventMessageBase=0x094f87d0 _ZN9CMmeEventD1Ev=0x083e33e8 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN20CMmeEventMessageBaseD1Ev=0x083d44f4 _ZN20CMmeEventMessageBaseD0Ev=0x083d4524 _ZdlPv=0x0807e414 */

#pragma interface

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[5];
};

class CMmeEvent {
public:
    ~CMmeEvent();

    int m_0;
};

class CMmeEventMessageBase : public CHBInternalEvent {
public:
    virtual ~CMmeEventMessageBase();

private:
    CMmeEvent m_24;
};

CMmeEventMessageBase::~CMmeEventMessageBase()
{
}
