/*
 * Nonlinear.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "Nonlinear".
 *
 * Model version              : 1.0
 * Simulink Coder version : 23.2 (R2023b) 01-Aug-2023
 * C source code generated on : Fri Jul 19 19:04:12 2024
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Nonlinear_h_
#define RTW_HEADER_Nonlinear_h_
#ifndef Nonlinear_COMMON_INCLUDES_
#define Nonlinear_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "simstruc.h"
#include "fixedpoint.h"
#include "rt_logging.h"
#endif                                 /* Nonlinear_COMMON_INCLUDES_ */

#include "Nonlinear_types.h"
#include <stddef.h>
#include <string.h>
#include <float.h>
#include "rt_nonfinite.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag
#define rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm) ((rtm)->CTOutputIncnstWithState)
#endif

#ifndef rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag
#define rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm, val) ((rtm)->CTOutputIncnstWithState = (val))
#endif

#ifndef rtmGetDerivCacheNeedsReset
#define rtmGetDerivCacheNeedsReset(rtm) ((rtm)->derivCacheNeedsReset)
#endif

#ifndef rtmSetDerivCacheNeedsReset
#define rtmSetDerivCacheNeedsReset(rtm, val) ((rtm)->derivCacheNeedsReset = (val))
#endif

#ifndef rtmGetFinalTime
#define rtmGetFinalTime(rtm)           ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetRTWLogInfo
#define rtmGetRTWLogInfo(rtm)          ((rtm)->rtwLogInfo)
#endif

#ifndef rtmGetSampleHitArray
#define rtmGetSampleHitArray(rtm)      ((rtm)->Timing.sampleHitArray)
#endif

#ifndef rtmGetStepSize
#define rtmGetStepSize(rtm)            ((rtm)->Timing.stepSize)
#endif

#ifndef rtmGetZCCacheNeedsReset
#define rtmGetZCCacheNeedsReset(rtm)   ((rtm)->zCCacheNeedsReset)
#endif

#ifndef rtmSetZCCacheNeedsReset
#define rtmSetZCCacheNeedsReset(rtm, val) ((rtm)->zCCacheNeedsReset = (val))
#endif

#ifndef rtmGet_TimeOfLastOutput
#define rtmGet_TimeOfLastOutput(rtm)   ((rtm)->Timing.timeOfLastOutput)
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmGetTFinal
#define rtmGetTFinal(rtm)              ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                ((rtm)->Timing.t)
#endif

#ifndef rtmGetTStart
#define rtmGetTStart(rtm)              ((rtm)->Timing.tStart)
#endif

#ifndef rtmGetTimeOfLastOutput
#define rtmGetTimeOfLastOutput(rtm)    ((rtm)->Timing.timeOfLastOutput)
#endif

/* Block signals (default storage) */
typedef struct {
  real_T Scale[48];                    /* '<S2>/Scale' */
  real_T TmpSignalConversionAtSigmoidnet[44];
  real_T OutputVector[2];              /* '<S1>/OutputVector' */
} B_Nonlinear_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T TDL1_X[4];                    /* '<S5>/TDL1' */
  real_T TDL2_X[4];                    /* '<S5>/TDL2' */
  real_T TDL1_X_b[4];                  /* '<S4>/TDL1' */
  real_T TDL2_X_g[4];                  /* '<S4>/TDL2' */
  real_T TDL3_X[4];                    /* '<S4>/TDL3' */
  real_T TDL4_X[4];                    /* '<S4>/TDL4' */
  real_T TDL5_X[4];                    /* '<S4>/TDL5' */
  real_T TDL6_X[4];                    /* '<S4>/TDL6' */
  real_T TDL7_X[4];                    /* '<S4>/TDL7' */
  real_T TDL8_X[4];                    /* '<S4>/TDL8' */
  real_T TDL9_X[4];                    /* '<S4>/TDL9' */
  real_T TDL10_X[4];                   /* '<S4>/TDL10' */
} DW_Nonlinear_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T In1[10];                      /* '<Root>/In1' */
} ExtU_Nonlinear_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T Out1[2];                      /* '<Root>/Out1' */
} ExtY_Nonlinear_T;

