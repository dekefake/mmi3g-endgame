/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.modelapi;
import com.harmanbecker.dsi.base.DSIListenerImpl;
import com.harmanbecker.dsi.base.DSIManager;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.modelapi.ListRowDataImpl;
import java.io.IOException;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.base.DSINonFatalException;
import org.dsi.ifc.modelapi.DSIModelAPIListener;
import org.dsi.ifc.modelapi.ListRowData;
public class DSIModelAPIListenerImpl
extends DSIListenerImpl {
    public DSIModelAPIListenerImpl(DSIManager dSIManager) {
        super(dSIManager, (short)59, 0);
    }
    public DSIModelAPIListenerImpl(DSIManager dSIManager, int n) {
        super(dSIManager, (short)59, n);
    }
    public void addListener(DSIListener dSIListener) throws DSINonFatalException, ClassCastException {
        super.addListener(dSIListener);
    }
    public void showScreen(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling showScreen(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.showScreen(elementInt, elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'showScreen' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'showScreen' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'showScreen' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of showScreen!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void showInfoScreen(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling showInfoScreen(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.showInfoScreen(elementInt, elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'showInfoScreen' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'showInfoScreen' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'showInfoScreen' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of showInfoScreen!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void showPopup(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling showPopup(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.showPopup(elementInt);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'showPopup' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'showPopup' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'showPopup' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of showPopup!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void removePopup(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling removePopup(...)");
        }
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.removePopup();
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'removePopup' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'removePopup' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'removePopup' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of removePopup!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setVisible(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setVisible(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setVisible(elementInt, elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setVisible' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setVisible' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setVisible' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setVisible!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setLabel(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setLabel(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final String elementString = dsiStream.getElementString();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setLabel(elementInt, elementString);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setLabel' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setLabel' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setLabel' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setLabel!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setModelEnabled(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setModelEnabled(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setModelEnabled(elementInt, elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setModelEnabled' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setModelEnabled' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setModelEnabled' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setModelEnabled!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setChoiceValue(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setChoiceValue(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setChoiceValue(elementInt, elementInt2);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setChoiceValue' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setChoiceValue' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setChoiceValue' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setChoiceValue!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setTextfield(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setTextfield(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final String elementString = dsiStream.getElementString();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setTextfield(elementInt, elementString);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setTextfield' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setTextfield' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setTextfield' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setTextfield!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setRangeLimits(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setRangeLimits(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        final int elementInt3 = dsiStream.getElementInt();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setRangeLimits(elementInt, elementInt2, elementInt3);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setRangeLimits' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setRangeLimits' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setRangeLimits' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setRangeLimits!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setRangeValue(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setRangeValue(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setRangeValue(elementInt, elementInt2);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setRangeValue' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setRangeValue' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setRangeValue' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setRangeValue!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setText(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setText(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final String elementString = dsiStream.getElementString();
        final String elementString2 = dsiStream.getElementString();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setText(elementInt, elementString, elementString2);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setText' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setText' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setText' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setText!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setMatchSpellerData(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setMatchSpellerData(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final String elementString = dsiStream.getElementString();
        final String elementString2 = dsiStream.getElementString();
        final String elementString3 = dsiStream.getElementString();
        final boolean elementBoolean = dsiStream.getElementBoolean();
        final int elementInt2 = dsiStream.getElementInt();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setMatchSpellerData(elementInt, elementString, elementString2, elementString3, elementBoolean, elementInt2);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setMatchSpellerData' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setMatchSpellerData' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setMatchSpellerData' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setMatchSpellerData!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setMatchCount(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setMatchCount(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setMatchCount(elementInt, elementInt2);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setMatchCount' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setMatchCount' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setMatchCount' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setMatchCount!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setMetricsInvalid(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setMetricsInvalid(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setMetricsInvalid(elementInt);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setMetricsInvalid' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setMetricsInvalid' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setMetricsInvalid' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setMetricsInvalid!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setMetricsValue(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setMetricsValue(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final long elementLong = dsiStream.getElementLong();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setMetricsValue(elementInt, elementLong);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setMetricsValue' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setMetricsValue' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setMetricsValue' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setMetricsValue!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setListData(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setListData(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        final ListRowDataImpl[] array = new ListRowDataImpl[elementInt2];
        if (null != array) {
            for (int i = 0; i < elementInt2; ++i) {
                array[i] = new ListRowDataImpl();
                array[i].decodePayload(dsiStream);
            }
        }
        DSIModelAPIListener dsiModelAPIListener;
        for (int j = 0; j < super.listeners.size(); ++j) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(j);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setListData(elementInt, array);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setListData' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setListData' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setListData' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setListData!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(j);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setSelected(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setSelected(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final long elementLong = dsiStream.getElementLong();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setSelected(elementInt, elementLong);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setSelected' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setSelected' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setSelected' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setSelected!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setSlidingListData(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setSlidingListData(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        final long[] array = new long[elementInt2];
        if (null != array) {
            for (int i = 0; i < elementInt2; ++i) {
                array[i] = dsiStream.getElementLong();
            }
        }
        final int elementInt3 = dsiStream.getElementInt();
        final ListRowDataImpl[] array2 = new ListRowDataImpl[elementInt3];
        if (null != array2) {
            for (int j = 0; j < elementInt3; ++j) {
                array2[j] = new ListRowDataImpl();
                array2[j].decodePayload(dsiStream);
            }
        }
        final boolean elementBoolean = dsiStream.getElementBoolean();
        final boolean elementBoolean2 = dsiStream.getElementBoolean();
        DSIModelAPIListener dsiModelAPIListener;
        for (int k = 0; k < super.listeners.size(); ++k) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(k);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setSlidingListData(elementInt, array, array2, elementBoolean, elementBoolean2);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setSlidingListData' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setSlidingListData' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setSlidingListData' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setSlidingListData!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(k);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void fillListBufferAtStart(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling fillListBufferAtStart(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        final long[] array = new long[elementInt2];
        if (null != array) {
            for (int i = 0; i < elementInt2; ++i) {
                array[i] = dsiStream.getElementLong();
            }
        }
        final int elementInt3 = dsiStream.getElementInt();
        final ListRowDataImpl[] array2 = new ListRowDataImpl[elementInt3];
        if (null != array2) {
            for (int j = 0; j < elementInt3; ++j) {
                array2[j] = new ListRowDataImpl();
                array2[j].decodePayload(dsiStream);
            }
        }
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSIModelAPIListener dsiModelAPIListener;
        for (int k = 0; k < super.listeners.size(); ++k) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(k);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.fillListBufferAtStart(elementInt, array, array2, elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'fillListBufferAtStart' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'fillListBufferAtStart' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'fillListBufferAtStart' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of fillListBufferAtStart!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(k);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void fillListBufferAtEnd(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling fillListBufferAtEnd(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        final long[] array = new long[elementInt2];
        if (null != array) {
            for (int i = 0; i < elementInt2; ++i) {
                array[i] = dsiStream.getElementLong();
            }
        }
        final int elementInt3 = dsiStream.getElementInt();
        final ListRowDataImpl[] array2 = new ListRowDataImpl[elementInt3];
        if (null != array2) {
            for (int j = 0; j < elementInt3; ++j) {
                array2[j] = new ListRowDataImpl();
                array2[j].decodePayload(dsiStream);
            }
        }
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSIModelAPIListener dsiModelAPIListener;
        for (int k = 0; k < super.listeners.size(); ++k) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(k);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.fillListBufferAtEnd(elementInt, array, array2, elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'fillListBufferAtEnd' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'fillListBufferAtEnd' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'fillListBufferAtEnd' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of fillListBufferAtEnd!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(k);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void setRGIData(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling setRGIData(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final int elementInt2 = dsiStream.getElementInt();
        final short[] array = new short[elementInt2];
        if (null != array) {
            for (int i = 0; i < elementInt2; ++i) {
                array[i] = dsiStream.getElementShort();
            }
        }
        DSIModelAPIListener dsiModelAPIListener;
        for (int j = 0; j < super.listeners.size(); ++j) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(j);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.setRGIData(elementInt, array);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'setRGIData' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'setRGIData' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'setRGIData' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of setRGIData!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(j);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void updateSlidingListRow(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling updateSlidingListRow(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final ListRowDataImpl listRowDataImpl = new ListRowDataImpl();
        listRowDataImpl.decodePayload(dsiStream);
        final long elementLong = dsiStream.getElementLong();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.updateSlidingListRow(elementInt, listRowDataImpl, elementLong);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'updateSlidingListRow' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'updateSlidingListRow' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'updateSlidingListRow' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of updateSlidingListRow!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void switchContext(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling switchContext(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        DSIModelAPIListener dsiModelAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiModelAPIListener = (DSIModelAPIListener)super.listeners.get(i);
                if (null != dsiModelAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiModelAPIListener.switchContext(elementInt);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'switchContext' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'switchContext' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'switchContext' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of switchContext!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSIModelAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void processNotification(DSIStream dSIStream) throws IOException {
    }
    public void processResponse(DSIStream dSIStream) {
        if (null != dSIStream) {
            try {
                switch (dSIStream.getSubType()) {
                    case 2000: {
                        this.showScreen(dSIStream);
                        break;
                    }
                    case 2001: {
                        this.showInfoScreen(dSIStream);
                        break;
                    }
                    case 2002: {
                        this.showPopup(dSIStream);
                        break;
                    }
                    case 2003: {
                        this.removePopup(dSIStream);
                        break;
                    }
                    case 2004: {
                        this.setVisible(dSIStream);
                        break;
                    }
                    case 2005: {
                        this.setLabel(dSIStream);
                        break;
                    }
                    case 2006: {
                        this.setModelEnabled(dSIStream);
                        break;
                    }
                    case 2007: {
                        this.setChoiceValue(dSIStream);
                        break;
                    }
                    case 2008: {
                        this.setTextfield(dSIStream);
                        break;
                    }
                    case 2009: {
                        this.setRangeLimits(dSIStream);
                        break;
                    }
                    case 2010: {
                        this.setRangeValue(dSIStream);
                        break;
                    }
                    case 2011: {
                        this.setText(dSIStream);
                        break;
                    }
                    case 2012: {
                        this.setMatchSpellerData(dSIStream);
                        break;
                    }
                    case 2013: {
                        this.setMatchCount(dSIStream);
                        break;
                    }
                    case 2014: {
                        this.setMetricsInvalid(dSIStream);
                        break;
                    }
                    case 2015: {
                        this.setMetricsValue(dSIStream);
                        break;
                    }
                    case 2016: {
                        this.setListData(dSIStream);
                        break;
                    }
                    case 2017: {
                        this.setSelected(dSIStream);
                        break;
                    }
                    case 2018: {
                        this.setSlidingListData(dSIStream);
                        break;
                    }
                    case 2019: {
                        this.fillListBufferAtStart(dSIStream);
                        break;
                    }
                    case 2020: {
                        this.fillListBufferAtEnd(dSIStream);
                        break;
                    }
                    case 2021: {
                        this.setRGIData(dSIStream);
                        break;
                    }
                    case 2022: {
                        this.updateSlidingListRow(dSIStream);
                        break;
                    }
                    case 2023: {
                        this.switchContext(dSIStream);
                        break;
                    }
                    default: {
                        this.ERR(8010, "DSIModelAPI listener error : unhandled response type " + String.valueOf(dSIStream.getSubType()));
                        break;
                    }
                }
            }
            catch (DSINonFatalException dSINonFatalException) {
                this.ERR(8011, dSINonFatalException.getMessage());
            }
            catch (DSIFatalException dSIFatalException) {
                this.ERR(8012, dSIFatalException.getMessage());
            }
            catch (IOException iOException) {
                this.ERR(8013, iOException.getMessage());
            }
        }
    }
    public boolean processStream(DSIStream dSIStream) throws IOException {
        if (this.componentType != dSIStream.getComponentType()) {
            return false;
        }
        if (this.instance != dSIStream.getInstanceNumber()) {
            return false;
        }
        return super.processStream(dSIStream);
    }
}
