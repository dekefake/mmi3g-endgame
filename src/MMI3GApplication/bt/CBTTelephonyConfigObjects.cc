/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CBTTelephonyConfig=0x09507160 _ZN22CBTTelephonyConfigBaseD2Ev=0x0840a618 _ZN18CBTTelephonyConfigD1Ev=0x08408ed0 */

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