/* Parameters (default storage) */
struct P_Nonlinear_T_ {
  real_T TDL1_vinit[4];                /* Mask Parameter: TDL1_vinit
                                        * Referenced by: '<S5>/TDL1'
                                        */
  real_T TDL2_vinit[4];                /* Mask Parameter: TDL2_vinit
                                        * Referenced by: '<S5>/TDL2'
                                        */
  real_T TDL1_vinit_l[4];              /* Mask Parameter: TDL1_vinit_l
                                        * Referenced by: '<S4>/TDL1'
                                        */
  real_T TDL2_vinit_i[4];              /* Mask Parameter: TDL2_vinit_i
                                        * Referenced by: '<S4>/TDL2'
                                        */
  real_T TDL3_vinit[4];                /* Mask Parameter: TDL3_vinit
                                        * Referenced by: '<S4>/TDL3'
                                        */
  real_T TDL4_vinit[4];                /* Mask Parameter: TDL4_vinit
                                        * Referenced by: '<S4>/TDL4'
                                        */
  real_T TDL5_vinit[4];                /* Mask Parameter: TDL5_vinit
                                        * Referenced by: '<S4>/TDL5'
                                        */
  real_T TDL6_vinit[4];                /* Mask Parameter: TDL6_vinit
                                        * Referenced by: '<S4>/TDL6'
                                        */
  real_T TDL7_vinit[4];                /* Mask Parameter: TDL7_vinit
                                        * Referenced by: '<S4>/TDL7'
                                        */
  real_T TDL8_vinit[4];                /* Mask Parameter: TDL8_vinit
                                        * Referenced by: '<S4>/TDL8'
                                        */
  real_T TDL9_vinit[4];                /* Mask Parameter: TDL9_vinit
                                        * Referenced by: '<S4>/TDL9'
                                        */
  real_T TDL10_vinit[4];               /* Mask Parameter: TDL10_vinit
                                        * Referenced by: '<S4>/TDL10'
                                        */
  real_T Center_Value[48];
  /* Expression: [71.7246826079026362776858150027692317962646484375;71.7204036508155269302733358927071094512939453125;71.7160658658758478622985421679913997650146484375;71.7116714161937665039658895693719387054443359375;49.68386211918051031943832640536129474639892578125;49.68205252002034200131674879230558872222900390625;49.680184577616046226467005908489227294921875;49.6783972472567114664343534968793392181396484375;124.1448962905981687754319864325225353240966796875;124.1449013314774703076182049699127674102783203125;124.144905651380440758657641708850860595703125;124.14491036780299282327177934348583221435546875;3038.07044188826466779573820531368255615234375;3038.0703478211389665375463664531707763671875;3038.07026982249999491614289581775665283203125;3038.070184354133743909187614917755126953125;71.446218739079284887338872067630290985107421875;71.446220911396864039488718844950199127197265625;71.4462227696291307665887870825827121734619140625;71.4462248006337858896586112678050994873046875;298.8967119280467841235804371535778045654296875;298.89671192804672728016157634556293487548828125;298.89671192804684096699929796159267425537109375;298.8967119280467841235804371535778045654296875;29.659193180675355705488982493989169597625732421875;29.65651403265564312050628359429538249969482421875;29.653844655961879794858759851194918155670166015625;29.651161729132610389569890685379505157470703125;26.26183168106459930868368246592581272125244140625;26.262343638669822354358984739519655704498291015625;26.26285617102197278427411220036447048187255859375;26.263368181510966081759761436842381954193115234375;44.07015755810862600583277526311576366424560546875;44.06749239653441208020012709312140941619873046875;44.06498825760206017321252147667109966278076171875;44.06274431574215810769601375795900821685791015625;47.38900895829117843049971270374953746795654296875;47.38680797448208892319598817266523838043212890625;47.3846326746485573266909341327846050262451171875;47.38246153885413747275379137136042118072509765625;60.2071612547257615233320393599569797515869140625;60.20455222188443400455071241594851016998291015625;60.20192103447332243604250834323465824127197265625;60.199263002782942066914984025061130523681640625;36.29339399625575168784052948467433452606201171875;36.2936802312346600274395314045250415802001953125;36.293966247609120046035968698561191558837890625;36.2942518379943663830999867059290409088134765625]
   * Referenced by: '<S2>/Center'
   */
  real_T Scale_Gain[48];
  /* Expression: [1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1]
   * Referenced by: '<S2>/Scale'
   */
  real_T Sigmoidnet_P1_Size[2];        /* Computed Parameter: Sigmoidnet_P1_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P1;                /* Expression: Ts
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P2_Size[2];        /* Computed Parameter: Sigmoidnet_P2_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P2;                /* Expression: NumReg
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P3_Size[2];        /* Computed Parameter: Sigmoidnet_P3_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P3;                /* Expression: NumberOfUnits
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P4_Size[2];        /* Computed Parameter: Sigmoidnet_P4_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P4[1936];          /* Expression: NonlinearSubspace
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P5_Size[2];        /* Computed Parameter: Sigmoidnet_P5_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P5[1936];          /* Expression: LinearSubspace
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P6_Size[2];        /* Computed Parameter: Sigmoidnet_P6_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P6[44];            /* Expression: LinearCoefficient
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P7_Size[2];        /* Computed Parameter: Sigmoidnet_P7_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P7[44];            /* Expression: Dilation
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P8_Size[2];        /* Computed Parameter: Sigmoidnet_P8_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P8;                /* Expression: Translation
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P9_Size[2];        /* Computed Parameter: Sigmoidnet_P9_Size
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P9;                /* Expression: OutputCoefficient
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P10_Size[2];      /* Computed Parameter: Sigmoidnet_P10_Size
                                       * Referenced by: '<S1>/Sigmoidnet'
                                       */
  real_T Sigmoidnet_P10;               /* Expression: OutputOffset
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P11_Size[2];      /* Computed Parameter: Sigmoidnet_P11_Size
                                       * Referenced by: '<S1>/Sigmoidnet'
                                       */
  real_T Sigmoidnet_P11[44];           /* Expression: RelativeLinearIndex
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P12_Size[2];      /* Computed Parameter: Sigmoidnet_P12_Size
                                       * Referenced by: '<S1>/Sigmoidnet'
                                       */
  real_T Sigmoidnet_P12[44];           /* Expression: RelativeNonlinearIndex
                                        * Referenced by: '<S1>/Sigmoidnet'
                                        */
  real_T Sigmoidnet1_P1_Size[2];      /* Computed Parameter: Sigmoidnet1_P1_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P1;               /* Expression: Ts
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P2_Size[2];      /* Computed Parameter: Sigmoidnet1_P2_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P2;               /* Expression: NumReg
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P3_Size[2];      /* Computed Parameter: Sigmoidnet1_P3_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P3;               /* Expression: NumberOfUnits
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P4_Size[2];      /* Computed Parameter: Sigmoidnet1_P4_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P4[1936];         /* Expression: NonlinearSubspace
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P5_Size[2];      /* Computed Parameter: Sigmoidnet1_P5_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P5[1936];         /* Expression: LinearSubspace
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P6_Size[2];      /* Computed Parameter: Sigmoidnet1_P6_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P6[44];           /* Expression: LinearCoefficient
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P7_Size[2];      /* Computed Parameter: Sigmoidnet1_P7_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P7[44];           /* Expression: Dilation
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P8_Size[2];      /* Computed Parameter: Sigmoidnet1_P8_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P8;               /* Expression: Translation
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P9_Size[2];      /* Computed Parameter: Sigmoidnet1_P9_Size
                                       * Referenced by: '<S1>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P9;               /* Expression: OutputCoefficient
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P10_Size[2];    /* Computed Parameter: Sigmoidnet1_P10_Size
                                      * Referenced by: '<S1>/Sigmoidnet1'
                                      */
  real_T Sigmoidnet1_P10;              /* Expression: OutputOffset
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P11_Size[2];    /* Computed Parameter: Sigmoidnet1_P11_Size
                                      * Referenced by: '<S1>/Sigmoidnet1'
                                      */
  real_T Sigmoidnet1_P11[44];          /* Expression: RelativeLinearIndex
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P12_Size[2];    /* Computed Parameter: Sigmoidnet1_P12_Size
                                      * Referenced by: '<S1>/Sigmoidnet1'
                                      */
  real_T Sigmoidnet1_P12[44];          /* Expression: RelativeNonlinearIndex
                                        * Referenced by: '<S1>/Sigmoidnet1'
                                        */
  real_T Scale_Gain_d[2];              /* Expression: [1 1]
                                        * Referenced by: '<S6>/Scale'
                                        */
  real_T Center_Value_d[2]; /* Expression: [71.72891214782028 49.68568344124621]
                             * Referenced by: '<S6>/Center'
                             */
};

