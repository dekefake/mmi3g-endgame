/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CProfileColorTable {
public:
    int m_0;
};

class CProfileTintTable {
public:
    int m_0;
};

class CProfileVideoStandardTable {
public:
    int m_0;
};

class CProfileVideoViewportTable {
public:
    int m_0;
};

class CProfileVideoWatchdogTable {
public:
    int m_0;
};

class CVideoDataMapper {
public:
    CProfileColorTable *profileColorTable() __asm__("FUN_0842e0d4");
    CProfileTintTable *profileTintTable() __asm__("FUN_0842e0e8");
    CProfileVideoStandardTable *profileVideoStandardTable() __asm__("FUN_0842e0fc");
    CProfileVideoViewportTable *profileVideoViewportTable() __asm__("FUN_0842e110");
    CProfileVideoWatchdogTable *profileVideoWatchdogTable() __asm__("FUN_0842e124");

private:
    int m_0[39];
    CProfileColorTable m_profileColorTable;
    int m_160[15];
    CProfileTintTable m_profileTintTable;
    int m_224[15];
    CProfileVideoStandardTable m_profileVideoStandardTable;
    int m_288[15];
    CProfileVideoViewportTable m_profileVideoViewportTable;
    int m_352[15];
    CProfileVideoWatchdogTable m_profileVideoWatchdogTable;
};

CProfileColorTable *CVideoDataMapper::profileColorTable()
{
    return &m_profileColorTable;
}

CProfileTintTable *CVideoDataMapper::profileTintTable()
{
    return &m_profileTintTable;
}

CProfileVideoStandardTable *CVideoDataMapper::profileVideoStandardTable()
{
    return &m_profileVideoStandardTable;
}

CProfileVideoViewportTable *CVideoDataMapper::profileVideoViewportTable()
{
    return &m_profileVideoViewportTable;
}

CProfileVideoWatchdogTable *CVideoDataMapper::profileVideoWatchdogTable()
{
    return &m_profileVideoWatchdogTable;
}
