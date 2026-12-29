/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CSwdlDownloadMonitorObject=0x095c7b54 _ZN30CSwdlDownloadMonitorObjectDataD1Ev=0x086c8894 _ZN26CSwdlDownloadMonitorObjectD1Ev=0x086c88ec _ZN26CSwdlDownloadMonitorObjectD0Ev=0x086c89cc _ZdlPv=0x0807e414 */

#pragma interface

class CSwdlDownloadMonitorObjectData {
public:
    ~CSwdlDownloadMonitorObjectData();

    int m_0;
};

class CSwdlDownloadMonitorObject {
public:
    virtual ~CSwdlDownloadMonitorObject();

private:
    CSwdlDownloadMonitorObjectData m_4;
};

CSwdlDownloadMonitorObject::~CSwdlDownloadMonitorObject()
{
}
