/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CNavAudioManagementListener=0x09844f50 _ZN24CAudioManagementListenerD2Ev=0x08391aa4 _ZN27CNavAudioManagementListenerD1Ev=0x08d84b80 _ZN27CNavAudioManagementListenerD0Ev=0x08d84ba0 _ZdlPv=0x0807e414 */

#pragma interface

class CAudioManagementListener {
public:
    virtual ~CAudioManagementListener();
};

class CNavAudioManagementListener : public CAudioManagementListener {
public:
    virtual ~CNavAudioManagementListener();
};

CNavAudioManagementListener::~CNavAudioManagementListener()
{
}
