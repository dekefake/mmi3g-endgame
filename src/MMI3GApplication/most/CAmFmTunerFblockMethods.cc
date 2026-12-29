/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SAmFmTunerFblockData {
public:
    int m_0;
};

class CAmFmTunerFblock {
public:
    SAmFmTunerFblockData *vf08() __asm__("FUN_084e06b0");
    SAmFmTunerFblockData *vf0c() __asm__("FUN_084e06c8");

private:
    int m_0[10085];
    SAmFmTunerFblockData m_40340;
    int m_40344[155];
    SAmFmTunerFblockData m_40964;
};

SAmFmTunerFblockData *CAmFmTunerFblock::vf08()
{
    return &m_40340;
}

SAmFmTunerFblockData *CAmFmTunerFblock::vf0c()
{
    return &m_40964;
}
