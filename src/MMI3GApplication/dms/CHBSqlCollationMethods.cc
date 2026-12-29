/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBSqlCollationEntry;

class CHBSqlFunctionEntries {
public:
    CHBSqlCollationEntry &operator[](int index) const __asm__("FUN_0830a96c");

    int m_0;
};

class CHBSqlCollation : public CHBSqlFunctionEntries {
public:
    CHBSqlCollationEntry &operator[](int index) __asm__("FUN_08317f14");
};

CHBSqlCollationEntry &CHBSqlCollation::operator[](int index)
{
    return CHBSqlFunctionEntries::operator[](index);
}
