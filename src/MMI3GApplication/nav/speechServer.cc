/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new */
/* asmtree-syms: _ZGVZ12speechServervE6server=0x09cd1080 _ZZ12speechServervE6server=0x09cd1088 _Znwj=0x0807e738 _ZN13CSpeechServerC1Ev=0x082d1530 */
class CSpeechServer {
public:
    CSpeechServer();
};

CSpeechServer *speechServer() __asm__("FUN_082d1540");

CSpeechServer *speechServer()
{
    static CSpeechServer *server = new CSpeechServer;
    return server;
}
