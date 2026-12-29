/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CASWDLMetaInfoReader {
public:
    void setCifsPassword(const CHBString &password) __asm__("FUN_086a5bc8");
    void setCifsUser(const CHBString &user) __asm__("FUN_086a5be4");
    int target() const __asm__("FUN_086a5950");
    void close() __asm__("FUN_086a5962");
    unsigned userSwdl() const __asm__("FUN_086a5ab0");
    int userSwdlId() const __asm__("FUN_086a5ac4");
    unsigned userSwdlMedium() const __asm__("FUN_086a5af0");

private:
    int m_0[22];
    int m_target;
    int m_pad92[29];
    int m_208;
    int m_userSwdlId;
    unsigned m_userSwdlMedium;
    int m_pad220[12];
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

int CASWDLMetaInfoReader::target() const
{
    return m_target;
}

void CASWDLMetaInfoReader::close()
{
    m_208 = 0;
}

unsigned CASWDLMetaInfoReader::userSwdl() const
{
    return m_208;
}

int CASWDLMetaInfoReader::userSwdlId() const
{
    return m_userSwdlId;
}

unsigned CASWDLMetaInfoReader::userSwdlMedium() const
{
    return m_userSwdlMedium;
}
