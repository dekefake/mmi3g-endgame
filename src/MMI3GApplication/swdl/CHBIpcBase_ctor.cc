/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV10CHBIpcBase=0x0994cb60 _ZN17CHBIpcEventClientC2Ev=0x08fa5628 _ZN13CHBIpcMessageC1Ev=0x08fa6760 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN10CHBIpcBaseC2ERK9CHBString=0x08fa564c */

#pragma interface
#include "CHBString.h"

extern const char emptyText[] __asm__("d_0994cc8c");

class CHBIpcEventClient {
public:
    CHBIpcEventClient();
    virtual ~CHBIpcEventClient();

    int m_4[3];
};

class CHBIpcMessage {
public:
    CHBIpcMessage();
    int m_0[64];
};

class CHBIpcBase : public CHBIpcEventClient {
public:
    CHBIpcBase(const CHBString &channel);

private:
    int m_16;
    CHBIpcMessage m_message;
    int m_size;
    int m_address;
    int m_position;
    int m_blockSize;
    signed char m_retries;
    int m_buffer;
    CHBString m_300;
    CHBString m_channel;
};

CHBIpcBase::CHBIpcBase(const CHBString &channel)
    : m_16(0),
      m_message(),
      m_size(0),
      m_address(0),
      m_position(0),
      m_blockSize(0),
      m_retries(0),
      m_buffer(0),
      m_300(emptyText),
      m_channel(channel)
{
}
