/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBByteStreamC2Ej=0x08c7a868 _ZN12CHBErrorDataC1Ei=0x08c7aa24 _ZN13CHBByteStreamD2Ev=0x08c7a8d0 _ZN12CHBErrorDataD1Ev=0x08c7aa60 */

class CHBByteStream {
public:
    CHBByteStream(unsigned int value);
    ~CHBByteStream();

    int m_0;
};

class CHBErrorData : public CHBByteStream {
public:
    CHBErrorData(int value);
    ~CHBErrorData();
};

CHBErrorData::CHBErrorData(int value)
    : CHBByteStream(value)
{
}

CHBErrorData::~CHBErrorData()
{
}
