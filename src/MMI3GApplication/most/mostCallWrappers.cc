/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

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
