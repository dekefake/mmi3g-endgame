/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CNavMetaDataMapBaseC1EP5SData=0x081588dc _ZN6SData2C1Ev=0x08157554 */
class SData;
class SData3;
class CNavRequest;

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data0[40];
};

class CGNavRouteDataVector {
public:
    void noop(SData3 *) __asm__("FUN_08156f64");

    char m_data[4];
};

class CNavMetaDataMapBase {
public:
    CNavMetaDataMapBase(SData *data);

    SData2 m_0;
    int m_40;
    CGNavRouteDataVector m_44;
};

class SData4 {
public:
    int update(int, int, const CNavRequest *) __asm__("FUN_081602a0");

    int m_0;
};

class CNavRequestQueue {
public:
    void append(const CNavRequest &request) __asm__("FUN_0816040c");

    char m_unused0[36];
    SData4 m_36;
};

class SData3 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[40];
    int m_40;
    SData3 m_44;
};

CNavMetaDataMapBase::CNavMetaDataMapBase(SData *data)
    : m_40(data->m_40)
{
    m_44.noop(&data->m_44);
}

void CNavRequestQueue::append(const CNavRequest &request)
{
    m_36.update(m_36.m_0, 1, &request);
}
