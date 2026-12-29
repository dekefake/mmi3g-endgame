/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavSpeechOutputFromMMI {
public:
    void requestSpeaker(const unsigned char &speaker) __asm__("FUN_081f1004");

    int m_0;
};

class CSNCNavSpeechOutputImpl {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    void requestSpeaker(const unsigned char &speaker) __asm__("FUN_081f0708");
    void readRingSpeicher() __asm__("FUN_081f0978");

private:
    int m_4[64];
    CNavSpeechOutputFromMMI m_260;
};

void CSNCNavSpeechOutputImpl::requestSpeaker(const unsigned char &speaker)
{
    m_260.requestSpeaker(speaker);
}

void CSNCNavSpeechOutputImpl::readRingSpeicher()
{
    v9();
}
