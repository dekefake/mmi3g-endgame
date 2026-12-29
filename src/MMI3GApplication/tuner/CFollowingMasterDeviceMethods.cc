/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFollowingMasterDABQuality {
public:
    int m_0;
};

class CFollowingMasterFMQuality {
public:
    int m_0;
};

class CFollowingMasterDevice {
public:
    const CFollowingMasterFMQuality &getFMQualityTable() const __asm__("FUN_0920f5d4");
    const CFollowingMasterDABQuality &getDABQualityTable() const __asm__("FUN_0920f5e8");

private:
    int m_0[555];
    CFollowingMasterFMQuality m_fmQualityTable;
    int m_2224[117];
    CFollowingMasterDABQuality m_dabQualityTable;
};

const CFollowingMasterFMQuality &CFollowingMasterDevice::getFMQualityTable() const
{
    return m_fmQualityTable;
}

const CFollowingMasterDABQuality &CFollowingMasterDevice::getDABQualityTable() const
{
    return m_dabQualityTable;
}
