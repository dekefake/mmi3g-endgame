/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavBitStream3putEii=0x08e7d578 _ZN20CDeadReckoningWriter5beginERK19SNavTelegramAddressPci=0x093878f0 _ZN20CDeadReckoningWriter6finishEv=0x09387980 _ZN22CDeadReckoningTelegram5writeEPci=0x08f33ee0 */
struct SNavTelegramAddress {
    int m_0[7];
};

class CDeadReckoningWriter {
public:
    void begin(const SNavTelegramAddress &address, char *buffer, int size);
    int finish();

private:
    int m_0[2];
};

class CNavBitStream {
public:
    void put(int value, int bits);

private:
    int m_0[138];
};

class CDeadReckoningTelegram {
public:
    int write(char *buffer, int size);

private:
    void put(int value) { m_stream.put(value, 7); }

    int m_0;
    SNavTelegramAddress m_address;
    CDeadReckoningWriter m_writer;
    CNavBitStream m_stream;
    int m_592;
    int m_596;
};

int CDeadReckoningTelegram::write(char *buffer, int size)
{
    m_writer.begin(m_address, buffer, size);
    put(m_592);
    put(m_596);
    return m_writer.finish();
}
