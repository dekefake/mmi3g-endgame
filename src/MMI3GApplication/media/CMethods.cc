/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaStore;
class SPlayerModel;

class CMediaBaseClient {
public:
    int m_0;
};

class C {
public:
    void enter() __asm__("FUN_087ae80c");
    void leave() __asm__("FUN_087ae86c");

private:
    int m_0[4];
    CMediaBaseClient m_16;
    int m_20[8];
    SPlayerModel *m_52;
    CMediaStore *m_56;
};

class CMediaStore {
public:
    void addListener(unsigned event, CMediaBaseClient *listener) __asm__("FUN_08465b40");
};

class SPlayerModel {
public:
    void attach(unsigned id, C *listener) __asm__("FUN_08461fe4");
    void detach(C *listener) __asm__("FUN_0846200c");
};

void C::enter()
{
    m_52->attach(-1073741821, this);
    m_52->attach(-1073741816, this);
    m_52->attach(-2147483644, this);
    m_52->attach(-2147483648, this);
    m_56->addListener(-2147483647, &m_16);
}

void C::leave()
{
    m_52->detach(this);
}
