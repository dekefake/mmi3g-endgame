/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
/* asmtree-syms: _ZN22CLwtPoiCategorieWriterC1EP13CLwtListReplytPKc=0x08f1ad38 _ZN19CLwtPoiResultWriterC1EP13CLwtListReplytPKc=0x08f25c36 _ZN23CLwtPoiSearchResultBaseC2Ev=0x08f1817c _ZTV19CLwtPoiSearchResult=0x099200e0 _ZN19CLwtPoiSearchResultC1EP17CLwtPoiResultList=0x08f181ac _ZN30CLwtPoiCategorieListCursorBaseC2Ev=0x08f1b8b8 _ZTV26CLwtPoiCategorieListCursor=0x09920c50 _ZN26CLwtPoiCategorieListCursorC1EP23CLwtPoiCategorieSpeller=0x08f1b8e8 */
#pragma interface

class CLwtListReply;
class CLwtPoiResultList;
class CLwtPoiCategorieSpeller;

class CLwtPoiCategorieWriter {
public:
    CLwtPoiCategorieWriter(CLwtListReply *reply, unsigned short type, const char *name);

    CLwtListReply *m_reply;
    unsigned short m_type;
    const char *m_name;
};

class CLwtPoiResultWriter {
public:
    CLwtPoiResultWriter(CLwtListReply *reply, unsigned short type, const char *name);

    CLwtListReply *m_reply;
    unsigned short m_type;
    const char *m_name;
};

class CLwtPoiSearchResultBase {
public:
    CLwtPoiSearchResultBase();
    virtual ~CLwtPoiSearchResultBase();
};

class CLwtPoiSearchResult : public CLwtPoiSearchResultBase {
public:
    CLwtPoiSearchResult(CLwtPoiResultList *list);
    virtual ~CLwtPoiSearchResult();

    CLwtPoiResultList *m_list;
    short m_8;
    short m_10;
    short m_12;
    int m_16;
};

class CLwtPoiCategorieListCursorBase {
public:
    CLwtPoiCategorieListCursorBase();
    virtual ~CLwtPoiCategorieListCursorBase();
};

class CLwtPoiCategorieListCursor : public CLwtPoiCategorieListCursorBase {
public:
    CLwtPoiCategorieListCursor(CLwtPoiCategorieSpeller *speller);
    virtual ~CLwtPoiCategorieListCursor();

    CLwtPoiCategorieSpeller *m_speller;
    short m_8;
    short m_10;
    short m_12;
    int m_16;
};

CLwtPoiCategorieWriter::CLwtPoiCategorieWriter(CLwtListReply *reply, unsigned short type, const char *name)
    : m_reply(reply)
    , m_type(type)
    , m_name(name)
{
}

CLwtPoiResultWriter::CLwtPoiResultWriter(CLwtListReply *reply, unsigned short type, const char *name)
    : m_reply(reply)
    , m_type(type)
    , m_name(name)
{
}

CLwtPoiSearchResult::CLwtPoiSearchResult(CLwtPoiResultList *list)
    : m_list(list)
    , m_8(0)
    , m_10(-1)
    , m_12(-1)
    , m_16(0)
{
}

CLwtPoiCategorieListCursor::CLwtPoiCategorieListCursor(CLwtPoiCategorieSpeller *speller)
    : m_speller(speller)
    , m_8(0)
    , m_10(-1)
    , m_12(-1)
    , m_16(0)
{
}
