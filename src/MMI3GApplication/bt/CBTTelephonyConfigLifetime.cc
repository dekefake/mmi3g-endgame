/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CBTTelephonyConfig=0x09507160 _ZN22CBTTelephonyConfigBaseD2Ev=0x0840a618 _ZN18CBTTelephonyConfigD0Ev=0x08408f00 _ZdlPv=0x0807e414 */

#pragma interface

class CBTTelephonyConfigBase {
public:
    virtual ~CBTTelephonyConfigBase();
};

class CBTTelephonyConfig : public CBTTelephonyConfigBase {
public:
    virtual ~CBTTelephonyConfig();
    void release() __asm__("FUN_08408e58");
};

CBTTelephonyConfig::~CBTTelephonyConfig()
{
    release();
}
