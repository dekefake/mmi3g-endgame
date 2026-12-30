/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CSwdlLock.h"
#include "CSwdlString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sDataContainerFile[] __asm__("s_095b7760");
extern CSwdlMutex containerMutex __asm__("d_09ce3c30");

class CASWDownloadCtrlMediumSlots {
public:
    void setSlotFlag(char value, int slot) __asm__("FUN_0867cc24");
    unsigned char slotFlag(int slot) const __asm__("FUN_0867cd0c");
    void setSlotPath(const CSwdlString &path, int slot) __asm__("FUN_0867cc88");
    void setSlotState(int state, int slot) __asm__("FUN_0867ce30");
    int slotState(int slot) const __asm__("FUN_0867ce94");
    void setSlotCount(int count, int slot) __asm__("FUN_0867cf24");
    int slotCount(int slot) const __asm__("FUN_0867cf88");

private:
    char m_0[729];
    unsigned char m_flag1;
    unsigned char m_flag2;
    unsigned char m_flag4;
    CSwdlString m_path1;
    CSwdlString m_path2;
    CSwdlString m_path4;
    int m_state1;
    int m_state2;
    int m_state4;
    int m_count1;
    int m_count2;
    int m_count4;
};

void CASWDownloadCtrlMediumSlots::setSlotFlag(char value, int slot)
{
    CSwdlLock lock(&containerMutex);
    if (slot == 1)
        m_flag1 = value;
    else if (slot == 2)
        m_flag2 = value;
    else if (slot == 4)
        m_flag4 = value;
}

unsigned char CASWDownloadCtrlMediumSlots::slotFlag(int slot) const
{
    CSwdlLock lock(&containerMutex);
    if (slot == 1)
        return m_flag1;
    if (slot == 2)
        return m_flag2;
    if (slot == 4)
        return m_flag4;
    return 0;
}

void CASWDownloadCtrlMediumSlots::setSlotPath(const CSwdlString &path, int slot)
{
    CSwdlLock lock(&containerMutex);
    if (slot == 1)
        m_path1 = path;
    else if (slot == 2)
        m_path2 = path;
    else if (slot == 4)
        m_path4 = path;
}

void CASWDownloadCtrlMediumSlots::setSlotState(int state, int slot)
{
    CSwdlLock lock(&containerMutex);
    if (slot == 1)
        m_state1 = state;
    else if (slot == 2)
        m_state2 = state;
    else if (slot == 4)
        m_state4 = state;
}

int CASWDownloadCtrlMediumSlots::slotState(int slot) const
{
    CSwdlLock lock(&containerMutex);
    if (slot == 1)
        return m_state1;
    if (slot == 2)
        return m_state2;
    if (slot == 4)
        return m_state4;
    hbAssertFailed(8265, sDataContainerFile);
    return 0;
}

void CASWDownloadCtrlMediumSlots::setSlotCount(int count, int slot)
{
    CSwdlLock lock(&containerMutex);
    if (slot == 1)
        m_count1 = count;
    else if (slot == 2)
        m_count2 = count;
    else if (slot == 4)
        m_count4 = count;
}

int CASWDownloadCtrlMediumSlots::slotCount(int slot) const
{
    CSwdlLock lock(&containerMutex);
    if (slot == 1)
        return m_count1;
    if (slot == 2)
        return m_count2;
    if (slot == 4)
        return m_count4;
    return 0;
}
