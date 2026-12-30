/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAltNode {
public:
    int addChild(int, CAltNode *) __asm__("FUN_08e6411c");
    int addChild2(int value) __asm__("FUN_08e61da4");
    int addChild3(int value) __asm__("FUN_08e6417c");
    int addChild4(int value) __asm__("FUN_08e77120");
};

int CAltNode::addChild2(int value)
{
    return addChild(value, this);
}

int CAltNode::addChild3(int value)
{
    return addChild(value, this);
}

int CAltNode::addChild4(int value)
{
    return addChild(value, this);
}
