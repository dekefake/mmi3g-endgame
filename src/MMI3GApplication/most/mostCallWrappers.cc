/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IMostSelfInt {
public:
    virtual int vf0(int b, int c, int d);
    virtual int vf4(int b, int c, int d);
    virtual int vf8(int b, int c, int d);
    virtual int vfc(int b, int c, int d);
    virtual int vf10(int b, int c, int d);
    virtual int vf14(int b, int c, int d);
    virtual int vf18(int b, int c, int d);
    virtual int vf1c(int b, int c, int d);
    virtual int vf20(int b, int c, int d);
    virtual int vf24(int b, int c, int d);
    virtual int vf28(int b, int c, int d);
    virtual int vf2c(int b, int c, int d);
    virtual int vf30(int b, int c, int d);
    virtual int vf34(int b, int c, int d);
    virtual int vf38(int b, int c, int d);
    virtual int vf3c(int b, int c, int d);
    virtual int vf40(int b, int c, int d);
    virtual int vf44(int b, int c, int d);
    virtual int vf48(int b, int c, int d);
    virtual int vf4c(int b, int c, int d);
    virtual int vf50(int b, int c, int d);
    virtual int vf54(int b, int c, int d);
    virtual int vf58(int b, int c, int d);
    virtual int vf5c(int b, int c, int d);
    virtual int vf60(int b, int c, int d);
    virtual int vf64(int b, int c, int d);
    virtual int vf68(int b, int c, int d);
    virtual int vf6c(int b, int c, int d);
    virtual int vf70(int b, int c, int d);
    virtual int vf74(int b, int c, int d);
    virtual int vf78(int b, int c, int d);
    virtual int vf7c(int b, int c, int d);
    virtual int vf80(int b, int c, int d);
};

class IMostSelfVoid {
public:
    virtual void vf0(int b, int c, int d);
    virtual void vf4(int b, int c, int d);
    virtual void vf8(int b, int c, int d);
    virtual void vfc(int b, int c, int d);
    virtual void vf10(int b, int c, int d);
    virtual void vf14(int b, int c, int d);
    virtual void vf18(int b, int c, int d);
    virtual void vf1c(int b, int c, int d);
    virtual void vf20(int b, int c, int d);
    virtual void vf24(int b, int c, int d);
    virtual void vf28(int b, int c, int d);
    virtual void vf2c(int b, int c, int d);
    virtual void vf30(int b, int c, int d);
    virtual void vf34(int b, int c, int d);
    virtual void vf38(int b, int c, int d);
    virtual void vf3c(int b, int c, int d);
    virtual void vf40(int b, int c, int d);
    virtual void vf44(int b, int c, int d);
    virtual void vf48(int b, int c, int d);
    virtual void vf4c(int b, int c, int d);
    virtual void vf50(int b, int c, int d);
    virtual void vf54(int b, int c, int d);
    virtual void vf58(int b, int c, int d);
    virtual void vf5c(int b, int c, int d);
    virtual void vf60(int b, int c, int d);
    virtual void vf64(int b, int c, int d);
    virtual void vf68(int b, int c, int d);
    virtual void vf6c(int b, int c, int d);
    virtual void vf70(int b, int c, int d);
    virtual void vf74(int b, int c, int d);
    virtual void vf78(int b, int c, int d);
    virtual void vf7c(int b, int c, int d);
    virtual void vf80(int b, int c, int d);
};

class CMostService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08085a00");
};

class CMostWrap : public CMostService {
public:
    int call(int unused, int c, int d) __asm__("FUN_0808c59c");
};

class CMostDispatch : public IMostSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08099c7a");
};

class CMostDispatch_4 : public IMostSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08e180b0");
};

class CMostDispatch_18 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_09229d94");
};

class CMostDispatch_19 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_09229da8");
};

class CMostDispatch_20 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_09229f18");
};

class CMostDispatch_21 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_09229fac");
};

class CMostDispatch_22 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a054");
};

class CMostDispatch_23 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a0fc");
};

class CMostDispatch_24 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a1a8");
};

class CMostDispatch_25 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a378");
};

class CMostDispatch_26 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a490");
};

class CMostDispatch_27 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a528");
};

class CMostDispatch_28 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a5c4");
};

class CMostDispatch_29 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a6e8");
};

class CMostDispatch_30 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922a7b4");
};

class CMostDispatch_31 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922aa6c");
};

class CMostDispatch_32 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922abb0");
};

class CMostDispatch_33 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922ad0c");
};

class CMostDispatch_34 : public IMostSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0922ae68");
};

int CMostWrap::call(int unused, int c, int d)
{
    return CMostService::invoke(0, c, d);
}

void CMostDispatch::dispatch(int b, int c, int d)
{
    vf2c(b, c, d);
}

void CMostDispatch_4::dispatch(int b, int c, int d)
{
    vf2c(b, c, d);
}

int CMostDispatch_18::dispatch(int b, int c, int d)
{
    return vfc(b, c, d);
}

int CMostDispatch_19::dispatch(int b, int c, int d)
{
    return vf10(b, c, d);
}

int CMostDispatch_20::dispatch(int b, int c, int d)
{
    return vf34(b, c, d);
}

int CMostDispatch_21::dispatch(int b, int c, int d)
{
    return vf38(b, c, d);
}

int CMostDispatch_22::dispatch(int b, int c, int d)
{
    return vf3c(b, c, d);
}

int CMostDispatch_23::dispatch(int b, int c, int d)
{
    return vf40(b, c, d);
}

int CMostDispatch_24::dispatch(int b, int c, int d)
{
    return vf48(b, c, d);
}

int CMostDispatch_25::dispatch(int b, int c, int d)
{
    return vf44(b, c, d);
}

int CMostDispatch_26::dispatch(int b, int c, int d)
{
    return vf30(b, c, d);
}

int CMostDispatch_27::dispatch(int b, int c, int d)
{
    return vf7c(b, c, d);
}

int CMostDispatch_28::dispatch(int b, int c, int d)
{
    return vf80(b, c, d);
}

int CMostDispatch_29::dispatch(int b, int c, int d)
{
    return vf4c(b, c, d);
}

int CMostDispatch_30::dispatch(int b, int c, int d)
{
    return vf20(b, c, d);
}

int CMostDispatch_31::dispatch(int b, int c, int d)
{
    return vf50(b, c, d);
}

int CMostDispatch_32::dispatch(int b, int c, int d)
{
    return vf24(b, c, d);
}

int CMostDispatch_33::dispatch(int b, int c, int d)
{
    return vf28(b, c, d);
}

int CMostDispatch_34::dispatch(int b, int c, int d)
{
    return vf2c(b, c, d);
}
