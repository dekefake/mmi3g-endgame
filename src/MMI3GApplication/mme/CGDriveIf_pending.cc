/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN11CDriveStateC1Ev=0x08f6f8b4 _ZN11CDriveStateD1Ev=0x08f6f8d8 */

struct SDriveStatus {
    int m_0;
    int m_4;
    int m_8;
};

class CDriveState
{
public:
    CDriveState();
    ~CDriveState();
    CDriveState &operator=(const CDriveState &other) __asm__("FUN_08f6f92c");
    int m_0;
    int m_4;
    int m_8;
};

class CGDriveIf
{
public:
    void updateDriveState(const CDriveState &state) __asm__("FUN_083cae2c");
    int m_0[45];
    CDriveState m_180;
};

class CGDriveOwner
{
public:
    int m_0[2];
    CGDriveIf m_drive;
};

class CGDriveClient
{
public:
    void setPending() __asm__("FUN_083cc91c");
    int m_0;
    CGDriveOwner *m_owner;
};

void CGDriveClient::setPending()
{
    CDriveState state;
    state = m_owner->m_drive.m_180;
    state.m_4 = 1;
    m_owner->m_drive.updateDriveState(state);
}
