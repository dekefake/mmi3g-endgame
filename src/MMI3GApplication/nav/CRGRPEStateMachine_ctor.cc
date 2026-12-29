/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SWidgetFlags3setEi=0x082a4f18 _ZN14CManeuverStateC1Ev=0x082eaf1c _ZN15IManeuverScreenC2Ev=0x082bc770 _ZN15SAudiDescriptorC1Ev=0x082eb878 _ZN16CManeuverOptionsC1Ev=0x082a4ed8 _ZN18CRGRPEStateMachineC1Ev=0x082eb8a4 _ZTV18CRGRPEStateMachine=0x0947b828 */
#pragma interface

class IManeuverScreen {
public:
    IManeuverScreen();
    virtual ~IManeuverScreen();
};

struct SAudiDescriptor {
    SAudiDescriptor();

    int m_data[12];
};

class CManeuverState {
public:
    CManeuverState();

private:
    short m_state;
    short m_previous;
};

struct SWidgetFlags {
    int set(int flag);

    unsigned char m_flags;
};

struct CManeuverOptions {
    CManeuverOptions();

    SWidgetFlags m_sign;
    SWidgetFlags m_lanes;
    SWidgetFlags m_arrows;
};

class CRGRPEStateMachine : public IManeuverScreen {
public:
    CRGRPEStateMachine();
    virtual ~CRGRPEStateMachine();

private:
    SAudiDescriptor m_descriptor;
    CManeuverState m_state;
    CManeuverOptions m_options;
    int m_current;
    int m_next;
    int m_last;
};

CRGRPEStateMachine::CRGRPEStateMachine()
{
    m_options.m_sign.set(1);
    m_options.m_lanes.set(1);
    m_options.m_arrows.set(1);
    m_options.m_arrows.set(2);
    m_options.m_arrows.set(4);
    m_options.m_arrows.set(8);
    m_current = 0;
    m_next = 0;
    m_last = 0;
}
