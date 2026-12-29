/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CAudioManagerBaseObject2=0x094e6b2c _ZN28CAudioManagerBaseObject2BaseC2Ev=0x0838cb88 _ZN24CAudioManagerBaseObject2C1Ev=0x0838cbec */

#pragma interface

class CAudioManagerBaseObject2Base {
public:
    CAudioManagerBaseObject2Base();
    virtual ~CAudioManagerBaseObject2Base();
};

class CAudioManagerBaseObject2 : public CAudioManagerBaseObject2Base {
public:
    CAudioManagerBaseObject2();
    virtual ~CAudioManagerBaseObject2();

private:
    int m_4;
};

CAudioManagerBaseObject2::CAudioManagerBaseObject2()
{
    m_4 = 0;
}
