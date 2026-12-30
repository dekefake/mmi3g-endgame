/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHRIChangeStatusC1Ev=0x08218f4c */

#include "CHRISegmentId.h"

class CHRIChangeStatus;

class CHRINode {
public:
    void sendChangeStatus(CHRIChangeStatus &) __asm__("FUN_08217c3c");
    void sendRemoved() __asm__("FUN_08217d1c");
    void sendChangedWay() __asm__("FUN_08217d58");
    const CHRISegmentId &id() const __asm__("FUN_081fd2f0");
    void invalidate() __asm__("FUN_08217b98");

private:
    int m_pad0;
    CHRISegmentId m_id;
    int m_pad32[7];
    int m_60;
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

const CHRISegmentId &CHRINode::id() const
{
    return m_id;
}

void CHRINode::invalidate()
{
    m_60 = 0;
}
