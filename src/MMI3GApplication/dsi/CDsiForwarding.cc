/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDSIComponent;
class CDSIComponentInterface;
class CDSIServiceAdapter;

class CDSIComponentInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

class CDSIComponentBase {
public:
    virtual void vf00();

    int m_4[26];
};

class CDSIComponent : public CDSIComponentBase, public CDSIComponentInterface {
public:
    void reportState(const short &type, const int &instance, const int &state) __asm__("FUN_086f9934");
};

class CDSIServiceAdapter {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual int vf38(int, int);
    int requestSequence(int id) __asm__("FUN_086fd0d4");
};

void CDSIComponent::reportState(const short &type, const int &instance, const int &state)
{
    vf18();
}

int CDSIServiceAdapter::requestSequence(int id)
{
    return (short)vf38(id, 0);
}
