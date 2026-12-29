/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7CReqObj=0x09524474 _ZN7CReqObjC1Ei=0x0848f314 */

#pragma interface

class CReqObj {
public:
    CReqObj(int value);
    virtual ~CReqObj();

private:
    int m_4;
};

CReqObj::CReqObj(int value)
{
    m_4 = value;
}
