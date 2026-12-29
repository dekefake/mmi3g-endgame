/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CTelRequestBase=0x09524494 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN19CTelRequestBaseBaseD2Ev=0x0848f32c _ZN15CTelRequestBaseD2Ev=0x08492ef0 */

#pragma interface

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CTelRequestBaseBase {
public:
    virtual ~CTelRequestBaseBase();

    int m_4;
};

class CTelRequestBase : public CTelRequestBaseBase {
public:
    virtual ~CTelRequestBase();

private:
    CPersistenceIntArray m_8;
};

CTelRequestBase::~CTelRequestBase()
{
}
