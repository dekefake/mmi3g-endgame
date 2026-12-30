/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData;
class CMostHandle;
class CNavSegmentId;
class SNCUpdate;

class CNavExDeviceTrailManagement {
public:
    void responseWP_TrailStore(const CMostHandle &, const CNavSegmentId &) __asm__("FUN_08e20cc0");
    void responseHRI_TrailStoreMetaInfo(const CMostHandle &, const CNavSegmentId &) __asm__("FUN_08e20d6c");
    void responseHRI_TrailVisibility(const CMostHandle &, const CNavSegmentId &) __asm__("FUN_08e20e18");
    void responseHRI_TrailDelete(const CMostHandle &, const CNavSegmentId &) __asm__("FUN_08e20ec4");

    char m_data[4];
};

class CNavDeviceNavTrailMgtCtrl {
public:
    void handleTrailList(const SNCUpdate &update) __asm__("FUN_081c4f90");
    void handleTrailDelete(const SNCUpdate &update) __asm__("FUN_081c4fbc");
    void handleTrailRename(const SNCUpdate &update) __asm__("FUN_081c4fe8");
    void handleTrailExport(const SNCUpdate &update) __asm__("FUN_081c5014");

    char m_unused0[168];
    SData *m_168;
    CNavExDeviceTrailManagement m_172;
};

class CMostHandle {
public:
    char m_data0[16];
};

class CNavSegmentId {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[124];
    CMostHandle m_124;
    CNavSegmentId m_140;
};

void CNavDeviceNavTrailMgtCtrl::handleTrailList(const SNCUpdate &update)
{
    SData *data = m_168;
    m_172.responseWP_TrailStore(data->m_124, data->m_140);
}

void CNavDeviceNavTrailMgtCtrl::handleTrailDelete(const SNCUpdate &update)
{
    SData *data = m_168;
    m_172.responseHRI_TrailStoreMetaInfo(data->m_124, data->m_140);
}

void CNavDeviceNavTrailMgtCtrl::handleTrailRename(const SNCUpdate &update)
{
    SData *data = m_168;
    m_172.responseHRI_TrailVisibility(data->m_124, data->m_140);
}

void CNavDeviceNavTrailMgtCtrl::handleTrailExport(const SNCUpdate &update)
{
    SData *data = m_168;
    m_172.responseHRI_TrailDelete(data->m_124, data->m_140);
}
