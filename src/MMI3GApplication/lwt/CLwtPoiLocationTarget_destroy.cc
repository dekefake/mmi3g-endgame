/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CISLitParserD1Ev=0x08ccb598 _ZN14CLitTargetBaseD2Ev=0x0822c488 _ZN21CLwtPoiLocationTargetD0Ev=0x0822c634 _ZN22CISLitDatabaseIteratorD1Ev=0x0822c41c _ZTV21CLwtPoiLocationTarget=0x09423e78 _ZdlPv=0x0807e414 */
#pragma interface

class CISLitParser {
public:
    ~CISLitParser();
};

class CISLitDatabaseIterator {
public:
    ~CISLitDatabaseIterator();
};

class CLitTargetBase {
public:
    virtual ~CLitTargetBase();
};

class CLwtPoiLocationTarget : public CLitTargetBase {
public:
    virtual ~CLwtPoiLocationTarget();

private:
    int m_4;
    CISLitParser *m_8;
    CISLitDatabaseIterator *m_12;
    void *m_16;
};

CLwtPoiLocationTarget::~CLwtPoiLocationTarget()
{
    if (m_8) {
        delete m_8;
        m_8 = 0;
    }
    if (m_12) {
        delete m_12;
        m_12 = 0;
    }
    if (m_16) {
        ::operator delete(m_16);
        m_16 = 0;
    }
    if (m_4)
        m_4 = 0;
}
