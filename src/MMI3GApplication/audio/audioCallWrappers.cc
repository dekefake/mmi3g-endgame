/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IAudioSelfVoid {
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
};

class CAudioService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0836a848");
};

int applyCAudioService(int stream, CAudioService *obj, int c, int d) __asm__("FUN_0836bf04");
class CAudioService_18 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0836a86c");
};

int applyCAudioService_18(int stream, CAudioService_18 *obj, int c, int d) __asm__("FUN_0836cefc");
class ACTransition {
public:
    int store() __asm__("FUN_08383a00");
};

extern ACTransition g_CAudioService_35 __asm__("d_09cd95e0");
int forwardCAudioService_35(void *unused, int b, int c, int d) __asm__("FUN_08384cac");
class CSGAudioManagementClientProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_0838db68");
};

class CAudioWrap : public CSGAudioManagementClientProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_0838dbb8");
};

class CAudioDispatch : public IAudioSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08602f9c");
};

class CAudioService_36 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_089b9698");
};

int applyCAudioService_36(int stream, CAudioService_36 *obj, int c, int d) __asm__("FUN_089b9944");
int applyCAudioService(int stream, CAudioService *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCAudioService_18(int stream, CAudioService_18 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int forwardCAudioService_35(void *unused, int b, int c, int d)
{
    return g_CAudioService_35.store();
}

int CAudioWrap::call(int unused, int c, int d)
{
    return CSGAudioManagementClientProxy::releaseProxy(0, c, d);
}

void CAudioDispatch::dispatch(int b, int c, int d)
{
    vf30(b, c, d);
}

int applyCAudioService_36(int stream, CAudioService_36 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}
