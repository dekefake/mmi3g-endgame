/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CRoundaboutObject18C1EPS_=0x082ef3e8 _ZN23CRoundaboutObject18BaseC2Ev=0x082ef3c4 _ZTV19CRoundaboutObject18=0x0947b4e8 */
#pragma interface

class CRoundaboutObject18;
class CRoundaboutObject18Base;

class CRoundaboutObject18Base {
public:
    CRoundaboutObject18Base();
    virtual ~CRoundaboutObject18Base();
};

class CRoundaboutObject18 : public CRoundaboutObject18Base {
public:
    virtual ~CRoundaboutObject18();
    CRoundaboutObject18(CRoundaboutObject18 *other);

    int m_4[593];
    int m_2376;
};

CRoundaboutObject18::CRoundaboutObject18(CRoundaboutObject18 *other)
{
    m_2376 = other->m_2376;
}
