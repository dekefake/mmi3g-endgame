/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlProgressEvent;

class CSwdlProgressClient {
public:
    void setPercent(signed char percent) __asm__("FUN_086b1aec");

    int m_0;
};

class CSwdlDvdClient : public CSwdlProgressClient {
public:
    void onJobProgress(const CSwdlProgressEvent *event) __asm__("FUN_086aff20");
};

class CSwdlProgressEvent {
public:
    int m_0[5];
    signed char m_20;
};

void CSwdlDvdClient::onJobProgress(const CSwdlProgressEvent *event)
{
    setPercent(event->m_20);
}
