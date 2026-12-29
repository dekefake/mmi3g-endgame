/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CASWDLMetaInfoReader {
public:
    void setCifsPassword(const CHBString &password) __asm__("FUN_086a5bc8");
    void setCifsUser(const CHBString &user) __asm__("FUN_086a5be4");

private:
    int m_0[67];
    CHBString m_cifsPassword;
    CHBString m_cifsUser;
};

void CASWDLMetaInfoReader::setCifsPassword(const CHBString &password)
{
    m_cifsPassword = password;
}

void CASWDLMetaInfoReader::setCifsUser(const CHBString &user)
{
    m_cifsUser = user;
}
