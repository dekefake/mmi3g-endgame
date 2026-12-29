/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CASWDLFileAccess;
class CASWDLFileAccessEvent;
class CASWDLFileListener;
class CASWDLProcessFileAccessEvent;

class CASWDLFileAccess {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14();

    int m_4[4];
    int m_20;
};

class CASWDLFileAccessEvent {
public:
    int m_0[5];
    CASWDLFileAccess m_20;
};

class CASWDLFileListener {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int, int);
};

class CASWDLProcessFileAccessEvent {
public:
    void processOpen(CASWDLFileAccessEvent *event) __asm__("FUN_086a9328");

    int m_0[8];
    CASWDLFileListener *m_32;
};

void CASWDLProcessFileAccessEvent::processOpen(CASWDLFileAccessEvent *event)
{
    CASWDLFileAccess &access = event->m_20;
    if (access.vf14() == 8) {
        int id = access.vf08();
        m_32->vf08(id, access.m_20);
    }
}
