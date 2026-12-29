/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSPHTTSSARequestC1Ev=0x0911494c _ZN17SHbStringHolder21C1Ev=0x09114904 _ZN17SHbStringHolder22C1Ev=0x0911491c _ZN17SHbStringHolder23C1Ev=0x09114934 */

class SHbStringHolder21 {
public:
    SHbStringHolder21();
    ~SHbStringHolder21();

    char m_data0[20];
};

class SHbStringHolder22 {
public:
    SHbStringHolder22();
    ~SHbStringHolder22();

    char m_data0[4];
};

class SHbStringHolder23 {
public:
    SHbStringHolder23();
    ~SHbStringHolder23();

    char m_data[4];
};

class CSPHTTSSARequest {
public:
    CSPHTTSSARequest();

    char m_unused0[12];
    SHbStringHolder21 m_12;
    SHbStringHolder22 m_32;
    SHbStringHolder23 m_36;
};

CSPHTTSSARequest::CSPHTTSSARequest()
{
}
