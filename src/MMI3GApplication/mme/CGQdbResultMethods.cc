/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class qdb_result_t;

class CGQdbResult {
public:
    int columnIndex(const char *name) __asm__("FUN_08f94e2c");
    int rowCount() __asm__("FUN_08f94e90");

private:
    int m_0;
    qdb_result_t *m_4;
};

int qdb_rows(qdb_result_t *res) __asm__("FUN_089f2280");
int qdb_column_index(qdb_result_t *res, const char *name) __asm__("FUN_089f2340");

int CGQdbResult::columnIndex(const char *name)
{
    return qdb_column_index(m_4, name);
}

int CGQdbResult::rowCount()
{
    return qdb_rows(m_4);
}
