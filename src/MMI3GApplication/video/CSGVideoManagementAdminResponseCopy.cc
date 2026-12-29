/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSGVideoManagementAdminResponseList {
public:
    void init() __asm__("FUN_084298e4");
    int assign(const CSGVideoManagementAdminResponseList &other) __asm__("FUN_0847acac");

    int m_0[4];
};

class CSGVideoManagementAdminResponseData {
public:
    void copyFrom(const CSGVideoManagementAdminResponseData &other) __asm__("FUN_0847b2c0");

    CSGVideoManagementAdminResponseList m_list;
    int m_status;
    int m_result;
};

void CSGVideoManagementAdminResponseData::copyFrom(const CSGVideoManagementAdminResponseData &other)
{
    m_list.init();
    m_list.assign(other.m_list);
    m_status = other.m_status;
    m_result = other.m_result;
}
