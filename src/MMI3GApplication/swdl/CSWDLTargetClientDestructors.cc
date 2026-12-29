/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14CHBServiceBaseD2Ev=0x080753b4 _ZN17CSPSwdlClientStubD2Ev=0x086bf758 _ZTV9CSWDLInic=0x095c1f24 _ZN9CSWDLInicD1Ev=0x086a9f18 _ZN9CSWDLInicD0Ev=0x086a9f78 _ZTV10CSWDLMainU=0x095c2734 _ZN10CSWDLMainUD1Ev=0x086ab6a8 _ZN10CSWDLMainUD0Ev=0x086ab708 _ZTV8CSWDLIoc=0x095c4058 _ZN8CSWDLIocD1Ev=0x086afc60 _ZN8CSWDLIocD0Ev=0x086afcc0 _ZTV12CSWDLDisplay=0x095c4928 _ZN12CSWDLDisplayD1Ev=0x086b1504 _ZN12CSWDLDisplayD0Ev=0x086b1564 */
#include "CSWDLInic.h"
#include "CSWDLMainU.h"
#include "CSWDLIoc.h"
#include "CSWDLDisplay.h"

CSWDLInic::~CSWDLInic()
{
    if (m_client) {
        delete m_client;
        m_client = 0;
    }
}

CSWDLMainU::~CSWDLMainU()
{
    if (m_client) {
        delete m_client;
        m_client = 0;
    }
}

CSWDLIoc::~CSWDLIoc()
{
    if (m_client) {
        delete m_client;
        m_client = 0;
    }
}

CSWDLDisplay::~CSWDLDisplay()
{
    if (m_client) {
        delete m_client;
        m_client = 0;
    }
}
