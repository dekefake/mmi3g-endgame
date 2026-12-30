/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CNavValueForwarder6updateERKi=0x085abf6c */
class CNavValueListener {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void onValue(int value);
};

class CNavValueForwarder {
public:
    void update(const int &value);

private:
    int m_0[12];
    CNavValueListener m_listener;
};

void CNavValueForwarder::update(const int &value)
{
    CNavValueListener &listener = m_listener;
    listener.onValue(value);
}
