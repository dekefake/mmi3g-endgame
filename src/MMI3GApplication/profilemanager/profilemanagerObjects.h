#ifndef PROFILEMANAGEROBJECTS_H
#define PROFILEMANAGEROBJECTS_H

#pragma interface

class CHBVariantListBuilderBase {
public:
    CHBVariantListBuilderBase();
    virtual ~CHBVariantListBuilderBase();
};

class CHBVariantListBuilder : public CHBVariantListBuilderBase {
public:
    CHBVariantListBuilder();
    virtual ~CHBVariantListBuilder();
};

class CHBVariantTableBuilderBase {
public:
    CHBVariantTableBuilderBase();
    virtual ~CHBVariantTableBuilderBase();
};

class CHBVariantTableBuilder : public CHBVariantTableBuilderBase {
public:
    CHBVariantTableBuilder();
    virtual ~CHBVariantTableBuilder();
};

class CHBDmsViewBase {
public:
    CHBDmsViewBase();
    virtual ~CHBDmsViewBase();
};

class CHBDmsView : public CHBDmsViewBase {
public:
    CHBDmsView();
    virtual ~CHBDmsView();
};

#endif
