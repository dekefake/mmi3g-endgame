/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.infoasia.sm;
import de.audi.atip.hmi.model.ChoiceModel;
import de.audi.atip.statemachine.ActionProxy;
import de.audi.atip.statemachine.EventMediator;
import de.audi.atip.statemachine.MediatorManager;
import de.audi.atip.statemachine.SMServices;
import de.audi.atip.statemachine.ap.MediaActionProxy;
import de.audi.atip.statemachine.ap.NavAsiaActionProxy;
import de.audi.atip.statemachine.ap.SDSManagerActionProxy;
import de.audi.tghu.statemachine.AbstractAppSMM;
import de.audi.tghu.statemachine.mediator.ChangeMediator;
import java.util.NoSuchElementException;
public class InfoAsiaSMM
extends AbstractAppSMM {
    public static final int TERMINAL_ID = 0;
    public static final String TERMINAL_NAME = "Main";
    public static final int MODULE_ID = 9;
    public static final String SMM_NAME = "InfoAsiaSMM";
    private NavAsiaActionProxy ap0;
    private SDSManagerActionProxy ap1;
    private MediaActionProxy ap2;
    public InfoAsiaSMM() {
        super(0, TERMINAL_NAME, 9, SMM_NAME);
    }
    public InfoAsiaSMM(int n, String string) {
        super(0, TERMINAL_NAME, 9, SMM_NAME);
    }
    protected void init() {
        this.topLevelStateID = 90001;
        this.popupIDList = new int[]{90001, 90002};
        this.popupPriorityList = new int[]{50, 50};
        this.popupTopLevelStateIDList = new int[]{90010, 90102};
        this.extStateIDList = new int[]{90001};
        this.extStateLabelList = new String[]{"InfoAsiaTLS"};
        this.incSlotList = new int[]{90014, 90015, 90017, 90018};
        this.incSlotStateIDList = new int[]{-3, -4, -5, -6};
        this.initStates();
        this.initMediators();
        this.initTransitions();
        this.reqExtStateLabelList = new String[]{null, null, null, "SETTINGS_BLUETOOTH", "INCLUDE_DISPLAY", "TIME", "SETTINGS"};
    }
    private void initStates() {
        this.stateSuperstateList = new int[]{-1, -10, 90106, 90106, 90013, 90013, 90106, 90106, 90010, 90010, -1, 90010, 90001, 90003, 90016, 90016, 90003, 90016, 90016, 90106, 90106, 90020, 90020, 90020, 90020, 90020, 90020, 90020, 90020, 90020, 90013, 90013, 90019, 90104, 90104, 90010, 90010, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90012, 90010, 90010, 90010, 90013, -1, -1, 90013, 90106, 90106, 90106, 90105, 90105, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90010, 90013, 90106, 90106, 90106, 90013, 90102, -1, 90106, 90106, 90106, 90001, 90106, 90106, 90110, 90106};
        this.stateDHSList = new int[]{-1, 90103, 90001, -1, 90004, 90005, 90002, 90003, 90001, 90006, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 90032, 90031, 90034, 90033, 90030, 90039, 90038, 90035, 90029, 90036, 90040, 90037, 90041, 90042, 90007, 90010, 90014, 90014, 90019, 90019, 90020, 90020, 90013, 90015, 90015, 90016, 90016, 90018, 90018, 90021, 90021, 90017, 90017, 90008, 90023, 90023, 90022, 90022, 90024, 90024, 90025, 90025, 90027, 90027, 90026, 90026, 90028, 90028, 90011, 90012, 90009, 90043, -1, -1, 90046, 90047, 90048, 90049, 90050, 90051, 90055, 90052, 90053, 90054, 90057, 90056, 90059, 90058, 90064, 90060, 90062, 90063, 90061, 90067, 90068, 90065, 90069, 90070, 90071, 90072, 90012, -1, -1, -1, -1, -1, 90074, 90073, 90075, -1};
        this.stateFlagList = new int[]{0, 87, 2, 7, 6, 0, 0, 0, 0, 0, 9, 0, 1, 81, 593, 593, 1, 593, 593, 7, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 7, 7, 9, 0, 0, 0, 7};
        this.stateTriggerEventList = new int[111][];
        this.stateOutTransList = new int[111][];
        this.stateTriggerEventList[1] = new int[]{1, 111, 121, 105};
        this.stateOutTransList[1] = new int[]{90001, 90005, 90025, 90006};
        this.stateTriggerEventList[10] = new int[]{1, 90003, 121, 90001};
        this.stateOutTransList[10] = new int[]{90002, 90026, 90003, 90004};
        this.stateTriggerEventList[13] = new int[]{134, 133, 132, 131};
        this.stateOutTransList[13] = new int[]{90008, 90009, 90010, 90011};
        this.stateTriggerEventList[14] = new int[]{1, 2, 134};
        this.stateOutTransList[14] = new int[]{90012, 90013, 90014};
        this.stateTriggerEventList[15] = new int[]{1, 2, 133};
        this.stateOutTransList[15] = new int[]{90015, 90016, 90017};
        this.stateTriggerEventList[16] = new int[]{133, 131, 134, 132, 121};
        this.stateOutTransList[16] = new int[]{90033, 90031, 90032, 90030, 90018};
        this.stateTriggerEventList[17] = new int[]{1, 2, 131};
        this.stateOutTransList[17] = new int[]{90019, 90020, 90021};
        this.stateTriggerEventList[18] = new int[]{1, 2, 132};
        this.stateOutTransList[18] = new int[]{90022, 90023, 90024};
        this.stateTriggerEventList[101] = new int[]{90003, 121};
        this.stateOutTransList[101] = new int[]{90027, 90028};
        this.stateTriggerEventList[102] = new int[]{1};
        this.stateOutTransList[102] = new int[]{90029};
        this.stateTriggerEventList[103] = new int[]{1, 2};
        this.stateOutTransList[103] = new int[]{90034, 90035};
        this.stateTriggerEventList[106] = new int[]{90002};
        this.stateOutTransList[106] = new int[]{90007};
        this.stateMediatorList = new int[111][];
        this.stateMediatorList[10] = new int[]{90001};
        this.stateMediatorList[106] = new int[]{90002};
    }
    private void initMediators() {
        this.mediatorList = new EventMediator[3];
        this.mediatorList[1] = new ChangeMediator((MediatorManager)this, 90001, new int[]{80695});
        this.mediatorList[2] = new ChangeMediator((MediatorManager)this, 90002, new int[]{80693});
    }
    private void initTransitions() {
        this.transFlagList = new int[]{0, 0, 4, 0, 0, 8, 8, 4, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 1, 0, 0, 1, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4};
        this.transTrgtStateList = new int[36][];
        this.transTrgtStateList[1] = new int[]{90001};
        this.transTrgtStateList[2] = new int[]{90043, 90070, 90069, 90036, 90071, 90009, 90035, 90054, 90039, 90063, 90061, 90037, 90044, 90046, 90052, 90048, 90050, 90041, 90067, 90065, 90059, 90055, 90057, 90085, 90086, 90087, 90088, 90089, 90091, 90092, 90093, 90082, 90083, 90084, 90081, 90090, 90094, 90095, 90008};
        this.transTrgtStateList[3] = new int[]{90010};
        this.transTrgtStateList[4] = this.transTrgtStateList[3];
        this.transTrgtStateList[5] = this.transTrgtStateList[1];
        this.transTrgtStateList[6] = this.transTrgtStateList[1];
        this.transTrgtStateList[7] = new int[]{90006, 90006, 90007, 90007, 90005, 90005, 90004, 90004, 90032, 90032, 90033, 90033, 90034, 90034, 90031, 90031, 90030, 90030, 90026, 90026, 90027, 90027, 90024, 90024, 90022, 90022, 90025, 90025, 90029, 90029, 90021, 90021, 90023, 90023, 90028, 90028, 90072, 90072, 90075, 90075, 90076, 90076, 90077, 90077, 90078, 90078, 90079, 90079, 90080, 90080, 90096, 90096, 90097, 90099, 90099, 90098, 90098, 90100, 90100, 90107, 90107, 90108, 90108, 90109, 90109, 90002};
        this.transTrgtStateList[8] = new int[]{90014};
        this.transTrgtStateList[9] = new int[]{90015};
        this.transTrgtStateList[10] = new int[]{90018};
        this.transTrgtStateList[11] = new int[]{90017};
        this.transTrgtStateList[12] = new int[]{-3};
        this.transTrgtStateList[13] = new int[]{90013};
        this.transTrgtStateList[14] = this.transTrgtStateList[13];
        this.transTrgtStateList[15] = new int[]{-4};
        this.transTrgtStateList[16] = this.transTrgtStateList[13];
        this.transTrgtStateList[17] = this.transTrgtStateList[13];
        this.transTrgtStateList[18] = this.transTrgtStateList[13];
        this.transTrgtStateList[19] = new int[]{-5};
        this.transTrgtStateList[20] = this.transTrgtStateList[13];
        this.transTrgtStateList[21] = this.transTrgtStateList[13];
        this.transTrgtStateList[22] = new int[]{-6};
        this.transTrgtStateList[23] = this.transTrgtStateList[13];
        this.transTrgtStateList[24] = this.transTrgtStateList[13];
        this.transTrgtStateList[25] = this.transTrgtStateList[1];
        this.transTrgtStateList[26] = this.transTrgtStateList[3];
        this.transTrgtStateList[27] = new int[]{90102};
        this.transTrgtStateList[28] = this.transTrgtStateList[27];
        this.transTrgtStateList[29] = new int[]{90101};
        this.transTrgtStateList[30] = this.transTrgtStateList[10];
        this.transTrgtStateList[31] = this.transTrgtStateList[11];
        this.transTrgtStateList[32] = this.transTrgtStateList[8];
        this.transTrgtStateList[33] = this.transTrgtStateList[9];
        this.transTrgtStateList[34] = new int[]{90103};
        this.transTrgtStateList[35] = this.transTrgtStateList[7];
        this.transTrgtFlagList = new int[36][];
        this.transTrgtFlagList[1] = new int[]{16};
        this.transTrgtFlagList[2] = new int[]{64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64};
        this.transTrgtFlagList[3] = new int[]{32};
        this.transTrgtFlagList[4] = new int[]{0};
        this.transTrgtFlagList[5] = new int[]{24};
        this.transTrgtFlagList[6] = this.transTrgtFlagList[5];
        this.transTrgtFlagList[7] = new int[]{0, 64, 0, 64, 0, 64, 0, 64, 64, 0, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 64, 0, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 64, 0, 0, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 0, 64, 64};
        this.transTrgtFlagList[8] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[9] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[10] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[11] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[12] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[13] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[14] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[15] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[16] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[17] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[18] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[19] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[20] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[21] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[22] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[23] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[24] = this.transTrgtFlagList[1];
        this.transTrgtFlagList[25] = this.transTrgtFlagList[5];
        this.transTrgtFlagList[26] = this.transTrgtFlagList[3];
        this.transTrgtFlagList[27] = this.transTrgtFlagList[3];
        this.transTrgtFlagList[28] = this.transTrgtFlagList[3];
        this.transTrgtFlagList[29] = new int[]{64};
        this.transTrgtFlagList[30] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[31] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[32] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[33] = this.transTrgtFlagList[4];
        this.transTrgtFlagList[34] = this.transTrgtFlagList[3];
        this.transTrgtFlagList[35] = this.transTrgtFlagList[7];
    }
    public boolean checkGuard(int n, int n2) {
        try {
            switch (n) {
                case 90002: {
                    switch (n2) {
                        case 0: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90013;
                        }
                        case 1: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90012;
                        }
                        case 2: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90011;
                        }
                        case 3: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90010;
                        }
                        case 4: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90009;
                        }
                        case 5: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90006;
                        }
                        case 6: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90007;
                        }
                        case 7: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90008;
                        }
                        case 8: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90019;
                        }
                        case 9: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90027;
                        }
                        case 10: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90025;
                        }
                        case 11: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90014;
                        }
                        case 12: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90015;
                        }
                        case 13: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90016;
                        }
                        case 14: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90017;
                        }
                        case 15: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90018;
                        }
                        case 16: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90021;
                        }
                        case 17: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90020;
                        }
                        case 18: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90028;
                        }
                        case 19: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90026;
                        }
                        case 20: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90024;
                        }
                        case 21: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90023;
                        }
                        case 22: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90022;
                        }
                        case 23: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90057;
                        }
                        case 24: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90056;
                        }
                        case 25: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90059;
                        }
                        case 26: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90058;
                        }
                        case 27: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90064;
                        }
                        case 28: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90062;
                        }
                        case 29: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90063;
                        }
                        case 30: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90061;
                        }
                        case 31: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90052;
                        }
                        case 32: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90053;
                        }
                        case 33: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90054;
                        }
                        case 34: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90055;
                        }
                        case 35: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90060;
                        }
                        case 36: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90067;
                        }
                        case 37: {
                            return ((ChoiceModel)this.getModel(80695)).getValue() == 90068;
                        }
                        case 38: {
                            return true;
                        }
                    }
                    return false;
                }
                case 90007: {
                    switch (n2) {
                        case 0: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90002 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 1: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90002 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 2: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90003 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 3: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90003 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 4: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90005 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 5: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90005 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 6: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90004 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 7: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90004 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 8: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90037 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 9: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90037 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 10: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90041 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 11: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90041 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 12: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90042 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 13: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90042 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 14: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90040 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 15: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90040 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 16: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90036 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 17: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90036 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 18: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90039 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 19: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90039 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 20: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90038 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 21: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90038 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 22: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90033 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 23: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90033 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 24: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90031 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 25: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90031 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 26: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90030 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 27: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90030 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 28: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90029 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 29: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90029 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 30: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90032 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 31: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90032 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 32: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90034 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 33: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90034 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 34: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90035 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 35: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90035 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 36: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90043 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 37: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90043 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 38: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90046 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 39: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90046 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 40: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90047 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 41: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90047 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 42: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90048 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 43: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90048 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 44: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90049 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 45: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90049 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 46: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90050 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 47: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90050 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 48: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90051 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 49: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90051 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 50: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90065 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 51: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90065 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 52: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90069 || ((ChoiceModel)this.getModel(80693)).getValue() == 0;
                        }
                        case 53: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90071 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 54: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90071 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 55: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90070 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 56: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90070 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 57: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90072 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 58: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90072 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 59: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90074 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 60: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90074 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 61: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90073 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 62: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90073 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 63: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90075 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 64: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90075 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 65: {
                            return true;
                        }
                    }
                    return false;
                }
                case 90035: {
                    switch (n2) {
                        case 0: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90002 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 1: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90002 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 2: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90003 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 3: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90003 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 4: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90005 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 5: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90005 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 6: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90004 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 7: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90004 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 8: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90037 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 9: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90037 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 10: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90041 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 11: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90041 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 12: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90042 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 13: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90042 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 14: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90040 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 15: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90040 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 16: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90036 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 17: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90036 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 18: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90039 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 19: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90039 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 20: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90038 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 21: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90038 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 22: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90033 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 23: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90033 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 24: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90031 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 25: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90031 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 26: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90030 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 27: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90030 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 28: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90029 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 29: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90029 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 30: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90032 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 31: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90032 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 32: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90034 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 33: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90034 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 34: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90035 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 35: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90035 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 36: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90043 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 37: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90043 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 38: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90046 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 39: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90046 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 40: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90047 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 41: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90047 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 42: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90048 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 43: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90048 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 44: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90049 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 45: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90049 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 46: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90050 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 47: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90050 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 48: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90051 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 49: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90051 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 50: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90065 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 51: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90065 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 52: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90069 || ((ChoiceModel)this.getModel(80693)).getValue() == 0;
                        }
                        case 53: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90071 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 54: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90071 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 55: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90070 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 56: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90070 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 57: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90072 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 58: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90072 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 59: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90074 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 60: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90074 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 61: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90073 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 62: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90073 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 63: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90075 && ((ChoiceModel)this.getModel(80694)).getValue() == 0;
                        }
                        case 64: {
                            return ((ChoiceModel)this.getModel(80693)).getValue() == 90075 && ((ChoiceModel)this.getModel(80694)).getValue() == 1;
                        }
                        case 65: {
                            return true;
                        }
                    }
                    return false;
                }
            }
            return false;
        }
        catch (NullPointerException nullPointerException) {
            if (this.hmiService == null) {
                this.logChannel.log(10000, "Model Broker not registered");
                return false;
            }
            throw nullPointerException;
        }
        catch (NoSuchElementException noSuchElementException) {
            this.logChannel.log(10000, "unable to retrieve all required models to check guard of transition %1.%2", (long)n, (long)n2, (Throwable)noSuchElementException);
            return false;
        }
    }
    public void execTransitionAction(final SMServices smServices, final int n, final int n2) {
        switch (n) {
            case 90005: {
                try {
                    this.ap0.hkSetupPressed();
                }
                catch (final NullPointerException ex) {
                    if (this.ap0 == null) {
                        super.logChannel.log(100000, "Action Proxy 'NavAsiaActionProxy' missing");
                    } else {
                        throw ex;
                    }
                }
                return;
            }
            case 90006: {
                try {
                    this.ap0.hkInfoPressed();
                }
                catch (final NullPointerException ex2) {
                    if (this.ap0 == null) {
                        super.logChannel.log(100000, "Action Proxy 'NavAsiaActionProxy' missing");
                    } else {
                        throw ex2;
                    }
                }
                return;
            }
            case 90025: {
                try {
                    this.ap0.hkReturnPressed();
                }
                catch (final NullPointerException ex3) {
                    if (this.ap0 == null) {
                        super.logChannel.log(100000, "Action Proxy 'NavAsiaActionProxy' missing");
                    } else {
                        throw ex3;
                    }
                }
                return;
            }
        }
    }
    public void execEnterAction(final SMServices smServices, final int n) {
        switch (n) {
            case 90001: {
                try {
                    this.ap0.infoEntered();
                }
                catch (final NullPointerException ex) {
                    if (this.ap0 == null) {
                        super.logChannel.log(100000, "Action Proxy 'NavAsiaActionProxy' missing");
                    } else {
                        throw ex;
                    }
                }
                smServices.getKeyboardService().setHKIlluminationExclusive(6, true);
                return;
            }
            case 90002: {
                try {
                    this.ap0.wrongScreenIdSelected();
                }
                catch (final NullPointerException ex2) {
                    if (this.ap0 == null) {
                        super.logChannel.log(100000, "Action Proxy 'NavAsiaActionProxy' missing");
                    } else {
                        throw ex2;
                    }
                }
                return;
            }
            case 90003: {
                smServices.getKeyboardService().setHKIllumination(8, true);
                return;
            }
            case 90004: {
                try {
                    this.ap1.enterVideoContext(70);
                }
                catch (final NullPointerException ex3) {
                    if (this.ap1 == null) {
                        super.logChannel.log(100000, "Action Proxy 'SDSManagerActionProxy' missing");
                    } else {
                        throw ex3;
                    }
                }
                return;
            }
            case 90019: {
                smServices.getKeyboardService().setSKIllumination(9, true);
                return;
            }
            case 90020: {
                smServices.getKeyboardService().setSKIllumination(10, true);
                return;
            }
            case 90032: {
                try {
                    this.ap0.infoTIMenuEntered();
                }
                catch (final NullPointerException ex4) {
                    if (this.ap0 == null) {
                        super.logChannel.log(100000, "Action Proxy 'NavAsiaActionProxy' missing");
                    } else {
                        throw ex4;
                    }
                }
                try {
                    this.ap2.audioFocusLost();
                }
                catch (final NullPointerException ex5) {
                    if (this.ap2 == null) {
                        super.logChannel.log(100000, "Action Proxy 'MediaActionProxy' missing");
                    } else {
                        throw ex5;
                    }
                }
                return;
            }
            case 90033: {
                try {
                    this.ap1.enterVideoContext(71);
                }
                catch (final NullPointerException ex6) {
                    if (this.ap1 == null) {
                        super.logChannel.log(100000, "Action Proxy 'SDSManagerActionProxy' missing");
                    } else {
                        throw ex6;
                    }
                }
                return;
            }
            case 90104: {
                try {
                    this.ap1.enterVideoContext(47);
                }
                catch (final NullPointerException ex7) {
                    if (this.ap1 == null) {
                        super.logChannel.log(100000, "Action Proxy 'SDSManagerActionProxy' missing");
                    } else {
                        throw ex7;
                    }
                }
                return;
            }
            case 90105: {
                try {
                    this.ap1.enterVideoContext(54);
                }
                catch (final NullPointerException ex8) {
                    if (this.ap1 == null) {
                        super.logChannel.log(100000, "Action Proxy 'SDSManagerActionProxy' missing");
                    } else {
                        throw ex8;
                    }
                }
                return;
            }
            case 90110: {
                smServices.getKeyboardService().setSKIllumination(11, true);
                return;
            }
        }
    }
    public void execExitAction(final SMServices smServices, final int n) {
        switch (n) {
            case 90001: {
                try {
                    this.ap0.infoLeft();
                }
                catch (final NullPointerException ex) {
                    if (this.ap0 == null) {
                        super.logChannel.log(100000, "Action Proxy 'NavAsiaActionProxy' missing");
                    } else {
                        throw ex;
                    }
                }
                return;
            }
            case 90003: {
                smServices.getKeyboardService().setHKIllumination(8, false);
                return;
            }
            case 90004: {
                try {
                    this.ap1.exitVideoContext(70);
                }
                catch (final NullPointerException ex2) {
                    if (this.ap1 == null) {
                        super.logChannel.log(100000, "Action Proxy 'SDSManagerActionProxy' missing");
                    } else {
                        throw ex2;
                    }
                }
                return;
            }
            case 90019: {
                smServices.getKeyboardService().setSKIllumination(9, false);
                return;
            }
            case 90020: {
                smServices.getKeyboardService().setSKIllumination(10, false);
                return;
            }
            case 90032: {
                try {
                    this.ap0.infoTIMenuLeft();
                }
                catch (final NullPointerException ex3) {
                    if (this.ap0 == null) {
                        super.logChannel.log(100000, "Action Proxy 'NavAsiaActionProxy' missing");
                    } else {
                        throw ex3;
                    }
                }
                return;
            }
            case 90033: {
                try {
                    this.ap1.exitVideoContext(71);
                }
                catch (final NullPointerException ex4) {
                    if (this.ap1 == null) {
                        super.logChannel.log(100000, "Action Proxy 'SDSManagerActionProxy' missing");
                    } else {
                        throw ex4;
                    }
                }
                return;
            }
            case 90104: {
                try {
                    this.ap1.exitVideoContext(47);
                }
                catch (final NullPointerException ex5) {
                    if (this.ap1 == null) {
                        super.logChannel.log(100000, "Action Proxy 'SDSManagerActionProxy' missing");
                    } else {
                        throw ex5;
                    }
                }
                return;
            }
            case 90105: {
                try {
                    this.ap1.exitVideoContext(54);
                }
                catch (final NullPointerException ex6) {
                    if (this.ap1 == null) {
                        super.logChannel.log(100000, "Action Proxy 'SDSManagerActionProxy' missing");
                    } else {
                        throw ex6;
                    }
                }
                return;
            }
            case 90110: {
                smServices.getKeyboardService().setSKIllumination(11, false);
                return;
            }
        }
    }
    public ActionProxy addActionProxy(int n, ActionProxy actionProxy) {
        if (actionProxy instanceof NavAsiaActionProxy) {
            this.ap0 = (NavAsiaActionProxy)actionProxy;
            this.logChannel.log(10000000, "NavAsiaActionProxy Action Proxy added");
            return this.ap0;
        }
        if (actionProxy instanceof SDSManagerActionProxy) {
            this.ap1 = (SDSManagerActionProxy)actionProxy;
            this.logChannel.log(10000000, "SDSManagerActionProxy Action Proxy added");
            return this.ap1;
        }
        if (actionProxy instanceof MediaActionProxy) {
            this.ap2 = (MediaActionProxy)actionProxy;
            this.logChannel.log(10000000, "MediaActionProxy Action Proxy added");
            return this.ap2;
        }
        return null;
    }
    public void removeActionProxy(int n, ActionProxy actionProxy) {
        if (actionProxy instanceof NavAsiaActionProxy) {
            this.ap0 = null;
            this.logChannel.log(10000000, "NavAsiaActionProxy Action Proxy removed");
            return;
        }
        if (actionProxy instanceof SDSManagerActionProxy) {
            this.ap1 = null;
            this.logChannel.log(10000000, "SDSManagerActionProxy Action Proxy removed");
            return;
        }
        if (actionProxy instanceof MediaActionProxy) {
            this.ap2 = null;
            this.logChannel.log(10000000, "MediaActionProxy Action Proxy removed");
            return;
        }
    }
}
