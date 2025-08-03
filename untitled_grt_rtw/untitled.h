/*
 * untitled.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "untitled".
 *
 * Model version              : 1.0
 * Simulink Coder version : 23.2 (R2023b) 01-Aug-2023
 * C source code generated on : Sat Jul 20 00:47:33 2024
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objective: Debugging
 * Validation result: Not run
 */

#ifndef RTW_HEADER_untitled_h_
#define RTW_HEADER_untitled_h_
#ifndef untitled_COMMON_INCLUDES_
#define untitled_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "simstruc.h"
#include "fixedpoint.h"
#include "rt_logging.h"
#endif                                 /* untitled_COMMON_INCLUDES_ */

#include "untitled_types.h"
#include <math.h>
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
  real_T FromWorkspace[10];            /* '<S1>/FromWorkspace' */
  real_T XUVector[58];                 /* '<S2>/XUVector' */
  real_T RegMux[48];                   /* '<S4>/RegMux' */
  real_T Sum[48];                      /* '<S3>/Sum' */
  real_T Scale[48];                    /* '<S3>/Scale' */
  real_T TmpSignalConversionAtSigmoidnet[44];
  real_T OutputVector[2];              /* '<S2>/OutputVector' */
  real_T Scale_g[2];                   /* '<S7>/Scale' */
  real_T Sum_j[2];                     /* '<S7>/Sum' */
  real_T FromWorkspace1[2];            /* '<S1>/FromWorkspace1' */
} B_untitled_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T TDL1_X[4];                    /* '<S6>/TDL1' */
  real_T TDL2_X[4];                    /* '<S6>/TDL2' */
  real_T TDL1_X_b[4];                  /* '<S5>/TDL1' */
  real_T TDL2_X_g[4];                  /* '<S5>/TDL2' */
  real_T TDL3_X[4];                    /* '<S5>/TDL3' */
  real_T TDL4_X[4];                    /* '<S5>/TDL4' */
  real_T TDL5_X[4];                    /* '<S5>/TDL5' */
  real_T TDL6_X[4];                    /* '<S5>/TDL6' */
  real_T TDL7_X[4];                    /* '<S5>/TDL7' */
  real_T TDL8_X[4];                    /* '<S5>/TDL8' */
  real_T TDL9_X[4];                    /* '<S5>/TDL9' */
  real_T TDL10_X[4];                   /* '<S5>/TDL10' */
  struct {
    void *TimePtr;
    void *DataPtr;
    void *RSimInfoPtr;
  } FromWorkspace_PWORK;               /* '<S1>/FromWorkspace' */

  struct {
    void *TimePtr;
    void *DataPtr;
    void *RSimInfoPtr;
  } FromWorkspace1_PWORK;              /* '<S1>/FromWorkspace1' */

  struct {
    int_T PrevIndex;
  } FromWorkspace_IWORK;               /* '<S1>/FromWorkspace' */

  struct {
    int_T PrevIndex;
  } FromWorkspace1_IWORK;              /* '<S1>/FromWorkspace1' */
} DW_untitled_T;

