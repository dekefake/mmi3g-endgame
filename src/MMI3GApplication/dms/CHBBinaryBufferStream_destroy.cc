/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBDmsBaseStreamD2Ev=0x0832b298 _ZN21CHBBinaryBufferStreamD0Ev=0x0832c04c _ZTV21CHBBinaryBufferStream=0x0948978c _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CHBDmsBaseStream {
public:
    virtual ~CHBDmsBaseStream();

private:
    int m_4[5];
};

class CHBBinaryBufferStream : public CHBDmsBaseStream {
public:
    virtual ~CHBBinaryBufferStream();

private:
    char *m_24;
};

CHBBinaryBufferStream::~CHBBinaryBufferStream()
{
    if (m_24) {
        delete[] m_24;
        m_24 = 0;
    }
}
