/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHRINodeRequest;

class CHRINodeWithWay {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(CHRINodeRequest *);
    int isVisible() __asm__("FUN_082148d8");
};

class CTripSegment : public CHRINodeWithWay {
public:
    int isValid() __asm__("FUN_08217baa");

    int m_pad[69];
};

class CHRINodeSpecial {
public:
    void visitBlocked(CHRINodeRequest *hriNodeRequest) __asm__("FUN_08216d1c");

    int m_pad[17];
    CTripSegment m_tripSegment[16];
};

void CHRINodeSpecial::visitBlocked(CHRINodeRequest *hriNodeRequest)
{
    CTripSegment *segment = m_tripSegment;
    for (int i = 0; i < 16; i++, segment++) {
        int valid = segment->isValid();
        if (valid) {
            valid = segment->isVisible();
            if (valid)
                segment->v2(hriNodeRequest);
        }
    }
}
