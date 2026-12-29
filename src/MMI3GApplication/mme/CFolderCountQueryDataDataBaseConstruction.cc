/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CFolderCountQueryDataDataBaseBaseD2Ev=0x087d7b94 _ZN29CFolderCountQueryDataDataBaseD2Ev=0x087d7e08 */

class CFolderCountQueryDataDataBaseBase {
public:
    ~CFolderCountQueryDataDataBaseBase();

    int m_0;
};

class CFolderCountQueryDataDataBase : public CFolderCountQueryDataDataBaseBase {
public:
    ~CFolderCountQueryDataDataBase();
};

CFolderCountQueryDataDataBase::~CFolderCountQueryDataDataBase()
{
}
