/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CGMapStyleImageReaderD0Ev=0x092448a8 _ZTV21CGMapStyleImageReader=0x099f05b8 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CGMapStyleImageReader {
public:
    virtual ~CGMapStyleImageReader();

private:
    int m_4[2];
    char *m_12;
};

CGMapStyleImageReader::~CGMapStyleImageReader()
{
    delete[] m_12;
}
