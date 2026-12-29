/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CPersistencyAdminStub;
class CPersistencyStub;
class CPersistencySysCtrl;
class PersistenceObject2;

class CPersistencyAdminStub {
public:
    int setState(int) __asm__("FUN_085262f0");

    int m_0;
};

class CPersistencyStub {
public:
    void setState(int) __asm__("FUN_085291f0");

    int m_0;
};

class CPersistencySysCtrl {
public:
    int initialize() __asm__("FUN_08513ef8");

    int m_pad0[5];
    CPersistencyStub m_20;
    int m_pad24[28];
    CPersistencyAdminStub m_136;
};

class PersistenceObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(int);
};

int CPersistencySysCtrl::initialize()
{
    PersistenceObject2 *item;

    item = (PersistenceObject2 *)&m_136;
    item->vf14(0);
    m_20.setState(1);
    return m_136.setState(1);
}
