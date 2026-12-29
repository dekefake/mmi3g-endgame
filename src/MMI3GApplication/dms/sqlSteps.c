/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ConnectionClass;
struct Connection;
struct RecordsetClass;
struct Statement;
struct SourceClass;
struct Source;

struct ConnectionClass {
    char m_pad0[24];
    int (*m_isOpen)();
};

struct Connection {
    struct ConnectionClass *m_class;
};

struct Query {
    char m_pad0[44];
    struct Connection *m_connection;
};

struct Row {
    char m_pad0[68];
    void **m_columns;
};

struct RecordsetClass {
    char m_pad0[8];
    int (*m_isClosed)();
    char m_padc[8];
    int (*m_execute)();
};

struct Statement {
    void *m_handle;
};

struct Recordset {
    struct RecordsetClass *m_class;
    char m_pad4[24];
    struct Statement *m_statement;
};

struct SourceClass {
    void (*m_notify)();
};

struct Source {
    struct SourceClass *m_class;
};

struct Link {
    char m_pad0[4];
    int m_isActive;
    struct Source *m_source;
};

extern char emptyText[] __asm__("d_09488b6c");

void closeConnection(struct Connection *connection) __asm__("FUN_08324b08");
int toInt(void *column) __asm__("FUN_0832234c");
int toText(void *column) __asm__("FUN_08322448");
const char *columnName(void *statement, int index) __asm__("FUN_0804a128");

void closeServiceQuery(struct Query *query) __asm__("FUN_08318824");
void closeListQuery(struct Query *query) __asm__("FUN_0831a84c");
void closeCountQuery(struct Query *query) __asm__("FUN_08321d10");
int getColumnInt(struct Row *row, int index) __asm__("FUN_0832239c");
int getColumnText(struct Row *row, int index) __asm__("FUN_08322468");
const char *getColumnName(struct Recordset *recordset, int index) __asm__("FUN_08323778");
int executeQuery(struct Recordset *recordset, int query, int parameters, int count, int flags) __asm__("FUN_08324694");
void setLinkSource(struct Link *link, struct Source *source) __asm__("FUN_08334418");

void closeServiceQuery(struct Query *query)
{
    if (query->m_connection->m_class->m_isOpen(query->m_connection))
        closeConnection(query->m_connection);
}

void closeListQuery(struct Query *query)
{
    if (query->m_connection->m_class->m_isOpen(query->m_connection))
        closeConnection(query->m_connection);
}

void closeCountQuery(struct Query *query)
{
    if (query->m_connection->m_class->m_isOpen(query->m_connection))
        closeConnection(query->m_connection);
}

int getColumnInt(struct Row *row, int index)
{
    if (row->m_columns)
        return toInt(row->m_columns[index]);
    return 0;
}

int getColumnText(struct Row *row, int index)
{
    if (row->m_columns)
        return toText(row->m_columns[index]);
    return 0;
}

const char *getColumnName(struct Recordset *recordset, int index)
{
    if (!recordset->m_class->m_isClosed() && recordset->m_statement)
        return columnName(recordset->m_statement->m_handle, index);
    return emptyText;
}

int executeQuery(struct Recordset *recordset, int query, int parameters, int count, int flags)
{
    return recordset->m_class->m_execute(recordset, parameters, query, flags, count);
}

void setLinkSource(struct Link *link, struct Source *source)
{
    link->m_source = source;
    if (!link->m_isActive)
        return;
    if (source) {
        source->m_class->m_notify(source, 0);
        link->m_source->m_class->m_notify(link->m_source, 2);
    }
}
