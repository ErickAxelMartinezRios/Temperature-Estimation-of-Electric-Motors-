/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Power0.h
 *
 * Code generated for Simulink model 'Power0'.
 *
 * Model version                  : 1.18
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue Oct  1 20:29:38 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Power0_h_
#define RTW_HEADER_Power0_h_
#ifndef Power0_COMMON_INCLUDES_
#define Power0_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* Power0_COMMON_INCLUDES_ */

#include <stddef.h>
#include "Power0_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* External inputs (root inport signals with default storage) */
typedef struct {
  real32_T speed;                      /* '<Root>/speed' */
  real32_T torque;                     /* '<Root>/torque' */
  real32_T T_SW;                       /* '<Root>/T_SW' */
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
} ExtU_Power0_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T P_SW;                       /* '<Root>/P_SW' */
  real32_T P_SY;                       /* '<Root>/P_SY' */
  real32_T P_ST;                       /* '<Root>/P_ST' */
  real32_T P_PM;                       /* '<Root>/P_PM' */
  real32_T P_mech;                     /* '<Root>/P_mech' */
  real32_T P_losses;                   /* '<Root>/P_losses' */
} ExtY_Power0_T;

/* Real-time Model Data Structure */
struct tag_RTM_Power0_T {
  const char_T * volatile errorStatus;
};

/* External inputs (root inport signals with default storage) */
extern ExtU_Power0_T Power0_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_Power0_T Power0_Y;

/* Model entry point functions */
extern void Power0_initialize(void);
extern void Power0_step(void);
extern void Power0_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Power0_T *const Power0_M;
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
 * hilite_system('HM_2023_Ver_1/Power Losses Single')    - opens subsystem HM_2023_Ver_1/Power Losses Single
 * hilite_system('HM_2023_Ver_1/Power Losses Single/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'HM_2023_Ver_1'
 * '<S1>'   : 'HM_2023_Ver_1/Power Losses Single'
 */
#endif                                 /* RTW_HEADER_Power0_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
