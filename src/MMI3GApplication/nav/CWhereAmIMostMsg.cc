/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CWhereAmIMostMsgC1Ev=0x08229d80 _ZTV16CWhereAmIMostMsg=0x0941de1c _ZN11CGrmMostMsgC2EPKc=0x082071b8 */
#include "CGrmMostMsg.h"

extern const char s_name[] __asm__("d_09423710");

class CWhereAmIMostMsg : public CGrmMostMsg {
public:
    CWhereAmIMostMsg();
    virtual ~CWhereAmIMostMsg();
};

CWhereAmIMostMsg::CWhereAmIMostMsg()
    : CGrmMostMsg(s_name)
{
}
