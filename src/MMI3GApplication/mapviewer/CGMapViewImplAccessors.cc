/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevStub {
public:
    void selectRequest(int requestHandle) __asm__("FUN_0806f7f0");

    int m_0;
};

class CGMapViewImpl : public CGNavDevStub {
public:
    void selectRequest(int requestHandle) __asm__("FUN_08d3fc98");
};

void CGMapViewImpl::selectRequest(int requestHandle)
{
    CGNavDevStub::selectRequest(requestHandle);
}
