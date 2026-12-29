/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CVcardexchangeObject=0x0948a024 _ZN20CVcardexchangeObjectC1Ev=0x083343c0 _ZN19CVcardexchangeBase1C2Ev=0x088a0854 _ZTV22CVCardParserAdbAction2=0x09691590 _ZN22CVCardParserAdbAction2C1Ev=0x088a0a0c _ZTV22CVCardParserAdbAction3=0x096915c8 _ZN22CVCardParserAdbAction3C1Ev=0x088a0a30 */

#pragma interface

class CVcardexchangeObject {
public:
    CVcardexchangeObject();
    virtual void vf0();

private:
    int m_4;
    int m_8;
};

class CVcardexchangeBase1 {
public:
    CVcardexchangeBase1();
    virtual void vf0();
};

class CVCardParserAdbAction2 : public CVcardexchangeBase1 {
public:
    CVCardParserAdbAction2();
    virtual void vf0();
};

class CVCardParserAdbAction3 : public CVcardexchangeBase1 {
public:
    CVCardParserAdbAction3();
    virtual void vf0();
};
CVcardexchangeObject::CVcardexchangeObject() : m_4(0), m_8(0)
{
}

CVCardParserAdbAction2::CVCardParserAdbAction2()
{
}

CVCardParserAdbAction3::CVCardParserAdbAction3()
{
}
