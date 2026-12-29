/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN33CSPPersistenceEngineeringResponseC1ERKS_=0x08707118 _ZN9CKeyEventC1Ev=0x087078f4 _ZN13CEncoderEventC1Ev=0x0870794e _ZN20CSPHKeyPanelResponseC1ERKS_=0x08708a3c */
class CHBMemoryStream {
public:
    CHBMemoryStream();
    CHBMemoryStream &operator=(const CHBMemoryStream &other) __asm__("FUN_0807d6b4");

private:
    int m_0[4];
};

class CSPPersistenceEngineeringResponse {
public:
    CSPPersistenceEngineeringResponse(const CSPPersistenceEngineeringResponse &other);

private:
    int m_result;
    CHBMemoryStream m_data;
};

class CKeyEvent {
public:
    CKeyEvent();
    CKeyEvent &operator=(const CKeyEvent &other) __asm__("FUN_0870790a");

private:
    int m_0[3];
};

class CEncoderEvent {
public:
    CEncoderEvent();
    CEncoderEvent &operator=(const CEncoderEvent &other) __asm__("FUN_08707966");

private:
    int m_0[3];
};

class CSPHKeyPanelResponse {
public:
    CSPHKeyPanelResponse(const CSPHKeyPanelResponse &other);

private:
    CKeyEvent m_key;
    CEncoderEvent m_encoder;
};

CSPPersistenceEngineeringResponse::CSPPersistenceEngineeringResponse(const CSPPersistenceEngineeringResponse &other)
{
    m_result = other.m_result;
    m_data = other.m_data;
}

CSPHKeyPanelResponse::CSPHKeyPanelResponse(const CSPHKeyPanelResponse &other)
{
    m_key = other.m_key;
    m_encoder = other.m_encoder;
}
