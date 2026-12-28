/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/isdb */
/* asmtree-syms: _ZN13CLwtSDSFileIOC1Ev=0x08f238a4 _ZN13CLwtSDSFileIOD1Ev=0x08f23978 _ZN17CLwtSDSFileHeaderC1Ev=0x08f22e18 _ZN17CLwtSDSFileHeaderD1Ev=0x08f22e8c _ZN27CLwtSDSDataCollectorStrListC1EiPKcP22CISLitDatabaseIteratorii=0x08f2187c _ZN27CLwtSDSDataCollectorStrListD1Ev=0x08f21908 _ZN29CLwtSDSDataCollectorStrListMLC1EiPKcP22CISLitDatabaseIteratorii=0x08f2168c _ZN29CLwtSDSDataCollectorStrListMLD1Ev=0x08f16798 _ZN11CLwtColumnsC1Ev=0x08ccdc4c _ZN14CLwtTextResultC1Ev=0x08301d88 _ZN13CLwtTextQueryC1EPKciPv=0x08cce034 _ZN19CLwtTextQueryBufferD1Ev=0x0822c41c _ZN14CLwtSDSRowDataC1ER17CLwtSDSFileHeaderR20ILwtSDSDataCollector=0x08f22cb8 _ZN14CLwtSDSRowDataD1Ev=0x08f22db0 strlen=0x0804cc08 strstr=0x0804ae2c */
#pragma interface

#include "CLwtLitAccess.h"
#include "CLwtSDSDataCollectorStrList.h"
#include "CLwtSDSFileIO.h"
#include "CLwtSDSListRequest.h"
#include "CLwtSDSRowData.h"
#include "CLwtTextQuery.h"
#include "lwtTracing.h"

extern "C" {
unsigned strlen(const char *text);
char *strstr(const char *text, const char *part);
}

extern const char noFileName[] __asm__("s_0991fec4");
extern const char noIdParameter[] __asm__("s_0991ff04");
extern const char listVersion[] __asm__("s_0991ff48");
extern const char listEncoding[] __asm__("s_0991ff4c");
extern const char languageFormat[] __asm__("s_0991ff54");
extern const char fileNotOpened[] __asm__("s_0991ff5c");
extern const char optionsNotParsed[] __asm__("s_0991ffa8");
extern const char requestMissing[] __asm__("s_0991ffec");
extern const char resultMissing[] __asm__("s_0992002c");
int guidanceLanguage() __asm__("FUN_08edb268");
extern const char languageSeparator[] __asm__("s_0991fec0");

class CLwtSDSTranslateList : public CLwtJobBase {
public:
    enum { OptionSeparator = ';', ResultType = 11, NameSize = 1024, LanguageSize = 120, ItemSize = 1024 };

    virtual int openDatabase() __asm__("FUN_08f16758");
    virtual int handleRequest(CNavDataQueue *queue) __asm__("FUN_08f16a1c");

    int hasLanguages(const char *items) __asm__("FUN_08f167b8");
    int getOption(const char *options, const char *name, char separator, char *value, unsigned size) __asm__("FUN_08f167f4");
    int setFileOptions(const char *columns, const char *parameters, const char *options, CLwtSDSFileHeader &header, char *name, unsigned size, int hasLanguages)
        __asm__("FUN_08f168ac");

private:
    int m_isLatin1;
};

int CLwtSDSTranslateList::openDatabase()
{
    int isOpen = CLwtJobBase::openDatabase();
    if ((unsigned)m_pool->getLowestValue(0) >> 28 & 1)
        m_isLatin1 = 0;
    return isOpen;
}

int CLwtSDSTranslateList::hasLanguages(const char *items)
{
    int hasLanguages = 0;
    if (items && *items && strstr(items, languageSeparator))
        hasLanguages = 1;
    return hasLanguages;
}

int CLwtSDSTranslateList::getOption(const char *options, const char *name, char separator, char *value, unsigned size)
{
    int isFound = 0;
    unsigned length = strlen(name);
    const char *position = strstr(options, name);
    if (position) {
        char end = position[length];
        if ((isEqual(end, 0) | isEqual(end, separator)) || end == '=')
            isFound = 1;
        if (isSet(value) & isEqual(end, '=')) {
            unsigned i = 0;
            position += length + 1;
            while (i < size && *position != separator && *position) {
                value[i] = *position;
                i++;
                position++;
            }
            value[i] = 0;
        }
    }
    return isFound;
}


