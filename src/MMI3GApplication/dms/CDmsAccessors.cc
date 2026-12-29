/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBSqlSerializedRecordset;

class CHBSqlSerializedRecordset {
public:
    bool vf08() __asm__("FUN_083221bc");

    int m_0;
    int m_4;
};

bool CHBSqlSerializedRecordset::vf08()
{
    return !m_4;
}
