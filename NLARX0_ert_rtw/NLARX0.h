/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: NLARX0.h
 *
 * Code generated for Simulink model 'NLARX0'.
 *
 * Model version                  : 1.12
 * Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
 * C/C++ source code generated on : Sat Aug 17 11:14:23 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef NLARX0_h_
#define NLARX0_h_
#ifndef NLARX0_COMMON_INCLUDES_
#define NLARX0_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "math.h"
#endif                                 /* NLARX0_COMMON_INCLUDES_ */

#include <stddef.h>
#include "NLARX0_types.h"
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
  real32_T y1;                         /* '<Root>/NLARX' */
  real32_T y2;                         /* '<Root>/NLARX' */
  real32_T y3;                         /* '<Root>/NLARX' */
  real32_T y4;                         /* '<Root>/NLARX' */
  real32_T u1_1;                       /* '<Root>/NLARX' */
  real32_T u1_2;                       /* '<Root>/NLARX' */
  real32_T u1_3;                       /* '<Root>/NLARX' */
  real32_T u1_4;                       /* '<Root>/NLARX' */
  real32_T u2_1;                       /* '<Root>/NLARX' */
  real32_T u2_2;                       /* '<Root>/NLARX' */
  real32_T u2_3;                       /* '<Root>/NLARX' */
  real32_T u2_4;                       /* '<Root>/NLARX' */
  real32_T u3_1;                       /* '<Root>/NLARX' */
  real32_T u3_2;                       /* '<Root>/NLARX' */
  real32_T u3_3;                       /* '<Root>/NLARX' */
  real32_T u3_4;                       /* '<Root>/NLARX' */
  real32_T u4_1;                       /* '<Root>/NLARX' */
  real32_T u4_2;                       /* '<Root>/NLARX' */
  real32_T u4_3;                       /* '<Root>/NLARX' */
  real32_T u4_4;                       /* '<Root>/NLARX' */
  real32_T u5_1;                       /* '<Root>/NLARX' */
  real32_T u5_2;                       /* '<Root>/NLARX' */
  real32_T u5_3;                       /* '<Root>/NLARX' */
  real32_T u5_4;                       /* '<Root>/NLARX' */
  real32_T u6_1;                       /* '<Root>/NLARX' */
  real32_T u6_2;                       /* '<Root>/NLARX' */
  real32_T u6_3;                       /* '<Root>/NLARX' */
  real32_T u6_4;                       /* '<Root>/NLARX' */
  real32_T u7_1;                       /* '<Root>/NLARX' */
  real32_T u7_2;                       /* '<Root>/NLARX' */
  real32_T u7_3;                       /* '<Root>/NLARX' */
  real32_T u7_4;                       /* '<Root>/NLARX' */
  real32_T u8_1;                       /* '<Root>/NLARX' */
  real32_T u8_2;                       /* '<Root>/NLARX' */
  real32_T u8_3;                       /* '<Root>/NLARX' */
  real32_T u8_4;                       /* '<Root>/NLARX' */
  real32_T u9_1;                       /* '<Root>/NLARX' */
  real32_T u9_2;                       /* '<Root>/NLARX' */
  real32_T u9_3;                       /* '<Root>/NLARX' */
  real32_T u9_4;                       /* '<Root>/NLARX' */
  real32_T u10_1;                      /* '<Root>/NLARX' */
  real32_T u10_2;                      /* '<Root>/NLARX' */
  real32_T u10_3;                      /* '<Root>/NLARX' */
  real32_T u10_4;                      /* '<Root>/NLARX' */
  real32_T y1_2;                       /* '<Root>/NLARX' */
  real32_T y2_2;                       /* '<Root>/NLARX' */
  real32_T y3_2;                       /* '<Root>/NLARX' */
  real32_T y4_2;                       /* '<Root>/NLARX' */
  boolean_T y1_not_empty;              /* '<Root>/NLARX' */
  boolean_T y2_not_empty;              /* '<Root>/NLARX' */
  boolean_T y3_not_empty;              /* '<Root>/NLARX' */
  boolean_T y4_not_empty;              /* '<Root>/NLARX' */
  boolean_T u1_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u1_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u1_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u1_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u2_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u2_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u2_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u2_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u3_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u3_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u3_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u3_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u4_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u4_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u4_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u4_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u5_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u5_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u5_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u5_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u6_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u6_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u6_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u6_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u7_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u7_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u7_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u7_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u8_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u8_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u8_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u8_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u9_1_not_empty;            /* '<Root>/NLARX' */
  boolean_T u9_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T u9_3_not_empty;            /* '<Root>/NLARX' */
  boolean_T u9_4_not_empty;            /* '<Root>/NLARX' */
  boolean_T u10_1_not_empty;           /* '<Root>/NLARX' */
  boolean_T u10_2_not_empty;           /* '<Root>/NLARX' */
  boolean_T u10_3_not_empty;           /* '<Root>/NLARX' */
  boolean_T u10_4_not_empty;           /* '<Root>/NLARX' */
  boolean_T y1_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T y2_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T y3_2_not_empty;            /* '<Root>/NLARX' */
  boolean_T y4_2_not_empty;            /* '<Root>/NLARX' */
} DW_NLARX0_T;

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
  real32_T u9;                         /* '<Root>/u9' */
  real32_T u10;                        /* '<Root>/u10' */
  real32_T r[44];                      /* '<Root>/r' */
  real32_T L[44];                      /* '<Root>/L' */
  real32_T d;                          /* '<Root>/d' */
  real32_T Q[1936];                    /* '<Root>/Q' */
  real32_T aVec;                       /* '<Root>/aVec' */
  real32_T cVec;                       /* '<Root>/cVec' */
  real32_T bMat[44];                   /* '<Root>/bMat' */
  real32_T x_0[44];                    /* '<Root>/x_0' */
  real32_T rc[44];                     /* '<Root>/rc' */
  real32_T oc;                         /* '<Root>/oc' */
  real32_T r_2[44];                    /* '<Root>/r_2' */
  real32_T L_2[44];                    /* '<Root>/L_2' */
  real32_T d_2;                        /* '<Root>/d_2' */
  real32_T Q_2[1936];                  /* '<Root>/Q_2' */
  real32_T aVec_2;                     /* '<Root>/aVec_2' */
  real32_T cVec_2;                     /* '<Root>/cVec_2' */
  real32_T bMat_2[44];                 /* '<Root>/bMat_2' */
  real32_T x_0_2[44];                  /* '<Root>/x_0_2' */
  real32_T rc_2[44];                   /* '<Root>/rc_2' */
  real32_T oc_2;                       /* '<Root>/oc_2' */
} ExtU_NLARX0_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T y;                          /* '<Root>/y' */
  real32_T y_2;                        /* '<Root>/y_2' */
} ExtY_NLARX0_T;

/* Real-time Model Data Structure */
struct tag_RTM_NLARX0_T {
  const char_T * volatile errorStatus;
};

/* Block states (default storage) */
extern DW_NLARX0_T NLARX0_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_NLARX0_T NLARX0_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_NLARX0_T NLARX0_Y;

/* Model entry point functions */
extern void NLARX0_initialize(void);
extern void NLARX0_step(void);
extern void NLARX0_terminate(void);

/* Real-time Model object */
extern RT_MODEL_NLARX0_T *const NLARX0_M;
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
 * hilite_system('pil/NLARX')    - opens subsystem pil/NLARX
 * hilite_system('pil/NLARX/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'pil'
 * '<S1>'   : 'pil/NLARX'
 */
#endif                                 /* NLARX0_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
