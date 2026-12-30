/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSNCNavLocationInputImpl.h"

class CLocationCountObject {
public:
    virtual void object();

private:
    int m_4[4];
};

class CLocationCountClient {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20(), v21();
    virtual void valueCount(const CHBMessageAddress &client, const int &count, const int &isExact);
};

class CLocationCount : public CLocationCountObject, public CLocationCountClient {
};

struct SValueCountMessage {
    int m_0[2];
    int m_count;
    int m_isExact;
};

void CSNCNavLocationInputImpl::readLI_ValueCountGet(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    const SValueCountMessage *result = (const SValueCountMessage *)message;
    int count = result->m_count;
    int isExact = result->m_isExact != 0;
    ((CLocationCount *)this)->valueCount(client, count, isExact);
}
