/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSyncRequest;

class CSyncRequest {
public:
    CSyncRequest &operator=(const CSyncRequest &request) __asm__("FUN_0918c662");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CSyncRequest &CSyncRequest::operator=(const CSyncRequest &request)
{
    if (&request != this) {
        int value = request.m_4;
        m_0 = request.m_0;
        int value2 = request.m_8;
        m_4 = value;
        m_8 = value2;
        int value3 = request.m_16;
        m_12 = request.m_12;
        m_16 = value3;
    }
    return *this;
}
