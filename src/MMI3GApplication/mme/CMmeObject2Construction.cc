/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CMmeObject2=0x09634d90 _ZN11CMmeObject2D1Ev=0x087ee130 _ZN11CMmeObject2D0Ev=0x087ee154 _ZdlPv=0x0807e414 */

#pragma interface

class CAudioManagementProxy {
public:
    static void releaseProxy(const char *roleName) __asm__("FUN_083907e4");
};

class CMmeObject2 {
public:
    virtual ~CMmeObject2();
};

extern const char textAudioManagementDevCtrl[] __asm__("s_096355c8");

CMmeObject2::~CMmeObject2()
{
    CAudioManagementProxy::releaseProxy(textAudioManagementDevCtrl);
}
