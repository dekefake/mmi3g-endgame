/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDeviceRequest {
public:
    void stopTimeout() __asm__("FUN_08c6d77c");

    int m_0;
};

class CHBLogFuncMethod : public CDeviceRequest {
public:
    void stopTimeout() __asm__("FUN_08c66eb0");
};

void CHBLogFuncMethod::stopTimeout()
{
    CDeviceRequest::stopTimeout();
}
