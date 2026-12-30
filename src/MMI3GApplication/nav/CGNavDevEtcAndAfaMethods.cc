/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CGNavDevETCSM=0x0984b530 _ZN13CGNavDevETCSMD1Ev=0x08d9d4ac _ZN13CGNavDevETCSMD0Ev=0x08d9d3c0 _ZN15CGNavDevMachineD2Ev=0x08d84820 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZN13CEtcSubMemberD1Ev=0x08d9d368 _ZN14CEtcInfoMemberD1Ev=0x08d9c978 _ZN16CEtcStringBufferD1Ev=0x08d8e734 _ZN15CEtcStateMemberD1Ev=0x08d9d310 _ZN12CEtcLocationD1Ev=0x0834043a _ZN14CEtcRouteStoreD1Ev=0x08100ca8 _ZN11CEtcIntListD1Ev=0x0804d504 _ZN12CEtcCmdQueueD1Ev=0x08da41e0 _ZTV13CEtcInnerBase=0x0984b5c4 */
#include "CGNavDevStateMachines.h"

#pragma interface

class CGNavDevBroker {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void sendEvent(const CGNavDevEvent &event, CGNavDevMachine *sender);
};

class CGNavDevCtrlApi {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void notifyEtcReady(int ready);
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void notifyAfaMute(int muted);
    virtual void notifyAfaChannel(int approved);
};

class CEtcInnerBase {
public:
    virtual void v0();
};

struct CEtcCmdQueue { ~CEtcCmdQueue(); char m_d[108]; };
struct CEtcIntList { ~CEtcIntList(); char m_d[16]; };
struct CEtcRouteStore { ~CEtcRouteStore(); char m_d[88]; };
struct CEtcLocation { ~CEtcLocation(); char m_d[16]; };
struct CEtcStateMember { ~CEtcStateMember(); char m_d[20]; };
struct CEtcStringBuffer { ~CEtcStringBuffer(); char m_d[84]; };
struct CEtcInfoMember { ~CEtcInfoMember(); char m_d[12]; };
struct CEtcSubMember { ~CEtcSubMember(); char m_d[4]; };

class CGNavDevMachineExt : public CGNavDevMachine {
public:
    CGNavDevMachineExt();
    void baseOnConnected() __asm__("FUN_08d84a5c");
    void sendEventImpl(const CGNavDevEvent &event) __asm__("FUN_08d849fc");
};

class CEtcSecondaryBase {
public:
    virtual void sb0();
    virtual void sb1();
    virtual void sb2();
    virtual void sb3();
};

class CGNavDevETCSM : public CGNavDevMachine, public CEtcSecondaryBase, public CEtcInnerBase {
public:
    CGNavDevETCSM();
    virtual ~CGNavDevETCSM();
    virtual void ev0();
    virtual void ev1();
    virtual void ev2();
    virtual void ev3();
    virtual void ev4();
    virtual void ev5();
    virtual void ev6();
    virtual void ev7();
    virtual void ev8();
    virtual void ev9();
    virtual void ev10();
    virtual void ev11();
    void baseOnConnected() __asm__("FUN_08d84a5c");
    void onConnected() __asm__("FUN_08d9cbd4");
    void setReady(int ready) __asm__("FUN_08d9d060");
private:
    int m_pad28;
    int m_ready;
    CHBString m_str36;
    CEtcCmdQueue m_cmdQueue;
    CEtcIntList m_intList;
    CEtcRouteStore m_routeStore;
    CEtcLocation m_location;
    CHBString m_str268;
    CHBString m_str272;
    CEtcStateMember m_stateMember;
    CEtcStringBuffer m_buf296;
    CEtcStringBuffer m_buf380;
    CEtcInfoMember m_infoMember;
    CEtcSubMember m_subMember;
};

class CGNavDevAFASM : public CGNavDevMachineExt {
public:
    CGNavDevAFASM();
    virtual void av0();
    virtual void av1();
    virtual void av2();
    virtual void av3();
    virtual void av4();
    virtual void av5();
    virtual void av6();
    virtual void av7();
    virtual void av8();
    virtual void setMute(int muted);
    void setMuteImpl(int muted) __asm__("FUN_08d7a244");
    void setChannelImpl(int approved) __asm__("FUN_08d7a274");
    void onAudioReady() __asm__("FUN_08d7a108");
private:
    int m_pad20;
    int m_muted;
    int m_approved;
};

void CGNavDevMachineExt::sendEventImpl(const CGNavDevEvent &event)
{
    reinterpret_cast<CGNavDevBroker *>(m_broker)->sendEvent(event, this);
}

void CGNavDevETCSM::onConnected()
{
    baseOnConnected();
    setState(1);
}

CGNavDevETCSM::~CGNavDevETCSM()
{
}

void CGNavDevETCSM::setReady(int ready)
{
    m_ready = ready;
    reinterpret_cast<CGNavDevCtrlApi *>(controller())->notifyEtcReady(m_ready);
}

void CGNavDevAFASM::setMuteImpl(int muted)
{
    m_muted = muted;
    reinterpret_cast<CGNavDevCtrlApi *>(controller())->notifyAfaMute(muted);
}

void CGNavDevAFASM::setChannelImpl(int approved)
{
    m_approved = approved;
    reinterpret_cast<CGNavDevCtrlApi *>(controller())->notifyAfaChannel(approved);
}

void CGNavDevAFASM::onAudioReady()
{
    setMute(0);
    setState(1);
}

