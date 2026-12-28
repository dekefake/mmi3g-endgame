package de.audi.tghu.diag.sw;

import de.audi.atip.diag.sw.SwDiagnosisGateway;
import de.audi.atip.hmi.model.AbstractModelBank;
import de.audi.atip.hmi.model.BufferedDynamicListModel;
import de.audi.atip.hmi.model.BufferedLabelModel;
import de.audi.atip.hmi.model.BufferedListModel;
import de.audi.atip.hmi.model.ButtonModel;
import de.audi.atip.hmi.model.ChoiceModel;
import de.audi.atip.hmi.model.HMIModel;
import de.audi.atip.hmi.model.IntegerListCell;
import de.audi.atip.hmi.model.LabelModel;
import de.audi.atip.hmi.model.ListCell;
import de.audi.atip.hmi.model.ListModel;
import de.audi.atip.hmi.model.LongListCell;
import de.audi.atip.hmi.model.ObjectListCell;
import de.audi.atip.hmi.model.RangeModel;
import de.audi.atip.hmi.model.TextListCell;
import de.audi.tghu.diag.sw.SwDiagManager;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.HashMap;

public class ModelBankHandler {
    HashMap modelNames = new HashMap();
    SwDiagManager diagMgr;

    public ModelBankHandler(SwDiagManager swDiagManager) {
        this.diagMgr = swDiagManager;
    }

    public String getModelName(int n, int n2) {
        String[] stringArray = this.getModelNames(n);
        String string = null;
        AbstractModelBank abstractModelBank = this.getModelBank(n);
        if (abstractModelBank == null) {
            return null;
        }
        int[] nArray = abstractModelBank.getAllModelIds();
        for (int i = 0; i < nArray.length; ++i) {
            if (nArray[i] == n2) {
                string = stringArray[i];
                break;
            }
        }
        return string;
    }

    public String[] getModelNames(int n) {
        String[] stringArray = (String[])this.modelNames.get(new Integer(n));
        if (stringArray != null) {
            return stringArray;
        }
        AbstractModelBank abstractModelBank = this.getModelBank(n);
        if (abstractModelBank == null) {
            return null;
        }
        int[] nArray = abstractModelBank.getAllModelIds();
        Field[] fieldArray = abstractModelBank.getClass().getDeclaredFields();
        stringArray = new String[nArray.length];
        Field field;
        int n2;
        for (int i = 0; i < nArray.length; ++i) {
            for (int j = 0; j < fieldArray.length; ++j) {
                field = fieldArray[j];
                try {
                    n2 = field.getModifiers();
                    if ((n2 & 1) != 0 && (n2 & 8) != 0 && Integer.TYPE.equals(field.getType()) && field.getInt(abstractModelBank) == nArray[i]) {
                        stringArray[i] = field.getName();
                        break;
                    }
                }
                catch (Exception exception) {
                    stringArray[i] = "query failed";
                    break;
                }
            }
            if (stringArray[i] == null) {
                stringArray[i] = "unknown model name";
            }
        }
        this.modelNames.put(new Integer(n), stringArray);
        return stringArray;
    }

    public String[] modelToString(int n, int n2) {
        try {
            HMIModel hMIModel = this.getModelBank(n).getModel(n2);
            return new String[]{hMIModel.dumpContent()};
        }
        catch (Exception exception) {
            exception.printStackTrace();
            return new String[]{"Model " + n2 + " not found!"};
        }
    }

