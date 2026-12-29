/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CValueEntry15D1Ev=0x09079524 _ZdlPv=0x0807e414 */
class CValueEntry15;

class CValueEntry15 {
public:
    ~CValueEntry15();
    void release() __asm__("FUN_0907955c");
};

extern CValueEntry15 *s_valueEntry15Value __asm__("d_09a5ccec");

void CValueEntry15::release()
{
    if (s_valueEntry15Value) {
        delete s_valueEntry15Value;
        s_valueEntry15Value = 0;
    }
}