/* Parameters (default storage) */
struct P_untitled_T_ {
  real_T TDL1_vinit[4];                /* Mask Parameter: TDL1_vinit
                                        * Referenced by: '<S6>/TDL1'
                                        */
  real_T TDL2_vinit[4];                /* Mask Parameter: TDL2_vinit
                                        * Referenced by: '<S6>/TDL2'
                                        */
  real_T TDL1_vinit_l[4];              /* Mask Parameter: TDL1_vinit_l
                                        * Referenced by: '<S5>/TDL1'
                                        */
  real_T TDL2_vinit_i[4];              /* Mask Parameter: TDL2_vinit_i
                                        * Referenced by: '<S5>/TDL2'
                                        */
  real_T TDL3_vinit[4];                /* Mask Parameter: TDL3_vinit
                                        * Referenced by: '<S5>/TDL3'
                                        */
  real_T TDL4_vinit[4];                /* Mask Parameter: TDL4_vinit
                                        * Referenced by: '<S5>/TDL4'
                                        */
  real_T TDL5_vinit[4];                /* Mask Parameter: TDL5_vinit
                                        * Referenced by: '<S5>/TDL5'
                                        */
  real_T TDL6_vinit[4];                /* Mask Parameter: TDL6_vinit
                                        * Referenced by: '<S5>/TDL6'
                                        */
  real_T TDL7_vinit[4];                /* Mask Parameter: TDL7_vinit
                                        * Referenced by: '<S5>/TDL7'
                                        */
  real_T TDL8_vinit[4];                /* Mask Parameter: TDL8_vinit
                                        * Referenced by: '<S5>/TDL8'
                                        */
  real_T TDL9_vinit[4];                /* Mask Parameter: TDL9_vinit
                                        * Referenced by: '<S5>/TDL9'
                                        */
  real_T TDL10_vinit[4];               /* Mask Parameter: TDL10_vinit
                                        * Referenced by: '<S5>/TDL10'
                                        */
  real_T Center_Value[48];
  /* Expression: [80.9051880844640578516191453672945499420166015625;80.898411288896369342182879336178302764892578125;80.8915774476079292298891232348978519439697265625;80.8846869585503753796729142777621746063232421875;52.520029840253442898756475187838077545166015625;52.5174796151969047741658869199454784393310546875;52.51501963290115071458785678260028362274169921875;52.51242745260331190593205974437296390533447265625;140.85436365643317913054488599300384521484375;140.8543694252794011845253407955169677734375;140.85437311693823403402348048985004425048828125;140.85437901164567620071466080844402313232421875;3127.17868714000132968067191541194915771484375;3127.17856958921902332804165780544281005859375;3127.17849504925879955408163368701934814453125;3127.1783764352758225868456065654754638671875;54.08448700768101247149388655088841915130615234375;54.08448866135586996506390278227627277374267578125;54.0844897124064374338558991439640522003173828125;54.0844914025761909215361811220645904541015625;297.93301885036333942480268888175487518310546875;297.93301885036333942480268888175487518310546875;297.93301885036333942480268888175487518310546875;297.93301885036333942480268888175487518310546875;39.56397550091087822465851786546409130096435546875;39.55862609679386565630920813418924808502197265625;39.5532631498816300563703407533466815948486328125;39.5478866601741430031324853189289569854736328125;25.77485255125737495518478681333363056182861328125;25.775418372195144200986760552041232585906982421875;25.775984342790263070810397039167582988739013671875;25.776550181432018149507712223567068576812744140625;54.0098830624100827435540850274264812469482421875;54.004720672213267107508727349340915679931640625;53.9996654321363251938237226568162441253662109375;53.99475269686003997549050836823880672454833984375;52.76693263814201628747468930669128894805908203125;52.7625397864236447276198305189609527587890625;52.75815273697278229292351170442998409271240234375;52.7537662181163824470786494202911853790283203125;67.82244702660312896114191971719264984130859375;67.8182092327784857843653298914432525634765625;67.813942190707820145689765922725200653076171875;67.8096417923618020040521514602005481719970703125;38.25077909558353184138468350283801555633544921875;38.25101381252287779943799250759184360504150390625;38.25124870958058664882628363557159900665283203125;38.25148341298690723988329409621655941009521484375]
   * Referenced by: '<S3>/Center'
   */
  real_T Scale_Gain[48];
  /* Expression: [1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1;1]
   * Referenced by: '<S3>/Scale'
   */
  real_T Sigmoidnet_P1_Size[2];        /* Computed Parameter: Sigmoidnet_P1_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P1;                /* Expression: Ts
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P2_Size[2];        /* Computed Parameter: Sigmoidnet_P2_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P2;                /* Expression: NumReg
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P3_Size[2];        /* Computed Parameter: Sigmoidnet_P3_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P3;                /* Expression: NumberOfUnits
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P4_Size[2];        /* Computed Parameter: Sigmoidnet_P4_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P4[1936];          /* Expression: NonlinearSubspace
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P5_Size[2];        /* Computed Parameter: Sigmoidnet_P5_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P5[1936];          /* Expression: LinearSubspace
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P6_Size[2];        /* Computed Parameter: Sigmoidnet_P6_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P6[44];            /* Expression: LinearCoefficient
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P7_Size[2];        /* Computed Parameter: Sigmoidnet_P7_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P7[44];            /* Expression: Dilation
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P8_Size[2];        /* Computed Parameter: Sigmoidnet_P8_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P8;                /* Expression: Translation
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P9_Size[2];        /* Computed Parameter: Sigmoidnet_P9_Size
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P9;                /* Expression: OutputCoefficient
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P10_Size[2];      /* Computed Parameter: Sigmoidnet_P10_Size
                                       * Referenced by: '<S2>/Sigmoidnet'
                                       */
  real_T Sigmoidnet_P10;               /* Expression: OutputOffset
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P11_Size[2];      /* Computed Parameter: Sigmoidnet_P11_Size
                                       * Referenced by: '<S2>/Sigmoidnet'
                                       */
  real_T Sigmoidnet_P11[44];           /* Expression: RelativeLinearIndex
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet_P12_Size[2];      /* Computed Parameter: Sigmoidnet_P12_Size
                                       * Referenced by: '<S2>/Sigmoidnet'
                                       */
  real_T Sigmoidnet_P12[44];           /* Expression: RelativeNonlinearIndex
                                        * Referenced by: '<S2>/Sigmoidnet'
                                        */
  real_T Sigmoidnet1_P1_Size[2];      /* Computed Parameter: Sigmoidnet1_P1_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P1;               /* Expression: Ts
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P2_Size[2];      /* Computed Parameter: Sigmoidnet1_P2_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P2;               /* Expression: NumReg
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P3_Size[2];      /* Computed Parameter: Sigmoidnet1_P3_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P3;               /* Expression: NumberOfUnits
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P4_Size[2];      /* Computed Parameter: Sigmoidnet1_P4_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P4[1936];         /* Expression: NonlinearSubspace
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P5_Size[2];      /* Computed Parameter: Sigmoidnet1_P5_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P5[1936];         /* Expression: LinearSubspace
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P6_Size[2];      /* Computed Parameter: Sigmoidnet1_P6_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P6[44];           /* Expression: LinearCoefficient
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P7_Size[2];      /* Computed Parameter: Sigmoidnet1_P7_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P7[44];           /* Expression: Dilation
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P8_Size[2];      /* Computed Parameter: Sigmoidnet1_P8_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P8;               /* Expression: Translation
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P9_Size[2];      /* Computed Parameter: Sigmoidnet1_P9_Size
                                       * Referenced by: '<S2>/Sigmoidnet1'
                                       */
  real_T Sigmoidnet1_P9;               /* Expression: OutputCoefficient
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P10_Size[2];    /* Computed Parameter: Sigmoidnet1_P10_Size
                                      * Referenced by: '<S2>/Sigmoidnet1'
                                      */
  real_T Sigmoidnet1_P10;              /* Expression: OutputOffset
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P11_Size[2];    /* Computed Parameter: Sigmoidnet1_P11_Size
                                      * Referenced by: '<S2>/Sigmoidnet1'
                                      */
  real_T Sigmoidnet1_P11[44];          /* Expression: RelativeLinearIndex
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Sigmoidnet1_P12_Size[2];    /* Computed Parameter: Sigmoidnet1_P12_Size
                                      * Referenced by: '<S2>/Sigmoidnet1'
                                      */
  real_T Sigmoidnet1_P12[44];          /* Expression: RelativeNonlinearIndex
                                        * Referenced by: '<S2>/Sigmoidnet1'
                                        */
  real_T Scale_Gain_d[2];              /* Expression: [1 1]
                                        * Referenced by: '<S7>/Scale'
                                        */
  real_T Center_Value_d[2]; /* Expression: [80.91191700263839 52.52265981957291]
                             * Referenced by: '<S7>/Center'
                             */
};

