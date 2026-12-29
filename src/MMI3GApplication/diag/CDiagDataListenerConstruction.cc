/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDiagTransport=0x0996f164 _ZN14CDiagTransportD2Ev=0x08fd3318 _ZTV17CDiagDataListener=0x0996f150 _ZN17CDiagDataListenerD2Ev=0x08fd3364 */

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
