/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z8hbMemsetPvij=0x0804b7cc _ZN17CIrcStatusMessageC1Ev=0x09029728 _ZTV17CIrcStatusMessage=0x0997c4c0 */
#pragma interface

void hbMemset(void *data, int value, unsigned size);

struct SIrcStatus {
    short m_type;
    char m_data[2054];
};

class CIrcStatusMessage {
public:
    CIrcStatusMessage();
    virtual ~CIrcStatusMessage();

private:
    SIrcStatus m_status;
    int m_2060[2];
    short m_2068;
};

CIrcStatusMessage::CIrcStatusMessage() : m_2068(0)
{
    hbMemset(&m_status, 0, sizeof(m_status));
    hbMemset(m_2060, 0, sizeof(m_2060));
    m_status.m_type = 6;
}
