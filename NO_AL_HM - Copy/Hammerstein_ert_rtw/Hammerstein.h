/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Hammerstein.h
 *
 * Code generated for Simulink model 'Hammerstein'.
 *
 * Model version                  : 1.20
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Sat Oct 12 23:20:53 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Hammerstein_h_
#define RTW_HEADER_Hammerstein_h_
#ifndef Hammerstein_COMMON_INCLUDES_
#define Hammerstein_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* Hammerstein_COMMON_INCLUDES_ */

#include <stddef.h>
#include "Hammerstein_types.h"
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
  real32_T x1;                         /* '<Root>/Hammerstein Model Single 1' */
  real32_T x2;                         /* '<Root>/Hammerstein Model Single 1' */
  real32_T x3;                         /* '<Root>/Hammerstein Model Single 1' */
  real32_T x4;                         /* '<Root>/Hammerstein Model Single 1' */
  real32_T x5;                         /* '<Root>/Hammerstein Model Single 1' */
  real32_T x6;                         /* '<Root>/Hammerstein Model Single 1' */
  real32_T x7;                         /* '<Root>/Hammerstein Model Single 1' */
  real32_T x8;                         /* '<Root>/Hammerstein Model Single 1' */
  real32_T T_SY;                       /* '<Root>/Hammerstein Model Single 1' */
  real32_T T_SW;                       /* '<Root>/Hammerstein Model Single 1' */
  real32_T T_ST;                       /* '<Root>/Hammerstein Model Single 1' */
  real32_T T_PM;                       /* '<Root>/Hammerstein Model Single 1' */
  boolean_T x1_not_empty;              /* '<Root>/Hammerstein Model Single 1' */
  boolean_T x2_not_empty;              /* '<Root>/Hammerstein Model Single 1' */
  boolean_T x3_not_empty;              /* '<Root>/Hammerstein Model Single 1' */
  boolean_T x4_not_empty;              /* '<Root>/Hammerstein Model Single 1' */
  boolean_T x5_not_empty;              /* '<Root>/Hammerstein Model Single 1' */
  boolean_T x6_not_empty;              /* '<Root>/Hammerstein Model Single 1' */
  boolean_T x7_not_empty;              /* '<Root>/Hammerstein Model Single 1' */
  boolean_T x8_not_empty;              /* '<Root>/Hammerstein Model Single 1' */
  boolean_T T_SY_not_empty;            /* '<Root>/Hammerstein Model Single 1' */
  boolean_T T_SW_not_empty;            /* '<Root>/Hammerstein Model Single 1' */
  boolean_T T_ST_not_empty;            /* '<Root>/Hammerstein Model Single 1' */
  boolean_T T_PM_not_empty;            /* '<Root>/Hammerstein Model Single 1' */
} DW_Hammerstein_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real32_T x_0[8];                     /* '<Root>/x_0' */
  real32_T A[64];                      /* '<Root>/A' */
  real32_T B[64];                      /* '<Root>/B' */
  real32_T C[16];                      /* '<Root>/C' */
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
  real32_T TA;                         /* '<Root>/TA' */
  real32_T T_C;                        /* '<Root>/T_C' */
  real32_T n;                          /* '<Root>/n' */
  real32_T R_SWPM0;                    /* '<Root>/R_SWPM0' */
  real32_T bSWPM;                      /* '<Root>/bSWPM' */
  real32_T R_STPM0;                    /* '<Root>/R_STPM0' */
  real32_T bSTPM;                      /* '<Root>/bSTPM' */
  real32_T R_PMA0;                     /* '<Root>/R_PMA0' */
  real32_T PMb;                        /* '<Root>/PMb' */
  real32_T alphaCSY;                   /* '<Root>/alphaCSY' */
  real32_T aSWPM;                      /* '<Root>/aSWPM' */
  real32_T aSTPM;                      /* '<Root>/aSTPM' */
  real32_T aPM;                        /* '<Root>/aPM' */
  real32_T R_CSY0;                     /* '<Root>/R_CSY0' */
  real32_T A_LPTN[16];                 /* '<Root>/A_LPTN' */
  real32_T B_LPTN[32];                 /* '<Root>/B_LPTN' */
  real32_T C_LPTN[16];                 /* '<Root>/C_LPTN' */
  real32_T D_LPTN[32];                 /* '<Root>/D_LPTN' */
  real32_T x_lptn_0[4];                /* '<Root>/x_lptn_0' */
  real32_T torque;                     /* '<Root>/torque' */
  real32_T CopperOhm;                  /* '<Root>/CopperOhm' */
  real32_T CopperProx;                 /* '<Root>/CopperProx' */
  real32_T Iron;                       /* '<Root>/Iron' */
  real32_T Magnet;                     /* '<Root>/Magnet' */
  real32_T Rotor;                      /* '<Root>/Rotor' */
  real32_T ks1;                        /* '<Root>/ks1' */
  real32_T ks2;                        /* '<Root>/ks2' */
  real32_T ks3;                        /* '<Root>/ks3' */
  real32_T ks4;                        /* '<Root>/ks4' */
  real32_T Irms;                       /* '<Root>/Irms' */
} ExtU_Hammerstein_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T ym;                         /* '<Root>/ym' */
  real32_T yw;                         /* '<Root>/yw' */
  real32_T y1;                         /* '<Root>/y1' */
  real32_T y2;                         /* '<Root>/y2' */
  real32_T y3;                         /* '<Root>/y3' */
  real32_T y4;                         /* '<Root>/y4' */
} ExtY_Hammerstein_T;

/* Real-time Model Data Structure */
struct tag_RTM_Hammerstein_T {
  const char_T * volatile errorStatus;
};

/* Block states (default storage) */
extern DW_Hammerstein_T Hammerstein_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_Hammerstein_T Hammerstein_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_Hammerstein_T Hammerstein_Y;

/* Model entry point functions */
extern void Hammerstein_initialize(void);
extern void Hammerstein_step(void);
extern void Hammerstein_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Hammerstein_T *const Hammerstein_M;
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
 * hilite_system('HM_2023_Ver_1/Hammerstein Model Single 1')    - opens subsystem HM_2023_Ver_1/Hammerstein Model Single 1
 * hilite_system('HM_2023_Ver_1/Hammerstein Model Single 1/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'HM_2023_Ver_1'
 * '<S1>'   : 'HM_2023_Ver_1/Hammerstein Model Single 1'
 */
#endif                                 /* RTW_HEADER_Hammerstein_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
