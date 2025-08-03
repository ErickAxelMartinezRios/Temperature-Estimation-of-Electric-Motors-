/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Model1.h
 *
 * Code generated for Simulink model 'Model1'.
 *
 * Model version                  : 1.18
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue Oct  1 20:55:03 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Model1_h_
#define RTW_HEADER_Model1_h_
#ifndef Model1_COMMON_INCLUDES_
#define Model1_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* Model1_COMMON_INCLUDES_ */

#include <stddef.h>
#include "Model1_types.h"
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
  real32_T x1;                         /* '<S1>/LPTN Single' */
  real32_T x2;                         /* '<S1>/LPTN Single' */
  real32_T x3;                         /* '<S1>/LPTN Single' */
  real32_T x4;                         /* '<S1>/LPTN Single' */
  real32_T x1_d;                       /* '<S1>/Hammerstein Model Single ' */
  real32_T x2_j;                       /* '<S1>/Hammerstein Model Single ' */
  real32_T x3_d;                       /* '<S1>/Hammerstein Model Single ' */
  real32_T x4_j;                       /* '<S1>/Hammerstein Model Single ' */
  real32_T x5;                         /* '<S1>/Hammerstein Model Single ' */
  real32_T x6;                         /* '<S1>/Hammerstein Model Single ' */
  real32_T x7;                         /* '<S1>/Hammerstein Model Single ' */
  real32_T x8;                         /* '<S1>/Hammerstein Model Single ' */
  boolean_T x1_not_empty;              /* '<S1>/LPTN Single' */
  boolean_T x2_not_empty;              /* '<S1>/LPTN Single' */
  boolean_T x3_not_empty;              /* '<S1>/LPTN Single' */
  boolean_T x4_not_empty;              /* '<S1>/LPTN Single' */
  boolean_T x1_not_empty_i;            /* '<S1>/Hammerstein Model Single ' */
  boolean_T x2_not_empty_p;            /* '<S1>/Hammerstein Model Single ' */
  boolean_T x3_not_empty_m;            /* '<S1>/Hammerstein Model Single ' */
  boolean_T x4_not_empty_b;            /* '<S1>/Hammerstein Model Single ' */
  boolean_T x5_not_empty;              /* '<S1>/Hammerstein Model Single ' */
  boolean_T x6_not_empty;              /* '<S1>/Hammerstein Model Single ' */
  boolean_T x7_not_empty;              /* '<S1>/Hammerstein Model Single ' */
  boolean_T x8_not_empty;              /* '<S1>/Hammerstein Model Single ' */
} DW_Model1_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real32_T T_C;                        /* '<Root>/T_C' */
  real32_T n;                          /* '<Root>/n' */
  real32_T R_SWPM0;                    /* '<Root>/R_SWPM0' */
  real32_T bSWPM;                      /* '<Root>/bSWPM' */
  real32_T R_STPM0;                    /* '<Root>/R_STPM0' */
  real32_T bSTPM;                      /* '<Root>/bSTPM' */
  real32_T R_PMA0;                     /* '<Root>/R_PMA0' */
  real32_T PMb;                        /* '<Root>/PMb' */
  real32_T alphaCSY;                   /* '<Root>/alphaCSY' */
  real32_T T_SY;                       /* '<Root>/T_SY' */
  real32_T T_SW;                       /* '<Root>/T_SW' */
  real32_T T_ST;                       /* '<Root>/T_ST' */
  real32_T T_PM;                       /* '<Root>/T_PM' */
  real32_T T_A;                        /* '<Root>/T_A' */
  real32_T aSWPM;                      /* '<Root>/aSWPM' */
  real32_T aSTPM;                      /* '<Root>/aSTPM' */
  real32_T aPM;                        /* '<Root>/aPM' */
  real32_T R_CSY0;                     /* '<Root>/R_CSY0' */
  real32_T P_SY;                       /* '<Root>/u1' */
  real32_T P_SW;                       /* '<Root>/u2' */
  real32_T P_ST;                       /* '<Root>/u3' */
  real32_T P_PM;                       /* '<Root>/u4' */
  real32_T Tc;                         /* '<Root>/u5' */
  real32_T Ta;                         /* '<Root>/u6' */
  real32_T TA2;                        /* '<Root>/u7' */
  real32_T TA3;                        /* '<Root>/u8' */
  real32_T x_0[4];                     /* '<Root>/x_0' */
  real32_T A[16];                      /* '<Root>/A' */
  real32_T B[32];                      /* '<Root>/B' */
  real32_T C[16];                      /* '<Root>/C' */
  real32_T D[32];                      /* '<Root>/D' */
  real32_T u9;                         /* '<Root>/u9' */
  real32_T u10;                        /* '<Root>/u10' */
  real32_T u11;                        /* '<Root>/u11' */
  real32_T u12;                        /* '<Root>/u12' */
  real32_T u13;                        /* '<Root>/u13' */
  real32_T u14;                        /* '<Root>/u14' */
  real32_T u15;                        /* '<Root>/u15' */
  real32_T u16;                        /* '<Root>/u16' */
  real32_T x_1[8];                     /* '<Root>/x_1' */
  real32_T A1[64];                     /* '<Root>/A1' */
  real32_T B1[64];                     /* '<Root>/B1' */
  real32_T C1[16];                     /* '<Root>/C1' */
  real32_T PD1;                        /* '<Root>/PD1' */
  real32_T T1;                         /* '<Root>/T1' */
  real32_T OC1;                        /* '<Root>/OC1' */
  real32_T PD2;                        /* '<Root>/PD2' */
  real32_T T2;                         /* '<Root>/T2' */
  real32_T OC2;                        /* '<Root>/OC2' */
  real32_T PD3;                        /* '<Root>/PD3' */
  real32_T T3;                         /* '<Root>/T3' */
  real32_T OC3;                        /* '<Root>/OC3' */
  real32_T PD4;                        /* '<Root>/PD4' */
  real32_T T4;                         /* '<Root>/T4' */
  real32_T OC4;                        /* '<Root>/OC4' */
  real32_T norm_i[8];                  /* '<Root>/norm_i' */
} ExtU_Model1_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T R_SWPM;                     /* '<Root>/R_SWPM' */
  real32_T T_STPM;                     /* '<Root>/T_STPM' */
  real32_T T_PMA;                      /* '<Root>/T_PMA' */
  real32_T T_CSY;                      /* '<Root>/T_CSY' */
  real32_T TA2;                        /* '<Root>/TA2' */
  real32_T TA3;                        /* '<Root>/TA3' */
  real32_T y_SY;                       /* '<Root>/y_SY' */
  real32_T Y_W_lptn;                   /* '<Root>/Y_W_lptn' */
  real32_T y_ST;                       /* '<Root>/y_ST' */
  real32_T y_PM;                       /* '<Root>/y_PM' */
  real32_T Y_PM_HM;                    /* '<Root>/Y_PM_HM' */
  real32_T Y_W_HM;                     /* '<Root>/Y_W_HM' */
} ExtY_Model1_T;

/* Real-time Model Data Structure */
struct tag_RTM_Model1_T {
  const char_T * volatile errorStatus;
};

/* Block states (default storage) */
extern DW_Model1_T Model1_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_Model1_T Model1_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_Model1_T Model1_Y;

/* Model entry point functions */
extern void Model1_initialize(void);
extern void Model1_step(void);
extern void Model1_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Model1_T *const Model1_M;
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
 * hilite_system('HM_2023_Ver_1/Model1')    - opens subsystem HM_2023_Ver_1/Model1
 * hilite_system('HM_2023_Ver_1/Model1/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'HM_2023_Ver_1'
 * '<S1>'   : 'HM_2023_Ver_1/Model1'
 * '<S2>'   : 'HM_2023_Ver_1/Model1/Hammerstein Model Single '
 * '<S3>'   : 'HM_2023_Ver_1/Model1/LPTN Single'
 * '<S4>'   : 'HM_2023_Ver_1/Model1/Temperature sources Single'
 */
#endif                                 /* RTW_HEADER_Model1_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