/* Real-time Model Data Structure */
struct tag_RTM_Nonlinear_T {
  struct SimStruct_tag * *childSfunctions;
  const char_T *errorStatus;
  SS_SimMode simMode;
  RTWLogInfo *rtwLogInfo;
  RTWSolverInfo solverInfo;
  RTWSolverInfo *solverInfoPtr;
  void *sfcnInfo;

  /*
   * NonInlinedSFcns:
   * The following substructure contains information regarding
   * non-inlined s-functions used in the model.
   */
  struct {
    RTWSfcnInfo sfcnInfo;
    time_T *taskTimePtrs[1];
    SimStruct childSFunctions[2];
    SimStruct *childSFunctionPtrs[2];
    struct _ssBlkInfo2 blkInfo2[2];
    struct _ssSFcnModelMethods2 methods2[2];
    struct _ssSFcnModelMethods3 methods3[2];
    struct _ssSFcnModelMethods4 methods4[2];
    struct _ssStatesInfo2 statesInfo2[2];
    ssPeriodicStatesInfo periodicStatesInfo[2];
    struct _ssPortInfo2 inputOutputPortInfo2[2];
    struct {
      time_T sfcnPeriod[1];
      time_T sfcnOffset[1];
      int_T sfcnTsMap[1];
      struct _ssPortInputs inputPortInfo[1];
      struct _ssInPortUnit inputPortUnits[1];
      struct _ssInPortCoSimAttribute inputPortCoSimAttribute[1];
      struct _ssPortOutputs outputPortInfo[1];
      struct _ssOutPortUnit outputPortUnits[1];
      struct _ssOutPortCoSimAttribute outputPortCoSimAttribute[1];
      uint_T attribs[12];
      mxArray *params[12];
    } Sfcn0;

