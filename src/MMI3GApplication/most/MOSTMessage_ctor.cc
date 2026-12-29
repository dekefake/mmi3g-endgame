/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10MOSTHeaderC1ERKS_=0x0808d1f0 _ZN11MOSTMessageC1ERK10MOSTHeaderRK13CHBByteStreamii=0x0808cd48 _ZN13CHBByteStreamC1ERKS_=0x0807d454 */
class MOSTHeader {
public:
    MOSTHeader(const MOSTHeader &other);

    int m_0[3];
};

class CHBByteStream {
public:
    CHBByteStream(const CHBByteStream &other);

    int m_0[6];
};

class MOSTMessage {
public:
    MOSTMessage(const MOSTHeader &header, const CHBByteStream &data, int direction, int channel);

private:
    MOSTHeader m_header;
    CHBByteStream m_data;
    int m_36;
    int m_40;
};

MOSTMessage::MOSTMessage(const MOSTHeader &header, const CHBByteStream &data, int direction, int channel)
    : m_header(header), m_data(data), m_36(direction), m_40(channel)
{
}
