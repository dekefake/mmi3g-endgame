/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z8hbMemsetPvij=0x0804b7cc _ZN20CTmcEventDecoderBaseC1Ei=0x08d64d18 _ZN26CTmcSharedMemoryReaderBaseC2Ei=0x080fafb4 _ZTV20CTmcEventDecoderBase=0x0983cdc4 */
#pragma interface

void hbMemset(void *data, int value, unsigned size);

struct STmcEventHeader {
    STmcEventHeader() { reset(); }
    void reset() { hbMemset(this, 0, sizeof(*this)); }

    int m_0[3];
};

class CTmcSharedMemoryReaderBase {
public:
    CTmcSharedMemoryReaderBase(int channel);
    virtual void vf00();

private:
    int m_4[5];
};

class CTmcEventDecoderBase : public CTmcSharedMemoryReaderBase {
public:
    CTmcEventDecoderBase(int channel);
    virtual ~CTmcEventDecoderBase();

private:
    int m_state;
    int m_channel;
    int m_amount;
    STmcEventHeader m_header;
};

CTmcEventDecoderBase::CTmcEventDecoderBase(int channel)
    : CTmcSharedMemoryReaderBase(channel), m_state(0), m_channel(channel), m_amount(0)
{
    m_header.reset();
}