    struct {
      time_T sfcnPeriod[1];
      time_T sfcnOffset[1];
      int_T sfcnTsMap[1];
      struct _ssPortInputs inputPortInfo[1];
      struct _ssInPortUnit inputPortUnits[1];
      struct _ssInPortCoSimAttribute inputPortCoSimAttribute[1];
      struct _ssPortOutputs outputPortInfo[1];
      struct _ssOutPortUnit outputPortUnits[1];
      struct _ssOutPortCoSimAttribute outputPortCoSimAttribute[1];
      uint_T attribs[12];
      mxArray *params[12];
    } Sfcn1;
  } NonInlinedSFcns;

  boolean_T zCCacheNeedsReset;
  boolean_T derivCacheNeedsReset;
  boolean_T CTOutputIncnstWithState;

  /*
   * Sizes:
   * The following substructure contains sizes information
   * for many of the model attributes such as inputs, outputs,
   * dwork, sample times, etc.
   */
  struct {
    uint32_T options;
    int_T numContStates;
    int_T numU;
    int_T numY;
    int_T numSampTimes;
    int_T numBlocks;
    int_T numBlockIO;
    int_T numBlockPrms;
    int_T numDwork;
    int_T numSFcnPrms;
    int_T numSFcns;
    int_T numIports;
    int_T numOports;
    int_T numNonSampZCs;
    int_T sysDirFeedThru;
    int_T rtwGenSfcn;
  } Sizes;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    time_T stepSize;
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    time_T tStart;
    time_T tFinal;
    time_T timeOfLastOutput;
    boolean_T stopRequestedFlag;
    time_T *sampleTimes;
    time_T *offsetTimes;
    int_T *sampleTimeTaskIDPtr;
    int_T *sampleHits;
    int_T *perTaskSampleHits;
    time_T *t;
    time_T sampleTimesArray[1];
    time_T offsetTimesArray[1];
    int_T sampleTimeTaskIDArray[1];
    int_T sampleHitArray[1];
    int_T perTaskSampleHitsArray[1];
    time_T tArray[1];
  } Timing;
};

