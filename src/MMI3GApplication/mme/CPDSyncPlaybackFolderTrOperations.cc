/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPDSyncPlaybackFolderTr;
class CPDSyncPlaybackFolderTrData;

class CPDSyncPlaybackFolderTrData {
public:
    int m_0[2];
};

class CPDSyncPlaybackFolderTr {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual int vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    void setRequest(CPDSyncPlaybackFolderTrData *data, CPDSyncPlaybackFolderTrData *data2) __asm__("FUN_08793a68");

    int m_4[5];
    CPDSyncPlaybackFolderTrData m_24;
    CPDSyncPlaybackFolderTrData m_32;
    int m_40[13];
    int m_92;
};

void CPDSyncPlaybackFolderTr::setRequest(CPDSyncPlaybackFolderTrData *data, CPDSyncPlaybackFolderTrData *data2)
{
    if (!vf3c()) {
        vf5c();
        m_92 = 1;
        m_24 = *data;
        m_32 = *data2;
    }
}
