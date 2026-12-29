/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IDmsSelfInt {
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

class IDmsSelfVoid {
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

class CDmsDispatch : public IDmsSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_083246b4");
};

class CDmsDispatch_2 : public IDmsSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_083246c8");
};

class CDmsDispatch_3 : public IDmsSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0832b6a8");
};

class CDmsDispatch_4 : public IDmsSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_0832bb04");
};

class CDmsService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0832bd14");
};

class CDmsWrap2 : public CDmsService {
public:
    int call(int b, int unused, int d) __asm__("FUN_0832bdd0");
};

class CDmsDispatch_5 : public IDmsSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_085c9b32");
};

class CDmsDispatch_6 : public IDmsSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_085c9b46");
};

void CDmsDispatch::dispatch(int b, int c, int d)
{
    vf8(b, c, d);
}

void CDmsDispatch_2::dispatch(int b, int c, int d)
{
    vf8(b, c, d);
}

int CDmsDispatch_3::dispatch(int b, int c, int d)
{
    return vfc(b, c, d);
}

int CDmsDispatch_4::dispatch(int b, int c, int d)
{
    return vf80(b, c, d);
}

int CDmsWrap2::call(int b, int unused, int d)
{
    return CDmsService::invoke(b, 4096, d);
}

int CDmsDispatch_5::dispatch(int b, int c, int d)
{
    return vf8(b, c, d);
}

int CDmsDispatch_6::dispatch(int b, int c, int d)
{
    return vf8(b, c, d);
}
