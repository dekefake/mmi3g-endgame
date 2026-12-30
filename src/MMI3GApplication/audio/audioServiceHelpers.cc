/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CAudioSortKey8 {
public:
    void initBase(int key) __asm__("FUN_084384ec");
    void init(int key, const int &value) __asm__("FUN_08438504");

    int m_0[2];
    int m_value;
};

class CAudioSortKey4 {
public:
    void initBase(int key) __asm__("FUN_08438564");
    void init(int key, const int &value) __asm__("FUN_0843857c");

    int m_0;
    int m_value;
};

class CAudioTraceEntry {
public:
    void init() __asm__("FUN_08436d80");

    int m_value;
};

class CAudioTraceList {
public:
    void resize(int count, const CAudioTraceEntry &fill) __asm__("FUN_084387b4");
    void clear() __asm__("FUN_08438830");
};

struct SAudioRange {
    int m_first;
    int m_second;
};

struct CAudioRangeRequest {
    char m_0[56];
    SAudioRange m_range;
};

class CAudioRangeProxy {
public:
    CAudioRangeRequest *newRequest(int type) __asm__("FUN_08465b80");
    int post(CAudioRangeRequest *request) __asm__("FUN_08093164");
    int sendRange(const SAudioRange &range) __asm__("FUN_08465bd4");
};

struct CAudioConfigRequest {
    char m_0[104];
    char m_value;
};

class CAudioConfigProxy {
public:
    CAudioConfigRequest *newRequest(int type) __asm__("FUN_08478014");
    int post(CAudioConfigRequest *request) __asm__("FUN_08093164");
    int sendConfig(const char &value) __asm__("FUN_084781e8");
};

void CAudioSortKey8::init(int key, const int &value)
{
    initBase(key);
    m_value = value;
}

void CAudioSortKey4::init(int key, const int &value)
{
    initBase(key);
    m_value = value;
}

void CAudioTraceList::clear()
{
    CAudioTraceEntry fill;
    fill.init();
    resize(0, fill);
}

int CAudioRangeProxy::sendRange(const SAudioRange &range)
{
    CAudioRangeRequest *request = newRequest(0);
    request->m_range = range;
    return post(request);
}

int CAudioConfigProxy::sendConfig(const char &value)
{
    CAudioConfigRequest *request = newRequest(6);
    request->m_value = value;
    return post(request);
}
