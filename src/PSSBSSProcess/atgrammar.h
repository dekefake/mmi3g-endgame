struct ATNode {
    unsigned int type;
    const struct ATNode *next;
    const void *data;
};

struct ATCmd {
    int id;
    const char *name;
    const struct ATNode *node;
};

struct ATCmdSet {
    const struct ATCmd *const *list;
    int depth;
    unsigned int f8;
};

struct ATParam {
    int type;
    const char *charset;
};