int CLwtSDSTranslateList::setFileOptions(const char *columns, const char *parameters, const char *options, CLwtSDSFileHeader &header, char *name, unsigned size, int hasLanguages)
{
    int isValid = 1;
    if (!name) {
        isValid = 0;
        lwtTrace(lwtTraceInfo, noFileName);
    }
    if (isValid) {
        if (!getOption(columns, CLwtSDSFileIO::getColumnName(2), ';', 0, 0)) {
            isValid = 0;
            lwtTrace(lwtTraceInfo, noIdParameter);
        }
    }
    if (isValid) {
        header.setFormat(CLwtSDSFileIO::getFormatName(5));
        header.addColumn(0, 0);
        if (getOption(parameters, CLwtSDSFileIO::getColumnName(1), ';', 0, 0))
            header.addColumn(1, 1);
        header.addColumn(2, 0);
        if (!getOption(options, CLwtSDSFileIO::getOptionName(3), ';', name, size) && !getOption(options, CLwtSDSFileIO::getOptionName(4), ';', name, size))
            *name = 0;
        if (hasLanguages) {
            header.addColumn(0, 0);
            if (getOption(parameters, CLwtSDSFileIO::getColumnName(1), ';', 0, 0))
                header.addColumn(1, 1);
            header.addColumn(2, 0);
        }
    }
    return isValid;
}

static inline void setNumber(CISLitColumns &columns, int number)
{
    columns.m_number = number;
}

static inline void setText(CISLitColumns &columns, int column, const char *text)
{
    copyLitText(columns.m_columns[column].m_text, text, CISLitColumns::TextSize);
}

int CLwtSDSTranslateList::handleRequest(CNavDataQueue *queue)
{
    SLwtSDSTranslateRequest *request = (SLwtSDSTranslateRequest *)getNextRequest(queue);
    SLwtSDSTranslateResult *result = (SLwtSDSTranslateResult *)getResultMessage(request, sizeof *result, ResultType);
    if (isSet(request) & isSet(result)) {
        CLwtSDSFileIO file;
        CLwtSDSFileHeader header;
        CLwtSDSDataCollectorStrList items(request->m_amount, request->m_items, m_iterator, ItemSize, m_isLatin1);
        CLwtSDSDataCollectorStrListML languageItems(request->m_amount, request->m_items, m_iterator, ItemSize, m_isLatin1);
        header.setLanguage(guidanceLanguage());
        header.setVersion(listVersion);
        header.setEncoding(listEncoding);
        header.setSeparator(OptionSeparator);
        char name[NameSize];
        if (setFileOptions(request->m_columns, request->m_parameters, request->m_options, header, name, NameSize, hasLanguages(request->m_items))) {
            char language[LanguageSize];
            const char *position = 0;
            if (getOption(request->m_options, CLwtSDSFileIO::getOptionName(11), OptionSeparator, language, LanguageSize)) {
                CLwtColumns columns;
                columns.reset();
                columns.m_type = 1;
                setNumber(columns, 0);
                setText(columns, 1, language);
                if (getLwtLitAccess()->search(&columns, 1)) {
                    CLwtTextResult match;
                    CLwtTextQuery query(languageFormat, CLwtTextQuery::LanguageSchema, getLwtLitAccess()->getSource());
                    if (getLwtLitAccess()->find(0, 0, 0, 0, &match, 0, &query, 0)) {
                        position = match.m_text;
                        while (isDifferent(*position, 0) & isDifferent(*position, '|'))
                            position++;
                        if (*position == '|')
                            position++;
                        char *end = (char *)position;
                        CLwtSDSDataCollectorStrList *collector = &languageItems;
                        if (!hasLanguages(request->m_items))
                            collector = &items;
                        for (;;) {
                            while (isDifferent(*end, 0) & isDifferent(*end, OptionSeparator))
                                end++;
                            int isMore = *end == OptionSeparator;
                            *end = 0;
                            if (position && *position)
                                collector->addLanguage(position);
                            end++;
                            if (!isMore)
                                break;
                            position = end;
                        }
                    }
                }
            }
            CLwtSDSDataCollectorStrList *collector = &languageItems;
            if (!hasLanguages(request->m_items))
                collector = &items;
            file.setFileName(name);
            if (file.openFile()) {
                file.write((CLwtSDSFilePart &)header);
                if (collector->moveToFirst()) {
                    do {
                        CLwtSDSRowData row(header, *collector);
                        file.write(row);
                    } while (collector->moveToNext());
                }
                file.closeFile();
                copyLitText(result->m_name, file.getFileName(), SLwtSDSTranslateResult::NameSize);
                result->m_amount = 1;
                releaseResultMessage(request, sizeof *result);
            } else {
                lwtTrace(lwtTraceInfo, fileNotOpened, name);
            }
        } else {
            lwtTrace(lwtTraceInfo, optionsNotParsed);
        }
    } else {
        if (!request)
            lwtTrace(lwtTraceInfo, requestMissing);
        if (!result)
            lwtTrace(lwtTraceInfo, resultMissing);
    }
    return 0;
}
