/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CTunerRequestHandlerC1Ei=0x083592f4 _ZN26CGRequestActionHandlerBaseC2Ev=0x08365104 _ZTV20CTunerRequestHandler=0x09492964 memset=0x0804b7cc */
#pragma interface

class CGRequestActionHandlerBase {
public:
    CGRequestActionHandlerBase();
    virtual void vf00();
};

class CTunerRequestHandler : public CGRequestActionHandlerBase {
public:
    CTunerRequestHandler(int value);

    int m_4;
    int m_8;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

CTunerRequestHandler::CTunerRequestHandler(int value)
    : m_4(value)
{
    memset(&m_8, 0, 16);
    m_8 = -1;
}
