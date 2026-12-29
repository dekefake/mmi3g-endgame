/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CG2DGroupMapObject=0x09a0c024 _ZN22CG2DGroupMapObjectBaseC2Ev=0x0931eca0 _ZN18CG2DGroupMapObjectC1Ev=0x09306ed4 */

#pragma interface

class CG2DGroupMapObjectBase {
public:
    CG2DGroupMapObjectBase();
    virtual ~CG2DGroupMapObjectBase();

    int m_4[13];
};

class CG2DGroupMapObject : public CG2DGroupMapObjectBase {
public:
    CG2DGroupMapObject();
    virtual ~CG2DGroupMapObject();

private:
    int m_56;
    int m_60;
};

CG2DGroupMapObject::CG2DGroupMapObject()
{
    m_56 = 0;
    m_60 = 0;
}
