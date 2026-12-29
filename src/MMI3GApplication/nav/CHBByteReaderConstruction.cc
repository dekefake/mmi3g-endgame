/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CHBByteReader=0x0985a07c _ZN13CHBByteReaderD1Ev=0x08df0cec */

#pragma interface

class CHBByteReader {
public:
    virtual ~CHBByteReader();

private:
    int m_4;
    int m_8;
};

CHBByteReader::~CHBByteReader()
{
    m_8 = 1;
}