/* Block parameters (default storage) */
extern P_Nonlinear_T Nonlinear_P;

/* Block signals (default storage) */
extern B_Nonlinear_T Nonlinear_B;

/* Block states (default storage) */
extern DW_Nonlinear_T Nonlinear_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_Nonlinear_T Nonlinear_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_Nonlinear_T Nonlinear_Y;

/* Model entry point functions */
extern void Nonlinear_initialize(void);
extern void Nonlinear_step(void);
extern void Nonlinear_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Nonlinear_T *const Nonlinear_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Note that this particular code originates from a subsystem build,
 * and has its own system numbers different from the parent model.
 * Refer to the system hierarchy for this subsystem below, and use the
 * MATLAB hilite_system command to trace the generated code back
 * to the parent model.  For example,
 *
 * hilite_system('untitled/Nonlinear ARX Model')    - opens subsystem untitled/Nonlinear ARX Model
 * hilite_system('untitled/Nonlinear ARX Model/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'untitled'
 * '<S1>'   : 'untitled/Nonlinear ARX Model'
 * '<S2>'   : 'untitled/Nonlinear ARX Model/RegressorNormalization'
 * '<S3>'   : 'untitled/Nonlinear ARX Model/StandardRegressors'
 * '<S4>'   : 'untitled/Nonlinear ARX Model/TDLu'
 * '<S5>'   : 'untitled/Nonlinear ARX Model/TDLy'
 * '<S6>'   : 'untitled/Nonlinear ARX Model/yDenorm'
 * '<S7>'   : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{PM}(t-1)'
 * '<S8>'   : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{PM}(t-2)'
 * '<S9>'   : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{PM}(t-3)'
 * '<S10>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{PM}(t-4)'
 * '<S11>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{ST}(t-1)'
 * '<S12>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{ST}(t-2)'
 * '<S13>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{ST}(t-3)'
 * '<S14>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{ST}(t-4)'
 * '<S15>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SW}(t-1)'
 * '<S16>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SW}(t-2)'
 * '<S17>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SW}(t-3)'
 * '<S18>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SW}(t-4)'
 * '<S19>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SY}(t-1)'
 * '<S20>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SY}(t-2)'
 * '<S21>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SY}(t-3)'
 * '<S22>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SY}(t-4)'
 * '<S23>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA1(t-1)'
 * '<S24>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA1(t-2)'
 * '<S25>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA1(t-3)'
 * '<S26>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA1(t-4)'
 * '<S27>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA2(t-1)'
 * '<S28>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA2(t-2)'
 * '<S29>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA2(t-3)'
 * '<S30>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA2(t-4)'
 * '<S31>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA3(t-1)'
 * '<S32>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA3(t-2)'
 * '<S33>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA3(t-3)'
 * '<S34>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA3(t-4)'
 * '<S35>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA4(t-1)'
 * '<S36>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA4(t-2)'
 * '<S37>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA4(t-3)'
 * '<S38>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA4(t-4)'
 * '<S39>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Ta(t-1)'
 * '<S40>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Ta(t-2)'
 * '<S41>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Ta(t-3)'
 * '<S42>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Ta(t-4)'
 * '<S43>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Tc(t-1)'
 * '<S44>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Tc(t-2)'
 * '<S45>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Tc(t-3)'
 * '<S46>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Tc(t-4)'
 * '<S47>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y1(t-1)'
 * '<S48>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y1(t-2)'
 * '<S49>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y1(t-3)'
 * '<S50>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y1(t-4)'
 * '<S51>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y2(t-1)'
 * '<S52>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y2(t-2)'
 * '<S53>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y2(t-3)'
 * '<S54>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y2(t-4)'
 */
#endif                                 /* RTW_HEADER_Nonlinear_h_ */
