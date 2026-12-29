/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGXvpPoint;

class CGXvpVertexList {
public:
    void moveTo(CGXvpPoint &xvpPoint) __asm__("FUN_08d5d46c");
    void lineTo(CGXvpPoint &xvpPoint) __asm__("FUN_08d5d49c");
    void quadTo(CGXvpPoint &xvpPoint, CGXvpPoint &xvpPoint2) __asm__("FUN_08d5d4cc");
    void cubicTo(CGXvpPoint &xvpPoint, CGXvpPoint &xvpPoint2, CGXvpPoint &xvpPoint3) __asm__("FUN_08d5d518");
};

class CGXvpVertexListData {
public:
    int m_pad[3];
};

void handle(CGXvpVertexListData *, CGXvpPoint *, int) __asm__("FUN_08d5d280");
void handle2(CGXvpVertexList *, CGXvpVertexListData *) __asm__("FUN_08d5d450");

void CGXvpVertexList::moveTo(CGXvpPoint &xvpPoint)
{
    CGXvpVertexListData xvpVertexListData;
    handle(&xvpVertexListData, &xvpPoint, 1);
    handle2(this, &xvpVertexListData);
}

void CGXvpVertexList::lineTo(CGXvpPoint &xvpPoint)
{
    CGXvpVertexListData xvpVertexListData;
    handle(&xvpVertexListData, &xvpPoint, 2);
    handle2(this, &xvpVertexListData);
}

void CGXvpVertexList::quadTo(CGXvpPoint &xvpPoint, CGXvpPoint &xvpPoint2)
{
    CGXvpVertexListData xvpVertexListData;
    handle(&xvpVertexListData, &xvpPoint, 3);
    handle2(this, &xvpVertexListData);
    handle(&xvpVertexListData, &xvpPoint2, 3);
    handle2(this, &xvpVertexListData);
}

void CGXvpVertexList::cubicTo(CGXvpPoint &xvpPoint, CGXvpPoint &xvpPoint2, CGXvpPoint &xvpPoint3)
{
    CGXvpVertexListData xvpVertexListData;
    handle(&xvpVertexListData, &xvpPoint, 4);
    handle2(this, &xvpVertexListData);
    handle(&xvpVertexListData, &xvpPoint2, 4);
    handle2(this, &xvpVertexListData);
    handle(&xvpVertexListData, &xvpPoint3, 4);
    handle2(this, &xvpVertexListData);
}
