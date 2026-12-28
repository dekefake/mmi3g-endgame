/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBVariantC1ERK14CHBVariantList=0x08328f10 _ZN10CHBVariantC1Ev=0x08328cc4 _ZN9CHBSqlRowC1Ev=0x08f5b518 _ZN9CHBSqlRowD1Ev=0x08f5b550 _ZN10CHBVariantD1Ev=0x08305d40 _ZN14CHBVariantListD1Ev=0x083288a0 _ZN17CADBSpellerResultC1Ev=0x08889ec8 _ZN21CHBVariantListBuilderC1Eii=0x08334270 _ZN21CHBVariantListBuilderD1Ev=0x083341c8 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZTV17CADBSpellerResult=0x09684ee4 */
#include "CADBSpellerBase.h"

extern const char s_09684ed0[];
extern const char s_09684ed4[];
extern const char s_09684ed8[];
extern const char s_09684edc[] __asm__("d_09684edc");
extern const char s_09684ee0[];
extern const char s_09684ef4[];

CHBString characterFrom(const CHBString &s, const CHBStringIterator &at, unsigned n) __asm__("FUN_080790b8");
void replaceAll(CHBString &text, const CHBString &from, const CHBString &to) __asm__("FUN_0888917c");

void CADBSpellerBase::convertCase(CHBString &text)
{
    switch (m_case) {
    case 0:
        normalizeInitial(text);
        break;
    case 1:
        toLowerCase(text);
        break;
    case 2:
        toUpperCase(text);
        break;
    }
}

CHBVariantListBuilder CADBSpellerBase::likeArguments()
{
    CHBVariantListBuilder arguments(2, 1);
    CHBVariant value;
    CHBString pattern(m_input);
    if (m_case == 0)
        toUpperCase(pattern);
    replaceAll(pattern, s_09684ed0, s_09684ed0);
    replaceAll(pattern, s_09684ed4, s_09684ed0);
    replaceAll(pattern, s_09684ed8, s_09684ed0);
    pattern.append(s_09684ed4);
    value = pattern;
    arguments.add(value);
    pattern = m_input.left(1);
    if (CHBString(s_09684edc) == pattern)
        pattern = s_09684ee0;
    value = pattern;
    arguments.add(value);
    return arguments;
}

void CADBSpellerBase::request(const CHBString &firstCharacterQuery, const CHBString &likeQuery,
                              const CHBString &language, const CHBString &input)
{
    m_result.clear();
    m_likeQuery = likeQuery;
    m_language = language;
    m_input = input;
    convertCase(m_input);
    if (m_client) {
        if (m_input.length() == 0) {
            m_requestKind = 1;
            m_view = m_client->createView(this, firstCharacterQuery, 0, -1, 0, 0, 0, -1);
        } else {
            CHBVariantListBuilder builder(likeArguments());
            CHBVariant arguments(builder.list());
            m_requestKind = 3;
            m_view = m_client->createView(this, m_language, 0, -1, 0, 0, &arguments, -1);
        }
    } else {
        notifyAboutSpellerResult(1);
    }
}

CADBSpellerResult::CADBSpellerResult()
    : m_text(s_09684ef4), m_validCharacters(s_09684ef4), m_12(s_09684ef4), m_hits(0), m_totalHits(0), m_filteredHits(0)
{
}

void CADBSpellerResult::clear()
{
    m_text = s_09684ef4;
    m_validCharacters = s_09684ef4;
    m_12 = s_09684ef4;
    m_hits = 0;
    m_totalHits = 0;
    m_filteredHits = 0;
}

void CADBSpellerBase::firstCharactersChanged()
{
    if (!m_view || !m_client)
        return;
    CHBVariant value;
    CHBSqlRow row;
    CHBString text;
    CHBString characters;
    for (unsigned i = 0; i < (unsigned)m_view->status(); i++) {
        if (CHBSqlRowIndex(0) == m_view->fetchRow(i, &row)) {
            value = row.value(0);
            text = value.toPlainString();
            if (CHBString(s_09684ee0) == text)
                text = s_09684edc;
            characters.append(text);
        }
    }
    if (characters.length() == 0) {
        m_view->release();
        m_view = 0;
        m_requestKind = NoRequest;
        notifyAboutSpellerResult(0);
    } else if (characters.length() == 1) {
        m_view->release();
        m_view = 0;
        m_input = characters;
        convertCase(m_input);
        CHBVariantListBuilder builder(likeArguments());
        CHBVariant arguments(builder.list());
        m_requestKind = CountRequest;
        m_view = m_client->createView(this, m_language, 0, -1, 0, 0, &arguments, -1);
    } else {
        m_view->release();
        m_view = 0;
        m_result.setValidCharacters(characters);
        m_requestKind = LikeRequest;
        m_view = m_client->createView(this, m_likeQuery, 0, 1, 0, 68, 0, -1);
    }
}

