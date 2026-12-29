/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SubjPmf;

class CPIPodSortList {
public:
    SubjPmf **operator[](int i) const __asm__("FUN_087b4358");

    int m_0;
};

class ListB58 : public CPIPodSortList {
public:
    SubjPmf **at2(int i) __asm__("FUN_087b4390");
};

SubjPmf **ListB58::at2(int i)
{
    return operator[](i);
}
