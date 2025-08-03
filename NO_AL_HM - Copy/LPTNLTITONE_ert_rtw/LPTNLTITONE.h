/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: LPTNLTITONE.h
 *
 * Code generated for Simulink model 'LPTNLTITONE'.
 *
 * Model version                  : 1.24
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Mon Oct 14 14:13:05 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_LPTNLTITONE_h_
#define RTW_HEADER_LPTNLTITONE_h_
#ifndef LPTNLTITONE_COMMON_INCLUDES_
#define LPTNLTITONE_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* LPTNLTITONE_COMMON_INCLUDES_ */

#include <stddef.h>
#include "LPTNLTITONE_types.h"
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
  real32_T T_SY;                       /* '<Root>/LPTNLTITONE' */
  real32_T T_SW;                       /* '<Root>/LPTNLTITONE' */
  real32_T T_ST;                       /* '<Root>/LPTNLTITONE' */
  real32_T T_PM;                       /* '<Root>/LPTNLTITONE' */
  boolean_T T_SY_not_empty;            /* '<Root>/LPTNLTITONE' */
  boolean_T T_SW_not_empty;            /* '<Root>/LPTNLTITONE' */
  boolean_T T_ST_not_empty;            /* '<Root>/LPTNLTITONE' */
  boolean_T T_PM_not_empty;            /* '<Root>/LPTNLTITONE' */
} DW_LPTNLTITONE_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real32_T x_0[4];                     /* '<Root>/x_0' */
  real32_T A[16];                      /* '<Root>/A' */
  real32_T B[32];                      /* '<Root>/B' */
  real32_T C[16];                      /* '<Root>/C' */
  real32_T D[32];                      /* '<Root>/D' */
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
} ExtU_LPTNLTITONE_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T y_SY;                       /* '<Root>/y_SY' */
  real32_T y_SW;                       /* '<Root>/y_SW' */
  real32_T y_ST;                       /* '<Root>/y_ST' */
  real32_T y_PM;                       /* '<Root>/y_PM' */
} ExtY_LPTNLTITONE_T;

/* Real-time Model Data Structure */
struct tag_RTM_LPTNLTITONE_T {
  const char_T * volatile errorStatus;
};

/* Block states (default storage) */
extern DW_LPTNLTITONE_T LPTNLTITONE_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_LPTNLTITONE_T LPTNLTITONE_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_LPTNLTITONE_T LPTNLTITONE_Y;

/* Model entry point functions */
extern void LPTNLTITONE_initialize(void);
extern void LPTNLTITONE_step(void);
extern void LPTNLTITONE_terminate(void);

/* Real-time Model object */
extern RT_MODEL_LPTNLTITONE_T *const LPTNLTITONE_M;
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
 * hilite_system('HM_2023_T1S/LPTNLTITONE')    - opens subsystem HM_2023_T1S/LPTNLTITONE
 * hilite_system('HM_2023_T1S/LPTNLTITONE/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'HM_2023_T1S'
 * '<S1>'   : 'HM_2023_T1S/LPTNLTITONE'
 */
#endif                                 /* RTW_HEADER_LPTNLTITONE_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
