/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IHbSelfVoid {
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
};

class CHbService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0807eea8");
};

class CHbWrap2 : public CHbService {
public:
    int call(int b, int unused, int d) __asm__("FUN_08084cfc");
};

class CHbService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0807eebc");
};

class CHbWrap2_2 : public CHbService_2 {
public:
    int call(int b, int unused, int d) __asm__("FUN_08084d14");
};

class CHBMOSTControlProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_080884f4");
};

class CHbWrap : public CHBMOSTControlProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_080885a0");
};

class CHbService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0845354c");
};

int applyCHbService_3(int stream, CHbService_3 *obj, int c, int d) __asm__("FUN_0845356c");
class CHbService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08525100");
};

int applyCHbService_4(int stream, CHbService_4 *obj, int c, int d) __asm__("FUN_08525120");
class CHbService_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086c48a4");
};

int applyCHbService_5(int stream, CHbService_5 *obj, int c, int d) __asm__("FUN_086c4940");
class CHbService_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0871e7f8");
};

int applyCHbService_6(int stream, CHbService_6 *obj, int c, int d) __asm__("FUN_0871e898");
class CHbService_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0871ec70");
};

int applyCHbService_7(int stream, CHbService_7 *obj, int c, int d) __asm__("FUN_0871eca4");
class CHbService_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08722698");
};

int applyCHbService_8(int stream, CHbService_8 *obj, int c, int d) __asm__("FUN_087226ec");
class CHbService_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08783ed8");
};

int applyCHbService_9(int stream, CHbService_9 *obj, int c, int d) __asm__("FUN_08783ef8");
class CHbDispatch : public IHbSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08d5b824");
};

class CHbDispatch_2 : public IHbSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08d5b838");
};

class CHbService_10 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08dd43a0");
};

int applyCHbService_10(int stream, CHbService_10 *obj, int c, int d) __asm__("FUN_08dd43c0");
class CHbService_11 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08def498");
};

int applyCHbService_11(int stream, CHbService_11 *obj, int c, int d) __asm__("FUN_08def4b8");
class CHbService_12 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08df2710");
};

int applyCHbService_12(int stream, CHbService_12 *obj, int c, int d) __asm__("FUN_08df2730");
class CHBDmsSqlProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_08f5f1a8");
};

class CHbWrap_2 : public CHBDmsSqlProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_08f5f1f8");
};

class CDiagWrapper {
public:
    int removeEntry(int b, int c, int d) __asm__("FUN_08fd84d4");
};

class CHbHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8524");
private:
    CDiagWrapper *m_impl;
};

class CHbService_14 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0906a014");
};

int applyCHbService_14(int stream, CHbService_14 *obj, int c, int d) __asm__("FUN_0906a034");
class CHbService_15 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0913cba8");
};

int applyCHbService_15(int stream, CHbService_15 *obj, int c, int d) __asm__("FUN_0913cbe8");
class CSPHDiagHMIAttribsProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_09175564");
};

class CHbWrap_3 : public CSPHDiagHMIAttribsProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_091755d0");
};

class CHbService_16 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0918065c");
};

int applyCHbService_16(int stream, CHbService_16 *obj, int c, int d) __asm__("FUN_0918067c");
class CHbService_17 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0918accc");
};

int applyCHbService_17(int stream, CHbService_17 *obj, int c, int d) __asm__("FUN_0918acec");
class CSPHSDARSTunerEngineeringProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_091a3548");
};

class CHbWrap_4 : public CSPHSDARSTunerEngineeringProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_091a35c4");
};

class CHbService_18 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_091a56d0");
};

int applyCHbService_18(int stream, CHbService_18 *obj, int c, int d) __asm__("FUN_091a5700");
class CHbService_19 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_091a5a34");
};

int applyCHbService_19(int stream, CHbService_19 *obj, int c, int d) __asm__("FUN_091a5a54");
class CSPHTunerAnnouncementProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_091bdac0");
};

class CHbWrap_5 : public CSPHTunerAnnouncementProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_091bdb58");
};

class CHbService_20 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0937163c");
};

class CHbWrap_6 : public CHbService_20 {
public:
    int call(int unused, int c, int d) __asm__("FUN_0937363c");
};

int CHbWrap2::call(int b, int unused, int d)
{
    return CHbService::invoke(b, 0, d);
}

int CHbWrap2_2::call(int b, int unused, int d)
{
    return CHbService_2::invoke(b, 0, d);
}

int CHbWrap::call(int unused, int c, int d)
{
    return CHBMOSTControlProxy::releaseProxy(0, c, d);
}

int applyCHbService_3(int stream, CHbService_3 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_4(int stream, CHbService_4 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_5(int stream, CHbService_5 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_6(int stream, CHbService_6 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_7(int stream, CHbService_7 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_8(int stream, CHbService_8 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_9(int stream, CHbService_9 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

void CHbDispatch::dispatch(int b, int c, int d)
{
    vf3c(b, c, d);
}

void CHbDispatch_2::dispatch(int b, int c, int d)
{
    vf40(b, c, d);
}

int applyCHbService_10(int stream, CHbService_10 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_11(int stream, CHbService_11 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_12(int stream, CHbService_12 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CHbWrap_2::call(int unused, int c, int d)
{
    return CHBDmsSqlProxy::releaseProxy(0, c, d);
}

int CHbHandle::invoke(int b, int c, int d)
{
    return m_impl->removeEntry(b, c, d);
}

int applyCHbService_14(int stream, CHbService_14 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_15(int stream, CHbService_15 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CHbWrap_3::call(int unused, int c, int d)
{
    return CSPHDiagHMIAttribsProxy::releaseProxy(0, c, d);
}

int applyCHbService_16(int stream, CHbService_16 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_17(int stream, CHbService_17 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CHbWrap_4::call(int unused, int c, int d)
{
    return CSPHSDARSTunerEngineeringProxy::releaseProxy(0, c, d);
}

int applyCHbService_18(int stream, CHbService_18 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCHbService_19(int stream, CHbService_19 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CHbWrap_5::call(int unused, int c, int d)
{
    return CSPHTunerAnnouncementProxy::releaseProxy(0, c, d);
}

int CHbWrap_6::call(int unused, int c, int d)
{
    return CHbService_20::invoke(0, c, d);
}
