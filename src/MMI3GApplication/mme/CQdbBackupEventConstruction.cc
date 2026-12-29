/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CQdbBackupEvent=0x09500034 _ZN9CQdbEventC2ERKS_=0x083eb074 _ZN15CQdbBackupEventC1ERKS_=0x083ea714 */

#pragma interface

class CQdbEvent {
public:
    CQdbEvent(const CQdbEvent &other);
    virtual ~CQdbEvent();

    int m_4;
};

class CQdbBackupEvent : public CQdbEvent {
public:
    CQdbBackupEvent(const CQdbBackupEvent &other);
    virtual ~CQdbBackupEvent();

private:
    int m_8;
};

CQdbBackupEvent::CQdbBackupEvent(const CQdbBackupEvent &other)
    : CQdbEvent(other)
{
    m_8 = other.m_8;
}