    public String[] modelToXML(int n, int n2) {
        ArrayList arrayList = new ArrayList(50);
        String[] stringArray = null;
        AbstractModelBank abstractModelBank = this.getModelBank(n);
        if (abstractModelBank == null) {
            return null;
        }
        HMIModel hMIModel = abstractModelBank.getModel(n2);
        if (hMIModel == null) {
            return null;
        }
        String string = this.getModelName(n, n2);
        String string2 = hMIModel.getClass().getName();
        ListCell[] listCellArray;
        if (string2.equals(de.audi.atip.hmi.model.LabelModel.class.getName())) {
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"Label\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"text\">" + ((LabelModel)hMIModel).getText() + "</item>");
            arrayList.add("\t<item key=\"eventID\">" + ((LabelModel)hMIModel).getEventID() + "</item>");
            arrayList.add("\t<item key=\"isEmpty\">" + ((LabelModel)hMIModel).isEmpty() + "</item>");
            arrayList.add("</model>");
        } else if (string2.equals(de.audi.atip.hmi.model.BufferedLabelModel.class.getName())) {
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"Label\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"text\">" + ((BufferedLabelModel)hMIModel).getText() + "</item>");
            arrayList.add("\t<item key=\"eventID\">" + ((BufferedLabelModel)hMIModel).getEventID() + "</item>");
            arrayList.add("\t<item key=\"isEmpty\">" + ((BufferedLabelModel)hMIModel).isEmpty() + "</item>");
            arrayList.add("</model>");
        } else if (string2.equals(de.audi.atip.hmi.model.ListModel.class.getName()) || string2.equals(de.audi.atip.hmi.model.TooltipModel.class.getName())) {
            ArrayList arrayList2 = new ArrayList(15);
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"List\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"eventID\">" + ((ListModel)hMIModel).getEventID() + "</item>");
            arrayList.add("\t<item key=\"isEmpty\">" + ((ListModel)hMIModel).isEmpty() + "</item>");
            int n3 = ((ListModel)hMIModel).getLength();
            arrayList.add("\t<item key=\"length\">" + n3 + "</item>");
            int n4 = ((ListModel)hMIModel).getMaxColumns();
            arrayList.add("\t<item key=\"MaxColumns\">" + n4 + "</item>");
            arrayList.add("\t<item key=\"isSelected\">" + ((ListModel)hMIModel).getSelected() + "</item>");
            arrayList.add("\t<ListContent>");
            if (n4 > 0) {
                listCellArray = new ListCell[n4];
                for (int i = 0; i < n3; ++i) {
                    arrayList.add("\t\t<Row index=\"" + i + "\">");
                    ((ListModel)hMIModel).getRow(i, listCellArray);
                    for (int j = 0; j < n4; ++j) {
                        if (listCellArray[j] instanceof TextListCell) {
                            arrayList.add("\t\t\t<Cell index=\"" + j + "\" type=\"TextListCell\" text=\"" + ((TextListCell)listCellArray[j]).getText() + "\"/>");
                        } else if (listCellArray[j] instanceof IntegerListCell) {
                            arrayList.add("\t\t\t<Cell index=\"" + j + "\" type=\"IntegerListCell\" value=\"" + ((IntegerListCell)listCellArray[j]).getValue() + "\"/>");
                        } else if (listCellArray[j] instanceof LongListCell) {
                            arrayList.add("\t\t\t<Cell index=\"" + j + "\" type=\"IntegerListCell\" value=\"" + ((LongListCell)listCellArray[j]).getValue() + "\"/>");
                        } else if (listCellArray[j] instanceof ObjectListCell) {
                            arrayList.add("\t\t\t<Cell index=\"" + j + "\" type=\"IntegerListCell\" value=\"" + ((ObjectListCell)listCellArray[j]).value + "\"/>");
                        } else {
                            arrayList.add("\t\t\t<Cell type=\"unknown\"/>");
                        }
                    }
                    arrayList.add("\t\t</Row>");
                }
            }
            arrayList.add("\t</ListContent>");
            stringArray = (String[])arrayList2.toArray(new String[1]);
            arrayList.add("</model>");
        } else if (string2.equals(de.audi.atip.hmi.model.BufferedDynamicListModel.class.getName())) {
            ArrayList arrayList3 = new ArrayList(20);
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"List\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"eventID\">" + ((BufferedDynamicListModel)hMIModel).getEventID() + "</item>");
            arrayList.add("\t<item key=\"isEmpty\">" + ((BufferedDynamicListModel)hMIModel).isEmpty() + "</item>");
            int n5 = ((BufferedDynamicListModel)hMIModel).getLength();
            arrayList.add("\t<item key=\"length\">" + n5 + "</item>");
            int n6 = ((BufferedDynamicListModel)hMIModel).getMaxColumns();
            arrayList.add("\t<item key=\"MaxColumns\">" + n6 + "</item>");
            arrayList.add("\t<item key=\"isSelected\">" + ((BufferedDynamicListModel)hMIModel).getSelected() + "</item>");
            arrayList.add("\t<item key=\"lowerThreshold\">" + ((BufferedDynamicListModel)hMIModel).getLowerThreshold() + "</item>");
            arrayList.add("\t<item key=\"upperThreshold\">" + ((BufferedDynamicListModel)hMIModel).getUpperThreshold() + "</item>");
            arrayList.add("\t<ListContent>");
            if (n6 > 0) {
                listCellArray = new ListCell[n6];
                for (int i = 0; i < n5; ++i) {
                    arrayList.add("\t\t<Row index=\"" + i + "\">");
                    ((BufferedDynamicListModel)hMIModel).getRow(i, listCellArray);
                    for (int j = 0; j < n6; ++j) {
                        if (listCellArray[j] instanceof TextListCell) {
                            arrayList.add("\t\t\t<Cell index=\"" + j + "\" type=\"TextListCell\" text=\"" + ((TextListCell)listCellArray[j]).getText() + "\"/>");
                        } else if (listCellArray[j] instanceof IntegerListCell) {
                            arrayList.add("\t\t\t<Cell index=\"" + j + "\" type=\"IntegerListCell\" value=\"" + ((IntegerListCell)listCellArray[j]).getValue() + "\"/>");
                        } else {
                            arrayList.add("\t\t\t<Cell type=\"unknown\"/>");
                        }
                    }
                    arrayList.add("\t\t</Row>");
                }
            }
            arrayList.add("\t</ListContent>");
            stringArray = (String[])arrayList3.toArray(new String[1]);
            arrayList.add("</model>");
        } else if (string2.equals(de.audi.atip.hmi.model.BufferedListModel.class.getName())) {
            ArrayList arrayList4 = new ArrayList(15);
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"List\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"eventID\">" + ((BufferedListModel)hMIModel).getEventID() + "</item>");
            arrayList.add("\t<item key=\"isEmpty\">" + ((BufferedListModel)hMIModel).isEmpty() + "</item>");
            int n7 = ((BufferedListModel)hMIModel).getLength();
            arrayList.add("\t<item key=\"length\">" + n7 + "</item>");
            int n8 = ((BufferedListModel)hMIModel).getMaxColumns();
            arrayList.add("\t<item key=\"MaxColumns\">" + n8 + "</item>");
            arrayList.add("\t<item key=\"isSelected\">" + ((BufferedListModel)hMIModel).getSelected() + "</item>");
            arrayList.add("\t<ListContent>");
            if (n8 > 0) {
                listCellArray = new ListCell[n8];
                for (int i = 0; i < n7; ++i) {
                    arrayList.add("\t\t<Row index=\"" + i + "\">");
                    ((BufferedListModel)hMIModel).getRow(i, listCellArray);
                    for (int j = 0; j < n8; ++j) {
                        if (listCellArray[j] instanceof TextListCell) {
                            arrayList.add("\t\t\t<Cell index=\"" + j + "\" type=\"TextListCell\" text=\"" + ((TextListCell)listCellArray[j]).getText() + "\"/>");
                        } else if (listCellArray[j] instanceof IntegerListCell) {
                            arrayList.add("\t\t\t<Cell index=\"" + j + "\" type=\"IntegerListCell\" value=\"" + ((IntegerListCell)listCellArray[j]).getValue() + "\"/>");
                        } else {
                            arrayList.add("\t\t\t<Cell type=\"unknown\"/>");
                        }
                    }
                    arrayList.add("\t\t</Row>");
                }
            }
            arrayList.add("\t</ListContent>");
            stringArray = (String[])arrayList4.toArray(new String[1]);
            arrayList.add("</model>");
        } else if (string2.equals(de.audi.atip.hmi.model.ButtonModel.class.getName())) {
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"Button\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"Pressed\">" + ((ButtonModel)hMIModel).getPressed() + "</item>");
            arrayList.add("\t<item key=\"eventID\">" + ((ButtonModel)hMIModel).getEventID() + "</item>");
            arrayList.add("</model>");
        } else if (string2.equals(de.audi.atip.hmi.model.ChoiceModel.class.getName())) {
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"Choise\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"Pressed\">" + ((ChoiceModel)hMIModel).getPressed() + "</item>");
            arrayList.add("\t<item key=\"eventID\">" + ((ChoiceModel)hMIModel).getEventID() + "</item>");
            arrayList.add("\t<item key=\"isEmpty\">" + ((ChoiceModel)hMIModel).isEmpty() + "</item>");
            arrayList.add("\t<item key=\"value\">" + ((ChoiceModel)hMIModel).getValue() + "</item>");
            arrayList.add("</model>");
        } else if (string2.equals(de.audi.atip.hmi.model.RangeModel.class.getName())) {
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"Range\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"Pressed\">" + ((RangeModel)hMIModel).getPressed() + "</item>");
            arrayList.add("\t<item key=\"eventID\">" + ((RangeModel)hMIModel).getEventID() + "</item>");
            arrayList.add("\t<item key=\"isEmpty\">" + ((RangeModel)hMIModel).isEmpty() + "</item>");
            arrayList.add("\t<item key=\"value\">" + ((RangeModel)hMIModel).getValue() + "</item>");
            arrayList.add("\t<item key=\"minimum\">" + ((RangeModel)hMIModel).getMinimum() + "</item>");
            arrayList.add("\t<item key=\"maximum\">" + ((RangeModel)hMIModel).getMaximum() + "</item>");
            arrayList.add("\t<item key=\"StepWidth\">" + ((RangeModel)hMIModel).getStep() + "</item>");
            arrayList.add("</model>");
        } else {
            arrayList.add("<model id=\"" + n2 + "\" name=\"" + string + "\" type=\"" + string2 + "\" status=\"" + hMIModel.getStatus() + "\">");
            arrayList.add("\t<item key=\"Status\">not_implemented_yet</item>");
            arrayList.add("</model>");
        }
        stringArray = (String[])arrayList.toArray(new String[1]);
        return stringArray;
    }

    protected AbstractModelBank getModelBank(int n) {
        return (AbstractModelBank)((SwDiagnosisGateway)this.diagMgr.diagGateways.get(this.diagMgr.getModuleById(n))).getValue("ModelBank");
    }

    protected AbstractModelBank getModelBankForModel(int n) {
        Object[] objectArray = this.diagMgr.diagGateways.values().toArray();
        AbstractModelBank abstractModelBank = null;
        for (int i = 0; i < objectArray.length; ++i) {
            abstractModelBank = this.getModelBank(((SwDiagnosisGateway)objectArray[i]).getId());
            if (abstractModelBank != null) {
                try {
                    abstractModelBank.getModel(n);
                    break;
                }
                catch (IllegalArgumentException illegalArgumentException) {
                    continue;
                }
            }
        }
        return abstractModelBank;
    }

}
