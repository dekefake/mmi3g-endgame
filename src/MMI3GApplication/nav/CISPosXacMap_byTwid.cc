/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z11getPositionv=0x08ee8698 _ZN12CISPosXacMap4pathERK10CISPosTwid=0x08ede5cc _ZN12CISPosXacMap8junctionERK10CISPosTwid=0x08ede584 _ZN13CISPosMainObj6getMapEv=0x08ee24a8 _ZN17CISPosPathPointerC1ERK10CISPosTwid=0x08eeadd4 _ZN21CISPosJunctionPointerC1ERK10CISPosTwid=0x08ee616c _ZNK10CISPosTwid6getVidEv=0x08ede564 _ZNK10CISPosTwid9isReverseEv=0x08ede574 */
#pragma interface

class CISPosTwid {
public:
    int getVid() const;
    int isReverse() const;

private:
    int m_twid;
};

class CISPosJunction;
class CISPosPath;

class CISPosXacMap {
public:
    virtual ~CISPosXacMap();
    virtual CISPosJunction *junction(int vid, int isReverse);
    virtual CISPosJunction *junction(const CISPosTwid &twid);
    virtual CISPosPath *path(int vid, int isReverse);
    virtual CISPosPath *path(const CISPosTwid &twid);
};

class CISPosMainObj {
public:
    CISPosXacMap *getMap();
};

CISPosMainObj *getPosition();

class CISPosJunctionPointer {
public:
    CISPosJunctionPointer(const CISPosTwid &twid);

private:
    CISPosJunction *m_junction;
};

class CISPosPathPointer {
public:
    CISPosPathPointer(const CISPosTwid &twid);

private:
    CISPosPath *m_path;
};

CISPosJunction *CISPosXacMap::junction(const CISPosTwid &twid)
{
    return junction(twid.getVid(), twid.isReverse());
}

CISPosPath *CISPosXacMap::path(const CISPosTwid &twid)
{
    return path(twid.getVid(), twid.isReverse());
}

CISPosJunctionPointer::CISPosJunctionPointer(const CISPosTwid &twid) : m_junction(getPosition()->getMap()->junction(twid))
{
}

CISPosPathPointer::CISPosPathPointer(const CISPosTwid &twid) : m_path(getPosition()->getMap()->path(twid))
{
}
