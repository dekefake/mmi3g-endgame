/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CHBNullEventCreator=0x093d57f0 _ZN19CHBEventCreatorBaseD2Ev=0x08094e2c _ZN19CHBNullEventCreatorD1Ev=0x0807c7e4 _ZN19CHBNullEventCreatorD0Ev=0x0807c804 _ZdlPv=0x0807e414 _ZN19CHBNullEventCreatorC1Ev=0x0807c7c0 */
#pragma interface

inline void *operator new(unsigned, void *where) { return where; }

class CHBEventCreatorBase {
public:
    CHBEventCreatorBase();
    virtual ~CHBEventCreatorBase();
};

class CHBNullEventCreator : public CHBEventCreatorBase {
public:
    CHBNullEventCreator();
    virtual ~CHBNullEventCreator();
};

CHBNullEventCreator::~CHBNullEventCreator()
{
}
