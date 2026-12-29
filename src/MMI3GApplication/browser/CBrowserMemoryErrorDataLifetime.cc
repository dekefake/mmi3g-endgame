/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CBrowserMemoryErrorDataC1ERK17CBrowserErrorInfo=0x083a5410 */

class CBrowserErrorInfo;

class CBrowserMemoryErrorData {
public:
    CBrowserMemoryErrorData(const CBrowserErrorInfo &browserErrorInfo);
    void init(const CBrowserErrorInfo &browserErrorInfo) __asm__("FUN_08f66bb8");
};

CBrowserMemoryErrorData::CBrowserMemoryErrorData(const CBrowserErrorInfo &browserErrorInfo)
{
    init(browserErrorInfo);
}