void CADBSpellerBase::likeChanged()
{
    if (!m_view)
        return;
    int error = 4;
    CHBVariant value;
    CHBSqlRow row;
    if (m_view->status()) {
        int total = 0;
        CHBString text;
        if (CHBSqlRowIndex(0) == m_view->fetchRow(0, &row)) {
            value = row.value(0);
            m_result.setHits(value.toUInt());
            value = row.value(1);
            text = value.toPlainString();
            m_result.setLastCharacters(text);
            total = m_view->totalCount();
            m_result.setTotalHits(total);
            error = 0;
        }
    } else {
        error = 2;
    }
    m_view->release();
    m_view = 0;
    m_requestKind = NoRequest;
    notifyAboutSpellerResult(error);
}

void CADBSpellerBase::countChanged()
{
    if (m_view) {
    CHBString input(m_input);
    CHBString characters;
    int hits = 0;
    if (m_view->status()) {
        CHBSqlRow row;
        CHBVariant value;
        CHBString first;
        CHBString last;
        unsigned length = input.length();
        int isDifferent = 0;
        if (CHBSqlRowIndex(0) == m_view->fetchRow(0, &row)) {
            value = row.value(0);
            first = value.toPlainString();
            m_result.setLastCharacters(first);
            value = row.value(1);
            m_result.setHits(value.toUInt());
        }
        if (CHBSqlRowIndex(0) == m_view->fetchRow(m_view->status() - 1, &row)) {
            value = row.value(0);
            last = value.toPlainString();
        }
        convertCase(first);
        convertCase(last);
        if (first != last) {
            CHBStringIterator at = first.begin();
            CHBStringIterator other = last.begin();
            at.advance(at, length);
            other.advance(other, length);
            while ((at != first.end() && !isDifferent) + 0) {
                if (characterFrom(first, at, 1) != characterFrom(last, other, 1)) {
                    isDifferent = 1;
                } else {
                    at.advance(at, 1);
                    other.advance(other, 1);
                    length++;
                }
            }
            if ((at == first.end() && !isDifferent && other != last.end()) + 0)
                isDifferent = 1;
        }
        if (isDifferent) {
            input = first.left(length);
            unsigned i = 0;
            CHBString name;
            for (; i < (unsigned)m_view->status(); i++) {
                if (!CHBSqlRowIndex(0).compare(m_view->fetchRow(i, &row))) {
                    value = row.value(0);
                    name = value.toPlainString();
                    CHBString next;
                    if (length < name.length()) {
                        next = name.left(length + 1);
                        next = next.mid(1);
                        convertCase(next);
                    }
                    if (characters.length() == 0) {
                        if (next.length() != 0) {
                            characters.append(next);
                            hits++;
                        }
                    } else {
                        CHBString tail(characters.mid(1));
                        convertCase(tail);
                        if (next != tail)
                            characters.append(next);
                        if (CHBSqlRowIndex(0) == m_view->fetchRow(i - 1, &row)) {
                            value = row.value(0);
                            CHBString previous(value.toPlainString());
                            convertCase(previous);
                            convertCase(name);
                            if (previous != name)
                                hits++;
                        }
                    }
                }
            }
        } else {
            input = first;
            hits = 1;
        }
    }
    m_result.setText(input);
    m_result.setValidCharacters(characters);
    m_result.setTotalHits(m_view->status());
    m_result.setFilteredHits(hits);
    m_result.dump();
    m_view->release();
    m_view = 0;
    m_requestKind = NoRequest;
    notifyAboutSpellerResult(0);
    } else {
        notifyAboutSpellerResult(3);
    }
}
