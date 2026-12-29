/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CTVHI01Adapter=0x09a2462c _ZN14CTVHI01AdapterD2Ev=0x093a4c50 */

#pragma interface

class CTVHI01Adapter {
public:
    virtual ~CTVHI01Adapter();

private:
    int m_4;
};

CTVHI01Adapter::~CTVHI01Adapter()
{
    m_4 = 0;
}
