#ifndef LWTOBJECTS_H
#define LWTOBJECTS_H

#pragma interface
#include "../object/CLwtEntryDetail.h"

class CLwtBlockCalculationBase {
public:
    CLwtBlockCalculationBase();
    virtual ~CLwtBlockCalculationBase();
};

class CLwtBlockCalculation : public CLwtBlockCalculationBase {
public:
    CLwtBlockCalculation();
    virtual ~CLwtBlockCalculation();
};

class CLwtSDSDataCollectorStrList {
public:
    CLwtSDSDataCollectorStrList();
    virtual ~CLwtSDSDataCollectorStrList();
};

class CLwtSDSDataCollectorStrListML : public CLwtSDSDataCollectorStrList {
public:
    CLwtSDSDataCollectorStrListML();
    virtual ~CLwtSDSDataCollectorStrListML();
};

class CLwtLanguageListBase {
public:
    CLwtLanguageListBase();
    virtual ~CLwtLanguageListBase();
};

class CLwtLanguageList : public CLwtLanguageListBase {
public:
    CLwtLanguageList();
    virtual ~CLwtLanguageList();
};

class CLwtPoiCategorieListCursorBase {
public:
    CLwtPoiCategorieListCursorBase();
    virtual ~CLwtPoiCategorieListCursorBase();
};

class CLwtPoiCategorieListCursor : public CLwtPoiCategorieListCursorBase {
public:
    CLwtPoiCategorieListCursor();
    virtual ~CLwtPoiCategorieListCursor();
};

class CLwtPoiCategorieCursor {
public:
    CLwtPoiCategorieCursor();
    virtual ~CLwtPoiCategorieCursor();
};

class CLwtPoiCategorieSpellCursor : public CLwtPoiCategorieCursor {
public:
    CLwtPoiCategorieSpellCursor();
    virtual ~CLwtPoiCategorieSpellCursor();
};

class ILwtSDSDataCollector {
public:
    ILwtSDSDataCollector();
    virtual ~ILwtSDSDataCollector();

    int m_4[3];
};

class CLwtSDSDataCollectorBase : public ILwtSDSDataCollector {
public:
    CLwtSDSDataCollectorBase();
    virtual ~CLwtSDSDataCollectorBase();
};

class CLwtSDSFileText {
public:
    CLwtSDSFileText();
    virtual ~CLwtSDSFileText();
};

class CLwtSDSFileHeader : public CLwtSDSFileText {
public:
    CLwtSDSFileHeader();
    virtual ~CLwtSDSFileHeader();
};

class CLwtPoiSearchResultBaseBase {
public:
    CLwtPoiSearchResultBaseBase();
    virtual ~CLwtPoiSearchResultBaseBase();

    int m_4[1523];
};

class CLwtPoiSearchResultBase : public CLwtPoiSearchResultBaseBase {
public:
    CLwtPoiSearchResultBase();
    virtual ~CLwtPoiSearchResultBase();
};

class CLwtPoiAmountResult : public CLwtPoiSearchResultBase {
public:
    CLwtPoiAmountResult();
    virtual ~CLwtPoiAmountResult();
};

class CLwtPoiSpellResult : public CLwtPoiSearchResultBase {
public:
    CLwtPoiSpellResult();
    virtual ~CLwtPoiSpellResult();
};

class CLwtPoiNameCursor : public CLwtPoiCategorieCursor {
public:
    CLwtPoiNameCursor();
    virtual ~CLwtPoiNameCursor();
};

class CLwtPoiMultiSearchResult : public CLwtPoiSearchResultBase {
public:
    CLwtPoiMultiSearchResult();
    virtual ~CLwtPoiMultiSearchResult();
};

class CLwtPoiSearcherBase {
public:
    CLwtPoiSearcherBase();
    virtual ~CLwtPoiSearcherBase();

    int m_4[221];
};

class CLwtPoiRouteSearcherBase : public CLwtPoiSearcherBase {
public:
    CLwtPoiRouteSearcherBase();
    virtual ~CLwtPoiRouteSearcherBase();
};

class CFilterBase {
public:
    CFilterBase();
    virtual ~CFilterBase();
};

class CLwtMultiCriterionFilter : public CFilterBase {
public:
    CLwtMultiCriterionFilter();
    virtual ~CLwtMultiCriterionFilter();
};

class CLwtPoiNameFilter : public CFilterBase {
public:
    CLwtPoiNameFilter();
    virtual ~CLwtPoiNameFilter();
};

#endif
