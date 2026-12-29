/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlProgressEvent;

class CSwdlProgressClient {
public:
    void setPercent(signed char percent) __asm__("FUN_086b1aec");

    int m_0[74];
};

class CSwdlMostClient {
public:
    void acknowledge() __asm__("FUN_086aa018");

    int m_0;
};

class CSwdlGpsClient : public CSwdlProgressClient {
public:
    void onJobProgress(const CSwdlProgressEvent *event) __asm__("FUN_086aa260");
    void triggerUpdate() __asm__("FUN_086aa700");
    void onFileClosed() __asm__("FUN_086aaa7c");

private:
    CSwdlMostClient m_296;
};

class CSwdlProgressEvent {
public:
    int m_0[5];
    signed char m_20;
};

void CSwdlGpsClient::onJobProgress(const CSwdlProgressEvent *event)
{
    setPercent(event->m_20);
}

void CSwdlGpsClient::onFileClosed()
{
    triggerUpdate();
    m_296.acknowledge();
}
