/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHRIChangeStatusC1Ev=0x08218f4c */
class CHRIChangeStatus;

class CHRINode {
public:
    void sendChangeStatus(CHRIChangeStatus &) __asm__("FUN_08217c3c");
    void sendRemoved() __asm__("FUN_08217d1c");
    void sendChangedWay() __asm__("FUN_08217d58");
};

class CRouteStatusFlags {
public:
    void set(int) __asm__("FUN_08218f64");
};

class CHRIChangeStatus : public CRouteStatusFlags {
public:
    CHRIChangeStatus();

    int m_pad[3];
};

void sendChangeStatus(CHRINode *hriNode) __asm__("FUN_08217d94");

void CHRINode::sendRemoved()
{
    CHRIChangeStatus hriChangeStatus;
    hriChangeStatus.set(16);
    sendChangeStatus(hriChangeStatus);
}

void CHRINode::sendChangedWay()
{
    CHRIChangeStatus hriChangeStatus;
    hriChangeStatus.set(8);
    sendChangeStatus(hriChangeStatus);
}

void sendChangeStatus(CHRINode *hriNode)
{
    CHRIChangeStatus hriChangeStatus;
    hriChangeStatus.set(32);
    hriNode->sendChangeStatus(hriChangeStatus);
}
