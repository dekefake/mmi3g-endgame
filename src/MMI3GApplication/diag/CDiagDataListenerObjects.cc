/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDiagTransport=0x0996f164 _ZN14CDiagTransportD1Ev=0x08fd3330 _ZN14CDiagTransportD0Ev=0x08fd3348 _ZdlPv=0x0807e414 _ZTV17CDiagDataListener=0x0996f150 _ZN17CDiagDataListenerD1Ev=0x08fd337c _ZN17CDiagDataListenerD0Ev=0x08fd3394 */

#pragma interface

class CDiagDataListener {
public:
    virtual ~CDiagDataListener();
};

class CDiagTransport {
public:
    virtual ~CDiagTransport();
};

CDiagTransport::~CDiagTransport()
{
}

CDiagDataListener::~CDiagDataListener()
{
}
