/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CRoundaboutObject18C1EPS_=0x082ef38c _ZN23CRoundaboutObject18BaseC2EP19CRoundaboutObject18=0x082ef338 _ZTV19CRoundaboutObject18=0x0947b510 */
#pragma interface

class CRoundaboutObject18;
class CRoundaboutObject18Base;

class CRoundaboutObject18Base {
public:
    CRoundaboutObject18Base(CRoundaboutObject18 *);
    virtual ~CRoundaboutObject18Base();
};

class CRoundaboutObject18 : public CRoundaboutObject18Base {
public:
    virtual ~CRoundaboutObject18();
    CRoundaboutObject18(CRoundaboutObject18 *other);

    int m_4[592];
    int m_2372;
};

CRoundaboutObject18::CRoundaboutObject18(CRoundaboutObject18 *other)
    : CRoundaboutObject18Base(other)
{
    m_2372 = other->m_2372;
}
