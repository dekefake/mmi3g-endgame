/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN26CSPHMapEngineeringResponseC1ERKS_=0x09061104 */

class CSPHMapEngineeringResponse
{
public:
    CSPHMapEngineeringResponse(const CSPHMapEngineeringResponse &other);
    short m_0;
    short m_2;
    short m_4;
    short m_6;
    short m_8;
    int m_12;
};

CSPHMapEngineeringResponse::CSPHMapEngineeringResponse(const CSPHMapEngineeringResponse &other)
{
    m_0 = other.m_0;
    m_2 = other.m_2;
    m_4 = other.m_4;
    m_6 = other.m_6;
    m_8 = other.m_8;
    m_12 = other.m_12;
}
