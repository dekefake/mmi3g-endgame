/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CSPHTelephonySARequest;
class CSPHTelephonySARequestData;
class Str;

class Str {
public:
    Str &operator=(const Str &s) __asm__("FUN_08078b38");

    int m_0;
};

class CSPHTelephonySARequest {
public:
    void store(CSPHTelephonySARequestData *data) __asm__("FUN_091114c8");
    void store2(CSPHTelephonySARequestData *data) __asm__("FUN_09111500");

    int m_0;
    Str m_4;
    Str m_8;
};

class CSPHTelephonySARequestData {
public:
    int m_0;
    Str m_4;
    Str m_8;
};

void CSPHTelephonySARequest::store(CSPHTelephonySARequestData *data)
{
    m_0 = data->m_0;
    m_4 = data->m_4;
    m_8 = data->m_8;
}

void CSPHTelephonySARequest::store2(CSPHTelephonySARequestData *data)
{
    m_0 = data->m_0;
    m_4 = data->m_4;
    m_8 = data->m_8;
}
