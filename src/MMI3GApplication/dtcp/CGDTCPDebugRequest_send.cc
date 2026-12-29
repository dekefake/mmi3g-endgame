/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct CGDTCPDebugRequestEvent {
    void setFirst(const short &first) { m_74 = first; }
    void setSecond(const short &second) { m_78 = second; }

    int m_0[18];
    short m_72;
    short m_74;
    short m_76;
    short m_78;
};

class CGDTCPDebugRequest {
public:
    void send(const short first, const short second) __asm__("FUN_0844eb94");

private:
    CGDTCPDebugRequestEvent *newRequest(int type) __asm__("FUN_0844e9ec");
    void sendReq(CGDTCPDebugRequestEvent *request) __asm__("FUN_08093164");
};

void CGDTCPDebugRequest::send(const short first, const short second)
{
    CGDTCPDebugRequestEvent *request = newRequest(3);
    request->setFirst(first);
    request->setSecond(second);
    sendReq(request);
}
