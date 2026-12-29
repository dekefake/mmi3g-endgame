/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGBrunnelVertexListC1Ev=0x092a6180 _ZN5SDataC1Ev=0x092a62c8 */
class SGModelVector;

class CGBrunnelVertexList {
public:
    CGBrunnelVertexList();
    ~CGBrunnelVertexList();

    char m_data0[24];
};

class SData {
public:
    SData();

    int m_0;
    int m_4;
    int m_8;
    CGBrunnelVertexList m_12;
    CGBrunnelVertexList m_36;
};

class CHBInputStream {
public:
    void update(int, SGModelVector *) __asm__("FUN_092ac10c");
};

CHBInputStream &operator>>(CHBInputStream &stream, SGModelVector &value) __asm__("FUN_092a9790");

SData::SData()
    : m_0(0), m_4(0), m_8(0)
{
}

CHBInputStream &operator>>(CHBInputStream &stream, SGModelVector &value)
{
    stream.update(12, &value);
    return stream;
}
