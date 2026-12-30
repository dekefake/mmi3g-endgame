/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;

class CSPHTmcResponsePartB {
public:
    int update(CHBOutputStream &) const __asm__("FUN_0906c528");

    char m_data0[196];
};

class SData {
public:
    char m_data[4];
};

class CSPHTmcOnRouteResponse {
public:
    CSPHTmcResponsePartB m_0;
    CSPHTmcResponsePartB m_196;
    SData m_392;
};

int update2(CHBOutputStream &, const SData *) __asm__("FUN_0905119c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcOnRouteResponse &value) __asm__("FUN_0906fa20");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcOnRouteResponse &value)
{
    value.m_0.update(stream);
    value.m_196.update(stream);
    update2(stream, &value.m_392);
    return stream;
}
