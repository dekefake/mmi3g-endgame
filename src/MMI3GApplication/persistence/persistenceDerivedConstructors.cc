/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6ch_mapC2Ei=0x08c7ba44 _ZN13CHBByteBufferC1Ei=0x0807d454 _ZTV21CPersistencyStreamMap=0x0954d218 _ZN21CPersistencyStreamMapC1Ei=0x0851a548 */
#pragma interface

class ch_map {
public:
    ch_map(int a0);
    virtual ~ch_map();
};

class CHBByteBuffer {
public:
    CHBByteBuffer(int a0);
    char m_0;
};

class CPersistencyStreamMap : public ch_map {
public:
    CPersistencyStreamMap(int b);
    virtual ~CPersistencyStreamMap();
    char m_pad4[68];
    CHBByteBuffer m_72;
};

CPersistencyStreamMap::CPersistencyStreamMap(int b)
    : ch_map(1)
    , m_72(b)
{
}
