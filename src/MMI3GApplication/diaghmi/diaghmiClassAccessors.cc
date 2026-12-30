/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRequest {
public:
    int get4() const __asm__("FUN_088c7dc0");
    void set4(int value) __asm__("FUN_088c7dd0");
    void reset0() __asm__("FUN_088c7de0");

private:
    int m_0;
    int m_4;
};

class CRequestQueue {
public:
    void noop() __asm__("FUN_088c7e46");
};
int CRequest::get4() const
{
    return m_4;
}

void CRequest::set4(int value)
{
    m_4 = value;
}

void CRequest::reset0()
{
    m_0 = 0;
}

void CRequestQueue::noop()
{
}
