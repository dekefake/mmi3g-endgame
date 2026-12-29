/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDriveSlotList;

class CGDriveIf {
public:
    void updateSlotInformation(const CDriveSlotList &slots) __asm__("FUN_083cb2c4");

    int m_0;
};

class CGDriveImpl {
public:
    void updateSlotInformation(const CDriveSlotList &slots) __asm__("FUN_083c96e0");

private:
    int m_0[2];
    CGDriveIf m_8;
};

void CGDriveImpl::updateSlotInformation(const CDriveSlotList &slots)
{
    m_8.updateSlotInformation(slots);
}
