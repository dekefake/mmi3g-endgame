/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CMoipTransportD1Ev=0x08df61dc _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN28CHBMostOverIPEventSerializerD0Ev=0x08df4058 _ZTV28CHBMostOverIPEventSerializer=0x0985aff4 _ZdlPv=0x0807e414 */
#pragma interface

class CQuery {
public:
    virtual void v0(), v1(), v2(), v3();
    virtual void release(int mode);
};

class CMoipTransport {
public:
    ~CMoipTransport();
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

private:
    int m_4[10];
};

class CHBMostOverIPEventSerializer : public CHBWorkerThread {
public:
    virtual ~CHBMostOverIPEventSerializer();

private:
    CQuery *m_44;
    int m_48[16];
    int m_112;
    CMoipTransport *m_116;
};

CHBMostOverIPEventSerializer::~CHBMostOverIPEventSerializer()
{
    m_44->release(0);
    m_112 = 0;
    if (m_116) {
        delete m_116;
        m_116 = 0;
    }
}
