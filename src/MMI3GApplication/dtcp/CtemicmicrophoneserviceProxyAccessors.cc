/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class StemicmicrophoneserviceProxyTable;

class CtemicmicrophoneserviceProxy {
public:
    const StemicmicrophoneserviceProxyTable *vf0c() const __asm__("FUN_08fe38bc");
};

extern const StemicmicrophoneserviceProxyTable stemicmicrophoneserviceProxyTableObject __asm__("d_09a5cc00");

const StemicmicrophoneserviceProxyTable *CtemicmicrophoneserviceProxy::vf0c() const
{
    return &stemicmicrophoneserviceProxyTableObject;
}
