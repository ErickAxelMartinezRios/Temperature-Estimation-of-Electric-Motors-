/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Temperature.c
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

#include "Temperature.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* External inputs (root inport signals with default storage) */
ExtU_Temperature_T Temperature_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_Temperature_T Temperature_Y;

/* Real-time model */
static RT_MODEL_Temperature_T Temperature_M_;
RT_MODEL_Temperature_T *const Temperature_M = &Temperature_M_;

/* Model step function */
void Temperature_step(void)
{
  real32_T T_SWPM_tmp;

  /* MATLAB Function: '<Root>/Temperature sources Single' incorporates:
   *  Inport: '<Root>/PMb'
   *  Inport: '<Root>/R_PMA0'
   *  Inport: '<Root>/R_STPM0'
   *  Inport: '<Root>/R_SWPM0'
   *  Inport: '<Root>/T_PM'
   *  Inport: '<Root>/T_ST'
   *  Inport: '<Root>/T_SW'
   *  Inport: '<Root>/aPM'
   *  Inport: '<Root>/aSTPM'
   *  Inport: '<Root>/aSWPM'
   *  Inport: '<Root>/bSTPM'
   *  Inport: '<Root>/bSWPM'
   *  Inport: '<Root>/n'
   */
  T_SWPM_tmp = (real32_T)exp(-Temperature_U.n / (1300.0F * Temperature_U.bSWPM))
    * Temperature_U.R_SWPM0 / Temperature_U.aSWPM;
  Temperature_Y.T_SWPM = (Temperature_U.T_SW - Temperature_U.T_PM) * T_SWPM_tmp /
    (T_SWPM_tmp + 1.0F);
  T_SWPM_tmp = (real32_T)exp(-Temperature_U.n / (1300.0F * Temperature_U.bSTPM))
    * Temperature_U.R_STPM0 / Temperature_U.aSTPM;
  Temperature_Y.T_STPM = (Temperature_U.T_PM - Temperature_U.T_ST) * T_SWPM_tmp /
    (T_SWPM_tmp + 1.0F);
  T_SWPM_tmp = (real32_T)exp(-Temperature_U.n / (1300.0F * Temperature_U.PMb)) *
    Temperature_U.R_PMA0 / Temperature_U.aPM;

  /* Outport: '<Root>/T_PMA' incorporates:
   *  Inport: '<Root>/T_A'
   *  Inport: '<Root>/T_PM'
   *  MATLAB Function: '<Root>/Temperature sources Single'
   */
  Temperature_Y.T_PMA = (Temperature_U.T_PM - Temperature_U.T_A) * T_SWPM_tmp /
    (T_SWPM_tmp + 1.0F);

  /* MATLAB Function: '<Root>/Temperature sources Single' incorporates:
   *  Inport: '<Root>/R_CSY0'
   *  Inport: '<Root>/T_C'
   *  Inport: '<Root>/alphaCSY'
   */
  T_SWPM_tmp = Temperature_U.R_CSY0 * Temperature_U.alphaCSY *
    (Temperature_U.T_C - 40.0F) / Temperature_U.R_CSY0;

  /* Outport: '<Root>/T_CSY' incorporates:
   *  Inport: '<Root>/T_C'
   *  Inport: '<Root>/T_SY'
   *  MATLAB Function: '<Root>/Temperature sources Single'
   */
  Temperature_Y.T_CSY = (Temperature_U.T_SY - Temperature_U.T_C) * T_SWPM_tmp /
    (T_SWPM_tmp + 1.0F);

  /* Outport: '<Root>/TA2' incorporates:
   *  Inport: '<Root>/T_PM'
   *  MATLAB Function: '<Root>/Temperature sources Single'
   */
  Temperature_Y.TA2 = Temperature_U.T_PM - Temperature_Y.T_STPM;

  /* Outport: '<Root>/TA3' incorporates:
   *  Inport: '<Root>/T_SW'
   *  MATLAB Function: '<Root>/Temperature sources Single'
   */
  Temperature_Y.TA3 = Temperature_U.T_SW - Temperature_Y.T_SWPM;
}

/* Model initialize function */
void Temperature_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(Temperature_M, (NULL));

  /* external inputs */
  (void)memset(&Temperature_U, 0, sizeof(ExtU_Temperature_T));

  /* external outputs */
  (void)memset(&Temperature_Y, 0, sizeof(ExtY_Temperature_T));
}

/* Model terminate function */
void Temperature_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
