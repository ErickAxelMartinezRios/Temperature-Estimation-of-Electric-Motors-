/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Temperature.h
 *
 * Code generated for Simulink model 'Temperature'.
 *
 * Model version                  : 1.18
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue Oct  1 20:38:55 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Temperature_h_
#define RTW_HEADER_Temperature_h_
#ifndef Temperature_COMMON_INCLUDES_
#define Temperature_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* Temperature_COMMON_INCLUDES_ */

#include <stddef.h>
#include "Temperature_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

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
} ExtU_Temperature_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T T_SWPM;                     /* '<Root>/T_SWPM' */
  real32_T T_STPM;                     /* '<Root>/T_STPM' */
  real32_T T_PMA;                      /* '<Root>/T_PMA' */
  real32_T T_CSY;                      /* '<Root>/T_CSY' */
  real32_T TA2;                        /* '<Root>/TA2' */
  real32_T TA3;                        /* '<Root>/TA3' */
} ExtY_Temperature_T;

/* Real-time Model Data Structure */
struct tag_RTM_Temperature_T {
  const char_T * volatile errorStatus;
};

/* External inputs (root inport signals with default storage) */
extern ExtU_Temperature_T Temperature_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_Temperature_T Temperature_Y;

/* Model entry point functions */
extern void Temperature_initialize(void);
extern void Temperature_step(void);
extern void Temperature_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Temperature_T *const Temperature_M;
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
 * hilite_system('HM_2023_Ver_1/Temperature sources Single')    - opens subsystem HM_2023_Ver_1/Temperature sources Single
 * hilite_system('HM_2023_Ver_1/Temperature sources Single/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'HM_2023_Ver_1'
 * '<S1>'   : 'HM_2023_Ver_1/Temperature sources Single'
 */
#endif                                 /* RTW_HEADER_Temperature_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
