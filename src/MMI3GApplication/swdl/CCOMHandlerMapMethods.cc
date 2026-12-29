/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CCOMHandlerMapD1Ev=0x086bce0c _ZN18CCOMHandlerMapBaseD2Ev=0x086bcdf4 */

class CCOMHandler;
class CCOMServer;
class SCOMHandlerMapEntry;

class CCOMHandlerMapBase {
public:
    ~CCOMHandlerMapBase();
};

class CCOMHandlerMap : public CCOMHandlerMapBase {
public:
    SCOMHandlerMapEntry &doAt(int index) __asm__("FUN_086bcf28");
    CCOMHandler *&at(int index) __asm__("FUN_086bcf60");
    ~CCOMHandlerMap();
};

class CCOMProxy {
public:
    CCOMServer *server() __asm__("FUN_086bcc0a");

    int m_0[11];
    CCOMServer *m_server;
};

class SCOMHandlerMapEntry {
public:
    int m_0;
    CCOMHandler *m_4;
};

CCOMServer *CCOMProxy::server()
{
    return m_server;
}

CCOMHandler *&CCOMHandlerMap::at(int index)
{
    return doAt(index).m_4;
}

CCOMHandlerMap::~CCOMHandlerMap()
{
}
