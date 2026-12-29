/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct CGDriveControlProxyData {
    int m_0[6];
    int m_24;
    int m_28[3];
    int m_40;
};

struct CGDriveIf {
    void updateDriveInformation(CGDriveControlProxyData *data) __asm__("FUN_083cad50");

    int m_0[77];
};

struct CGDriveTrigger {
    void trigger(CGDriveControlProxyData *data) __asm__("FUN_083cbf88");

    int m_0[31];
};

class CGDriveImpl {
public:
    void handle(CGDriveControlProxyData *data) __asm__("FUN_083c9d00");

private:
    int m_0[2];
    CGDriveIf m_driveIf;
    CGDriveTrigger m_trigger;
    int m_440;
    int m_444;
    int m_448;
};

void CGDriveImpl::handle(CGDriveControlProxyData *data)
{
    m_440 = data->m_24;
    m_444 = data->m_40;
    m_driveIf.updateDriveInformation(data);
    m_448 = 0;
    m_trigger.trigger(data);
}
