/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV42CMostConfigManagerLocalServiceRequestEvent=0x093d3900 _ZN11MOSTMessageD1Ev=0x0808cdc0 _ZN26CHBServiceRequestEventBaseD2Ev=0x08073880 _ZN42CMostConfigManagerLocalServiceRequestEventD1Ev=0x08065780 _ZN42CMostConfigManagerLocalServiceRequestEventD0Ev=0x080657b0 _ZdlPv=0x0807e414 _ZN42CMostConfigManagerLocalServiceRequestEventD2Ev=0x08065464 */

#pragma interface

class CHBServiceRequestEventBase {
public:
    virtual ~CHBServiceRequestEventBase();

    int m_4[9];
};

class MOSTMessage {
public:
    ~MOSTMessage();

    int m_0;
};

class CMostConfigManagerLocalServiceRequestEvent : public CHBServiceRequestEventBase {
public:
    virtual ~CMostConfigManagerLocalServiceRequestEvent();

private:
    MOSTMessage m_40;
};

CMostConfigManagerLocalServiceRequestEvent::~CMostConfigManagerLocalServiceRequestEvent()
{
}
