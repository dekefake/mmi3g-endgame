/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBBinaryRef6attachEP15CHBBinaryBuffer=0x08322d94 _ZN12CHBBinaryRef7releaseEv=0x08322dcc _ZN19CHBBinaryBuilderRefaSEP15CHBBinaryBuffer=0x0832c42c */
class CHBBinaryBuffer;

class CHBBinaryRef {
public:
    void release();
    void attach(CHBBinaryBuffer *buffer);

private:
    CHBBinaryBuffer *m_buffer;
};

class CHBBinaryBuilderRef : public CHBBinaryRef {
public:
    CHBBinaryBuilderRef &operator=(CHBBinaryBuffer *buffer);
};

CHBBinaryBuilderRef &CHBBinaryBuilderRef::operator=(CHBBinaryBuffer *buffer)
{
    release();
    attach(buffer);
    return *this;
}
