/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHBParameterBufferD0Ev=0x0809b4ec _ZTV18CHBParameterBuffer=0x093d854c _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CHBParameterBuffer {
public:
    virtual ~CHBParameterBuffer();

private:
    int m_4;
    char *m_8;
};

CHBParameterBuffer::~CHBParameterBuffer()
{
    delete[] m_8;
}
