/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGrmMostMsgC2EPKc=0x082071b8 _ZN16CGrmVectorPackerC1Ev=0x082294ac _ZN20CGrmMostMsgRouteInfoC1EPKc=0x0820526c _ZN22CGrmMostMsgReorderBaseC1Ev=0x082046d4 _ZTV20CGrmMostMsgRouteInfo=0x0941b990 _ZTV22CGrmMostMsgReorderBase=0x0941b8c4 */
#pragma interface

class CGrmMostMsg {
public:
    CGrmMostMsg(const char *name);
    virtual void vf00();

private:
    int m_4[1021];
};

extern const char messageName[] __asm__("d_0941b8e4");

class CGrmVectorPacker {
public:
    CGrmVectorPacker();

    int m_0[10];
};

class CGrmMostMsgReorderBase : public CGrmMostMsg {
public:
    CGrmMostMsgReorderBase();

private:
    int m_4088;
    int m_4092;
};

CGrmMostMsgReorderBase::CGrmMostMsgReorderBase() : CGrmMostMsg(messageName), m_4088(0), m_4092(0)
{
}

class CGrmMostMsgRouteInfo : public CGrmMostMsg {
public:
    CGrmMostMsgRouteInfo(const char *name);

private:
    CGrmVectorPacker m_packer;
    int m_4128;
};

CGrmMostMsgRouteInfo::CGrmMostMsgRouteInfo(const char *name) : CGrmMostMsg(name), m_4128(0)
{
}
