/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGAreaUpdateC1Eiii=0x09267d9c _ZN14CGAreaObserverC2Ev=0x09267d78 _ZTV12CGAreaUpdate=0x099fa6c8 _ZTV8CGUpdate=0x0956e7e0 */
#pragma interface

class CGAreaObserver;
class CGAreaUpdate;
class CGUpdate;

class CGAreaObserver {
public:
    CGAreaObserver();
    virtual ~CGAreaObserver();

    int m_4[3];
};

class CGUpdate {
public:
    CGUpdate() {}
    virtual ~CGUpdate();
    virtual void vf08();
    virtual void vf0c();
};

class CGAreaUpdate : public CGUpdate, public CGAreaObserver {
public:
    CGAreaUpdate(int area, int width, int height);
    virtual ~CGAreaUpdate();

    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CGAreaUpdate::CGAreaUpdate(int area, int width, int height)
    : m_20(area), m_24(width), m_28(height), m_32(0)
{
}
