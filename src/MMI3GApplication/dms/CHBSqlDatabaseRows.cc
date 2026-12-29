/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN15CHBSqlStatementC1EP14CHBSqlDatabase=0x083239c8 _ZN15CHBSqlStatementD1Ev=0x08323a54 _ZN17CHBSqlTransactionC1EP14CHBSqlDatabase=0x08321df4 _ZN17CHBSqlTransactionD1Ev=0x08321e48 _ZN7CHBListIiEC1Ei=0x080728b0 _ZN7CHBListIiED1Ev=0x080728e0 _ZN7CHBListIiEixEi=0x08073230 _ZN7CHBListIiE6appendERKi=0x0806dfe8 strncmp=0x0804b0cc */
#pragma interface

#include "CHBSqlStatement.h"

void *operator new(unsigned size) throw();
extern "C" int strncmp(const char *a, const char *b, unsigned size);

template <> CHBList<int>::CHBList(int capacity);
template <> CHBList<int>::~CHBList();
template <> int &CHBList<int>::operator[](int i);
template <> void CHBList<int>::append(const int &value);

extern const char nullValue[] __asm__("s_09489178");

bool CHBSqlDatabase::insertRows(const char *insert, const CHBSqlStringList &rows, int &inserted, const char delimiter,
                                int updatesExisting, const char *update, int step)
{
    bool done = false;
    bool failed = false;
    inserted = 0;
    if (isOpen()) {
        CHBSqlStatement statement(this);
        CHBList<int> existing(rows.count());
        int isFirst = step == SQL_EXPORT_FIRST || step == SQL_EXPORT_COMPLETE;
        if (isFirst) {
            delete m_transaction;
            m_transaction = new CHBSqlTransaction(this);
            m_transaction->begin(TRANSACTION_IMMEDIATE);
        }
        if (!m_transaction)
            return false;
        if (prepare(insert, statement, &m_empty)) {
            for (int i = 0, count = rows.count(); i < count; i++) {
                const char *text = rows[i].c_str();
                int index = 1;
                bool ok;
                int isMore;
                do {
                    int isEscaped = 0;
                    const char *end = text;
                    while (*end != delimiter && *end) {
                        if (*end == '~' && end[1] == delimiter) {
                            isEscaped = 1;
                            end++;
                        }
                        end++;
                    }
                    int size = end - text;
                    if (size != 6 || strncmp(nullValue, text, 6) != 0) {
                        if (isEscaped) {
                            char *buffer = new char[size];
                            const char *from = text;
                            char *to = buffer;
                            for (int k = 0; k < size; k++) {
                                if (*from == '~' && from[1] == delimiter) {
                                    from++;
                                    k++;
                                }
                                *to++ = *from++;
                            }
                            ok = statement.bind(index++, buffer, 1, to - buffer);
                            delete[] buffer;
                        } else {
                            ok = statement.bind(index++, text, 0, size);
                        }
                    } else {
                        ok = statement.bindNull(index++);
                    }
                    isMore = *end != 0;
                    text = ++end;
                } while (isMore && ok);
                int changes = 0;
                if (!ok)
                    break;
                if (!statement.execute(&changes))
                    break;
                inserted++;
                statement.reset();
                if (updatesExisting && changes == 0)
                    existing.append(i);
            }
            done = inserted == rows.count();
            statement.finalize();
        } else {
            failed = true;
        }
        if (updatesExisting && existing.count() > 0) {
            CHBSqlStatement updateStatement(this);
            if (prepare(update, updateStatement, &m_empty)) {
                for (int i = 0, count = existing.count(); i < count; i++) {
                    const char *text = rows[existing[i]].c_str();
                    int index = 1;
                    bool ok;
                    int isMore;
                    do {
                        int isEscaped = 0;
                        const char *end = text;
                        while (*end != delimiter && *end) {
                            if (*end == '~' && end[1] == delimiter) {
                                isEscaped = 1;
                                end++;
                            }
                            end++;
                        }
                        int size = end - text;
                        if (size != 6 || strncmp(nullValue, text, 6) != 0) {
                            if (isEscaped) {
                                char *buffer = new char[size];
                                const char *from = text;
                                char *to = buffer;
                                for (int k = 0; k < size; k++) {
                                    if (*from == '~' && from[1] == delimiter) {
                                        from++;
                                        k++;
                                    }
                                    *to++ = *from++;
                                }
                                ok = updateStatement.bind(index++, buffer, 1, to - buffer);
                                delete[] buffer;
                            } else {
                                ok = updateStatement.bind(index++, text, 0, size);
                            }
                        } else {
                            ok = updateStatement.bindNull(index++);
                        }
                        isMore = *end != 0;
                        text = ++end;
                    } while (isMore && ok);
                    int changes = 0;
                    if (!ok)
                        break;
                    if (!updateStatement.execute(&changes))
                        break;
                    updateStatement.reset();
                }
                if (inserted != rows.count())
                    done = false;
                updateStatement.finalize();
            }
        }
    }
    int isLast = step == SQL_EXPORT_LAST || step == SQL_EXPORT_COMPLETE;
    if (isLast) {
        if (m_transaction) {
            done = done && m_transaction->commit(0, TRANSACTION_IMMEDIATE) == COMMIT_OK;
            delete m_transaction;
        }
        m_transaction = 0;
    }
    if (step == SQL_EXPORT_CANCEL) {
        if (m_transaction) {
            m_transaction->rollback();
            delete m_transaction;
        }
        m_transaction = 0;
    }
    if (failed) {
        CHBSqlStatement statement(this);
        prepare(insert, statement, &m_empty);
    }
    return done;
}
