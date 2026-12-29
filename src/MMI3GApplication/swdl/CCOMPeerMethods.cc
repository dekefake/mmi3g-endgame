/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCOMConnection;
class CCOMProxy;
class CCOMServer;

class CCOMPeer {
public:
    CCOMProxy *doConnection() __asm__("FUN_086bd0d8");
    CCOMConnection *connection() __asm__("FUN_086bd118");
};

class CCOMProxy {
public:
    CCOMServer &server() __asm__("FUN_086bcc0a");
};

class CCOMServer {
public:
    int m_0[8];
    CCOMConnection *m_32;
};

CCOMConnection *CCOMPeer::connection()
{
    return doConnection()->server().m_32;
}
