/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPatternItemTable;
class CPatternItemTableResult;
class CPatternItemTableResult2;

class CPatternItemTable {
public:
    int insert(const int &key, const int &value) __asm__("FUN_08e67fd0");
    int doInsert() __asm__("FUN_08e67f14");
    CPatternItemTableResult2 *doInsert(const int &) __asm__("FUN_08e67f64");
};

class CPatternItemTableResult {
public:
    int m_0;
};

class CPatternItemTableResult2 {
public:
    int m_0;
};

int CPatternItemTable::insert(const int &key, const int &value)
{
    int value2 = doInsert();
    doInsert(key)->m_0 = value;
    return value2 ^ 1;
}
