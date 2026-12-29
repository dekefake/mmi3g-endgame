/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SNavNosibPartBC1Ev=0x081db9c8 _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CSNCNavMapRequestC1ER15CHBOutputStream=0x081dcccc */
class CHBOutputStream;

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    char m_data0[20];
};

class SNavNosibPartB {
public:
    SNavNosibPartB();
    ~SNavNosibPartB();

    char m_data[4];
};

class CSNCNavMapRequest {
public:
    CSNCNavMapRequest(CHBOutputStream &stream);

    CHBMessageAddress m_0;
    SNavNosibPartB m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMessageAddress &value) __asm__("FUN_081dcc64");

CSNCNavMapRequest::CSNCNavMapRequest(CHBOutputStream &stream)
{
    stream << m_0;
}