/* Real-time Model Data Structure */
struct tag_RTM_untitled_T {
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
extern P_untitled_T untitled_P;

/* Block signals (default storage) */
extern B_untitled_T untitled_B;

/* Block states (default storage) */
extern DW_untitled_T untitled_DW;

/* Model entry point functions */
extern void untitled_initialize(void);
extern void untitled_step(void);
extern void untitled_terminate(void);

/* Real-time Model object */
extern RT_MODEL_untitled_T *const untitled_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'untitled'
 * '<S1>'   : 'untitled/Iddata Source'
 * '<S2>'   : 'untitled/Nonlinear ARX Model'
 * '<S3>'   : 'untitled/Nonlinear ARX Model/RegressorNormalization'
 * '<S4>'   : 'untitled/Nonlinear ARX Model/StandardRegressors'
 * '<S5>'   : 'untitled/Nonlinear ARX Model/TDLu'
 * '<S6>'   : 'untitled/Nonlinear ARX Model/TDLy'
 * '<S7>'   : 'untitled/Nonlinear ARX Model/yDenorm'
 * '<S8>'   : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{PM}(t-1)'
 * '<S9>'   : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{PM}(t-2)'
 * '<S10>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{PM}(t-3)'
 * '<S11>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{PM}(t-4)'
 * '<S12>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{ST}(t-1)'
 * '<S13>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{ST}(t-2)'
 * '<S14>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{ST}(t-3)'
 * '<S15>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{ST}(t-4)'
 * '<S16>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SW}(t-1)'
 * '<S17>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SW}(t-2)'
 * '<S18>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SW}(t-3)'
 * '<S19>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SW}(t-4)'
 * '<S20>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SY}(t-1)'
 * '<S21>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SY}(t-2)'
 * '<S22>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SY}(t-3)'
 * '<S23>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/P\_{SY}(t-4)'
 * '<S24>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA1(t-1)'
 * '<S25>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA1(t-2)'
 * '<S26>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA1(t-3)'
 * '<S27>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA1(t-4)'
 * '<S28>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA2(t-1)'
 * '<S29>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA2(t-2)'
 * '<S30>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA2(t-3)'
 * '<S31>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA2(t-4)'
 * '<S32>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA3(t-1)'
 * '<S33>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA3(t-2)'
 * '<S34>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA3(t-3)'
 * '<S35>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA3(t-4)'
 * '<S36>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA4(t-1)'
 * '<S37>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA4(t-2)'
 * '<S38>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA4(t-3)'
 * '<S39>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/TA4(t-4)'
 * '<S40>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Ta(t-1)'
 * '<S41>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Ta(t-2)'
 * '<S42>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Ta(t-3)'
 * '<S43>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Ta(t-4)'
 * '<S44>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Tc(t-1)'
 * '<S45>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Tc(t-2)'
 * '<S46>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Tc(t-3)'
 * '<S47>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/Tc(t-4)'
 * '<S48>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y1(t-1)'
 * '<S49>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y1(t-2)'
 * '<S50>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y1(t-3)'
 * '<S51>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y1(t-4)'
 * '<S52>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y2(t-1)'
 * '<S53>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y2(t-2)'
 * '<S54>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y2(t-3)'
 * '<S55>'  : 'untitled/Nonlinear ARX Model/StandardRegressors/y2(t-4)'
 */
#endif                                 /* RTW_HEADER_untitled_h_ */
