/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CNavLanguageCodeC1Ehht=0x08e3bfe0 _ZN16CNavLanguageCodeD1Ev=0x08e3c004 _ZN22CNavLanguageListRingSpC1EPKv=0x08e59eb0 _ZN22CNavLanguageListRingSpD1Ev=0x08e59ce0 */
#include "CSNCNavStatusControlImpl.h"

struct SStatusLanguageResult : public SNavCoreMessage {
    SStatusLanguagePayload m_language;
    int m_result;
};

void CSNCNavStatusControlImpl::readDatabaseLanguage(const SNavCoreMessage *message)
{
    const SStatusLanguageResult *result = (const SStatusLanguageResult *)message;
    CNavLanguageCode language(result->m_language.m_language, result->m_language.m_region, result->m_language.m_variant);
    unsigned char state = result->m_result;
    databaseLanguageResult(language, state);
}

void CSNCNavStatusControlImpl::readUserInterfaceLanguage(const SNavCoreMessage *message)
{
    const SStatusLanguageResult *result = (const SStatusLanguageResult *)message;
    CNavLanguageCode language(result->m_language.m_language, result->m_language.m_region, result->m_language.m_variant);
    unsigned char state = result->m_result;
    userInterfaceLanguageResult(language, state);
}

void CSNCNavStatusControlImpl::readUserInterfaceAvailableLanguages(const SNavCoreMessage *message)
{
    CNavLanguageListRingSp languages(message + 1);
    if (languages.count() >= 0)
        setAvailableUserInterfaceLanguages(languages);
}

void CSNCNavStatusControlImpl::readDatabaseAvailableLanguages(const SNavCoreMessage *message)
{
    CNavLanguageListRingSp languages(message + 1);
    if (languages.count() >= 0)
        setAvailableDatabaseLanguages(languages);
}

enum { REQUEST_FINDDATABASERESOURCE = 0x80000008, ERROR_FROM_NAVCORE = 32 };

void CNavStatusControlDsm::readMdbError(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    const int code = ERROR_FROM_NAVCORE;
    int detail = ((const SStatusResult *)message)->m_value;
    m_impl->sendError(client, REQUEST_FINDDATABASERESOURCE, code, detail);
}
