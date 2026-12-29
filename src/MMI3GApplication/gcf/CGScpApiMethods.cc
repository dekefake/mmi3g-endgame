/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGcfApiEntry;

class CScpApiData {
public:
    void append(const CGcfApiEntry &entry) __asm__("FUN_08f7101c");

    int m_0;
};

class CGScpApi {
public:
    void registerApi(const CGcfApiEntry &entry) __asm__("FUN_08f71038");

private:
    int m_0[36];
    CScpApiData m_144;
};

void CGScpApi::registerApi(const CGcfApiEntry &entry)
{
    m_144.append(entry);
}
