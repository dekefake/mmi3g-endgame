/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapRgsProxy;
class CGISZoomProxy;
class CGMapCommand;

class CGMapRgsHighlight {
public:
    void highlight(const unsigned char &highlight) __asm__("FUN_08113c8c");

    char m_unused0[4];
    CGMapRgsProxy *m_4;
};

class CGMapRgsProxy {
public:
    int sendRequest6(int) __asm__("FUN_08d25db4");
};

class CGISZoomScale {
public:
    void highlight2(const unsigned char &highlight) __asm__("FUN_08113ca8");

    char m_unused0[4];
    CGISZoomProxy *m_4;
};

class CGISZoomProxy {
public:
    int sendRequest10(int) __asm__("FUN_08d26f94");
};

class SData {
public:
    char m_data[4];
};

class CGMapFeatureInfo {
public:
    CGMapFeatureInfo &operator=(const CGMapFeatureInfo &other) __asm__("FUN_08115058");

    char m_unused0[4];
    SData m_4;
};

class SData2 {
public:
    int update(int, int, const CGMapCommand *) __asm__("FUN_0811aa3c");

    int m_0;
};

class CGMapCommandQueue {
public:
    void append(const CGMapCommand &command) __asm__("FUN_0811aba8");

    char m_unused0[36];
    SData2 m_36;
};

int assign(SData *, const SData *) __asm__("FUN_08115018");

void CGMapRgsHighlight::highlight(const unsigned char &highlight)
{
    m_4->sendRequest6(highlight);
}

void CGISZoomScale::highlight2(const unsigned char &highlight)
{
    m_4->sendRequest10(highlight);
}

CGMapFeatureInfo &CGMapFeatureInfo::operator=(const CGMapFeatureInfo &other)
{
    assign(&m_4, &other.m_4);
    return *this;
}

void CGMapCommandQueue::append(const CGMapCommand &command)
{
    m_36.update(m_36.m_0, 1, &command);
}
