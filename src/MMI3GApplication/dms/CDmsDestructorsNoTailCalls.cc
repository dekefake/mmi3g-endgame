/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CHBBinaryBufferD1Ev=0x0832c010 _ZN20CVariantColumnObjectD2Ev=0x0832b298 _ZTV15CHBBinaryBuffer=0x0948978c _ZdlPv=0x0807e414 */
#pragma interface

class CHBBinaryBuffer;
class CVariantColumnObject;

class CVariantColumnObject {
public:
    virtual ~CVariantColumnObject();
};

class CHBBinaryBuffer : public CVariantColumnObject {
public:
    virtual ~CHBBinaryBuffer();

    int m_4[5];
    void *m_24;
};

void freeArray(void *) __asm__("FUN_0807e79c");

CHBBinaryBuffer::~CHBBinaryBuffer()
{
    if (m_24) {
        freeArray(m_24);
        m_24 = 0;
    }
}
