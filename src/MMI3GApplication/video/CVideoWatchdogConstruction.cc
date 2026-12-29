/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CVideoWatchdogC1ERKS_=0x08430c98 */

class CVideoWatchdog {
public:
    CVideoWatchdog(const CVideoWatchdog &other);
    CVideoWatchdog &operator=(const CVideoWatchdog &other) __asm__("FUN_08430c6c");
};

CVideoWatchdog::CVideoWatchdog(const CVideoWatchdog &other)
{
    operator=(other);
}
