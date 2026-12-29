/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBBinaryRefD1Ev=0x08322df4 _ZN16CHBBinaryBuilderD1Ev=0x0832c3f8 */

class CHBBinaryRef {
public:
    ~CHBBinaryRef();

    int m_0;
};

class CHBBinaryBuilder {
public:
    ~CHBBinaryBuilder();

private:
    int m_0[2];
    CHBBinaryRef m_8;
};

CHBBinaryBuilder::~CHBBinaryBuilder()
{
}
