/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Power0.c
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

#include "Power0.h"
#include "rtwtypes.h"
#include <string.h>

/* External inputs (root inport signals with default storage) */
ExtU_Power0_T Power0_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_Power0_T Power0_Y;

/* Real-time model */
static RT_MODEL_Power0_T Power0_M_;
RT_MODEL_Power0_T *const Power0_M = &Power0_M_;

/* Model step function */
void Power0_step(void)
{
  real32_T k1;

  /* MATLAB Function: '<Root>/Power Losses Single' incorporates:
   *  Inport: '<Root>/CopperOhm'
   *  Inport: '<Root>/CopperProx'
   *  Inport: '<Root>/Irms'
   *  Inport: '<Root>/Iron'
   *  Inport: '<Root>/Magnet'
   *  Inport: '<Root>/Rotor'
   *  Inport: '<Root>/T_SW'
   *  Inport: '<Root>/ks1'
   *  Inport: '<Root>/ks2'
   *  Inport: '<Root>/ks3'
   *  Inport: '<Root>/ks4'
   *  Inport: '<Root>/speed'
   */
  k1 = (Power0_U.T_SW - 60.0F) * 0.0039F + 1.0F;
  Power0_Y.P_SW = k1 * Power0_U.CopperOhm + k1 * Power0_U.CopperProx;
  Power0_Y.P_PM = Power0_U.Magnet + Power0_U.Rotor;
  k1 = ((Power0_U.Irms / 350.0F * Power0_U.ks2 + Power0_U.ks1) + Power0_U.speed /
        1300.0F * Power0_U.ks3) + Power0_U.Irms / 350.0F * Power0_U.ks4 *
    (Power0_U.speed / 1300.0F);
  if (k1 > 1.0F) {
    k1 = 1.0F;
  } else if (k1 < 0.0F) {
    k1 = 0.0F;
  }

  Power0_Y.P_SY = Power0_U.Iron * k1;
  Power0_Y.P_ST = (1.0F - k1) * Power0_U.Iron;

  /* Outport: '<Root>/P_mech' incorporates:
   *  Inport: '<Root>/speed'
   *  Inport: '<Root>/torque'
   *  MATLAB Function: '<Root>/Power Losses Single'
   */
  Power0_Y.P_mech = Power0_U.speed * Power0_U.torque * 3.14159274F / 30.0F;

  /* Outport: '<Root>/P_losses' incorporates:
   *  MATLAB Function: '<Root>/Power Losses Single'
   */
  Power0_Y.P_losses = ((Power0_Y.P_PM + Power0_Y.P_SY) + Power0_Y.P_ST) +
    Power0_Y.P_SW;
}

/* Model initialize function */
void Power0_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(Power0_M, (NULL));

  /* external inputs */
  (void)memset(&Power0_U, 0, sizeof(ExtU_Power0_T));

  /* external outputs */
  (void)memset(&Power0_Y, 0, sizeof(ExtY_Power0_T));
}

/* Model terminate function */
void Power0_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
