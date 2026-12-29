/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN18CSPVCardClientBaseC2EPv=0x091c78a4 _ZN34CSPPhonebookDownloadCtrlClientBaseC2EPv=0x091ca6b4 _ZN23CSPHTelephonyClientBaseC2EPv=0x087307e0 _ZTV18CPBVCTraceCBServer=0x0970dd18 _ZN18CPBVCTraceCBServerC1Ev=0x089a2cf8 */
#pragma interface

#include "CHBTrace.h"
#include "CSPHTelephonyClientBase.h"
#include "CSPPhonebookDownloadCtrlClientBase.h"
#include "CSPVCardClientBase.h"

extern const CHBTraceInfo traceCBServer __asm__("d_09d07af4");
extern char telephonyPresCtrlName[] __asm__("s_0970df20");
extern const char msgInitTraceCallbacks[] __asm__("s_0970df34");

class CPBVCTraceCBServer : public CSPVCardClientBase, public CSPPhonebookDownloadCtrlClientBase,
                           public CSPHTelephonyClientBase {
public:
    CPBVCTraceCBServer();
    virtual ~CPBVCTraceCBServer();
    virtual void phonebookDownloaded();

private:
    static CPBVCTraceCBServer *s_instance __asm__("d_09a50460");
};

CPBVCTraceCBServer::CPBVCTraceCBServer()
    : CSPVCardClientBase(telephonyPresCtrlName), CSPPhonebookDownloadCtrlClientBase(telephonyPresCtrlName),
      CSPHTelephonyClientBase(telephonyPresCtrlName)
{
    CHBTrace trace(&traceCBServer);
    trace.info(msgInitTraceCallbacks);
    s_instance = this;
    CSPVCardClientBase::request(0x80000000, true);
}
