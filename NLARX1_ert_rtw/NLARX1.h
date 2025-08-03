/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: NLARX1.h
 *
 * Code generated for Simulink model 'NLARX1'.
 *
 * Model version                  : 1.4
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Sun Sep 29 11:46:53 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_NLARX1_h_
#define RTW_HEADER_NLARX1_h_
#ifndef NLARX1_COMMON_INCLUDES_
#define NLARX1_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* NLARX1_COMMON_INCLUDES_ */

#include <stddef.h>
#include "NLARX1_types.h"
#include <string.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real32_T y1;                         /* '<Root>/NLARX1' */
  real32_T y2;                         /* '<Root>/NLARX1' */
  real32_T y3;                         /* '<Root>/NLARX1' */
  real32_T y4;                         /* '<Root>/NLARX1' */
  real32_T u1_1;                       /* '<Root>/NLARX1' */
  real32_T u1_2;                       /* '<Root>/NLARX1' */
  real32_T u1_3;                       /* '<Root>/NLARX1' */
  real32_T u1_4;                       /* '<Root>/NLARX1' */
  real32_T u2_1;                       /* '<Root>/NLARX1' */
  real32_T u2_2;                       /* '<Root>/NLARX1' */
  real32_T u2_3;                       /* '<Root>/NLARX1' */
  real32_T u2_4;                       /* '<Root>/NLARX1' */
  real32_T u3_1;                       /* '<Root>/NLARX1' */
  real32_T u3_2;                       /* '<Root>/NLARX1' */
  real32_T u3_3;                       /* '<Root>/NLARX1' */
  real32_T u3_4;                       /* '<Root>/NLARX1' */
  real32_T u4_1;                       /* '<Root>/NLARX1' */
  real32_T u4_2;                       /* '<Root>/NLARX1' */
  real32_T u4_3;                       /* '<Root>/NLARX1' */
  real32_T u4_4;                       /* '<Root>/NLARX1' */
  real32_T u5_1;                       /* '<Root>/NLARX1' */
  real32_T u5_2;                       /* '<Root>/NLARX1' */
  real32_T u5_3;                       /* '<Root>/NLARX1' */
  real32_T u5_4;                       /* '<Root>/NLARX1' */
  real32_T u6_1;                       /* '<Root>/NLARX1' */
  real32_T u6_2;                       /* '<Root>/NLARX1' */
  real32_T u6_3;                       /* '<Root>/NLARX1' */
  real32_T u6_4;                       /* '<Root>/NLARX1' */
  real32_T u7_1;                       /* '<Root>/NLARX1' */
  real32_T u7_2;                       /* '<Root>/NLARX1' */
  real32_T u7_3;                       /* '<Root>/NLARX1' */
  real32_T u7_4;                       /* '<Root>/NLARX1' */
  real32_T u8_1;                       /* '<Root>/NLARX1' */
  real32_T u8_2;                       /* '<Root>/NLARX1' */
  real32_T u8_3;                       /* '<Root>/NLARX1' */
  real32_T u8_4;                       /* '<Root>/NLARX1' */
  real32_T y1_2;                       /* '<Root>/NLARX1' */
  real32_T y2_2;                       /* '<Root>/NLARX1' */
  real32_T y3_2;                       /* '<Root>/NLARX1' */
  real32_T y4_2;                       /* '<Root>/NLARX1' */
  boolean_T y1_not_empty;              /* '<Root>/NLARX1' */
  boolean_T y2_not_empty;              /* '<Root>/NLARX1' */
  boolean_T y3_not_empty;              /* '<Root>/NLARX1' */
  boolean_T y4_not_empty;              /* '<Root>/NLARX1' */
  boolean_T u1_1_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u1_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u1_3_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u1_4_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u2_1_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u2_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u2_3_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u2_4_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u3_1_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u3_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u3_3_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u3_4_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u4_1_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u4_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u4_3_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u4_4_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u5_1_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u5_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u5_3_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u5_4_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u6_1_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u6_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u6_3_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u6_4_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u7_1_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u7_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u7_3_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u7_4_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u8_1_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u8_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u8_3_not_empty;            /* '<Root>/NLARX1' */
  boolean_T u8_4_not_empty;            /* '<Root>/NLARX1' */
  boolean_T y1_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T y2_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T y3_2_not_empty;            /* '<Root>/NLARX1' */
  boolean_T y4_2_not_empty;            /* '<Root>/NLARX1' */
} DW_NLARX1_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real32_T u1;                         /* '<Root>/u1' */
  real32_T u2;                         /* '<Root>/u2' */
  real32_T u3;                         /* '<Root>/u3' */
  real32_T u4;                         /* '<Root>/u4' */
  real32_T u5;                         /* '<Root>/u5' */
  real32_T u6;                         /* '<Root>/u6' */
  real32_T u7;                         /* '<Root>/u7' */
  real32_T u8;                         /* '<Root>/u8' */
  real32_T r[36];                      /* '<Root>/r' */
  real32_T L[36];                      /* '<Root>/L' */
  real32_T d;                          /* '<Root>/d' */
  real32_T Q[1296];                    /* '<Root>/Q' */
  real32_T aVec;                       /* '<Root>/aVec' */
  real32_T cVec;                       /* '<Root>/cVec' */
  real32_T bMat[36];                   /* '<Root>/bMat' */
  real32_T x_0[36];                    /* '<Root>/x_0' */
  real32_T rc[36];                     /* '<Root>/rc' */
  real32_T oc;                         /* '<Root>/oc' */
  real32_T r_2[36];                    /* '<Root>/r_2' */
  real32_T L_2[36];                    /* '<Root>/L_2' */
  real32_T d_2;                        /* '<Root>/d_2' */
  real32_T Q_2[1296];                  /* '<Root>/Q_2' */
  real32_T aVec_2;                     /* '<Root>/aVec_2' */
  real32_T cVec_2;                     /* '<Root>/cVec_2' */
  real32_T bMat_2[36];                 /* '<Root>/bMat_2' */
  real32_T x_0_2[36];                  /* '<Root>/x_0_2' */
  real32_T rc_2[36];                   /* '<Root>/rc_2' */
  real32_T oc_2;                       /* '<Root>/oc_2' */
} ExtU_NLARX1_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T y;                          /* '<Root>/y' */
  real32_T y_2;                        /* '<Root>/y_2' */
} ExtY_NLARX1_T;

/* Real-time Model Data Structure */
struct tag_RTM_NLARX1_T {
  const char_T * volatile errorStatus;
};

/* Block states (default storage) */
extern DW_NLARX1_T NLARX1_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_NLARX1_T NLARX1_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_NLARX1_T NLARX1_Y;

/* Model entry point functions */
extern void NLARX1_initialize(void);
extern void NLARX1_step(void);
extern void NLARX1_terminate(void);

/* Real-time Model object */
extern RT_MODEL_NLARX1_T *const NLARX1_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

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
 * hilite_system('NAL_2023/NLARX1')    - opens subsystem NAL_2023/NLARX1
 * hilite_system('NAL_2023/NLARX1/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'NAL_2023'
 * '<S1>'   : 'NAL_2023/NLARX1'
 */
#endif                                 /* RTW_HEADER_NLARX1_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
