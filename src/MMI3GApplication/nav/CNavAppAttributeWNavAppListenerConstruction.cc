/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavAppAttributeWNavAppListener=0x093ec950 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN15CNavAppListenerD2Ev=0x08178e4c _ZN31CNavAppAttributeWNavAppListenerD1Ev=0x08133918 _ZN31CNavAppAttributeWNavAppListenerD0Ev=0x08133948 _ZdlPv=0x0807e414 */

#pragma interface

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CNavAppListener {
public:
    virtual ~CNavAppListener();

    int m_4[3];
};

class CNavAppAttributeWNavAppListener : public CNavAppListener {
public:
    virtual ~CNavAppAttributeWNavAppListener();

private:
    CMostPayload m_16;
};

CNavAppAttributeWNavAppListener::~CNavAppAttributeWNavAppListener()
{
}
