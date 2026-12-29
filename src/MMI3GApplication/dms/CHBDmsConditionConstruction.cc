/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN15CHBDmsConditionD1Ev=0x0832cdb4 _ZN9CHBStringD1Ev=0x08077774 _ZN17CHBDmsTableChangeD1Ev=0x0832d01c */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CHBDmsCondition : public CHBString {
public:
    ~CHBDmsCondition();
};

class CHBDmsTableChange {
public:
    ~CHBDmsTableChange();

    int m_0;
    CHBString m_4;
};

CHBDmsCondition::~CHBDmsCondition()
{
}

CHBDmsTableChange::~CHBDmsTableChange()
{
}
