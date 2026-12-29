/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMicrophoneFunctions {
public:
    int m_0;
};

class CMostLogDevice {
public:
    CMicrophoneFunctions *functions() __asm__("FUN_090046c2");

private:
    int m_0[140];
    CMicrophoneFunctions m_functions;
};

CMicrophoneFunctions *CMostLogDevice::functions()
{
    return &m_functions;
}
