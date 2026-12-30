/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBDmsSqlClientViewObject {
public:
    virtual ~CHBDmsSqlClientViewObject();
};


class CHBDmsSqlClientView {
};

void deleteDmsSqlClientViewObject(CHBDmsSqlClientViewObject *object) __asm__("FUN_08f5f0a0");
void deleteDmsSqlClientViewObject(CHBDmsSqlClientViewObject *object)
{
    delete object;
}
