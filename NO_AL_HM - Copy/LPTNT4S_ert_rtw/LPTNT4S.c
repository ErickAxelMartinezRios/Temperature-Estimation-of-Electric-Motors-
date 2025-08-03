/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: LPTNT4S.c
 *
 * Code generated for Simulink model 'LPTNT4S'.
 *
 * Model version                  : 1.26
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue Oct 15 17:23:46 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "LPTNT4S.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_LPTNT4S_T LPTNT4S_DW;

/* External inputs (root inport signals with default storage) */
ExtU_LPTNT4S_T LPTNT4S_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_LPTNT4S_T LPTNT4S_Y;

/* Real-time model */
static RT_MODEL_LPTNT4S_T LPTNT4S_M_;
RT_MODEL_LPTNT4S_T *const LPTNT4S_M = &LPTNT4S_M_;

/* Model step function */
void LPTNT4S_step(void)
{
  real32_T u[8];
  real32_T x_k[4];
  real32_T y[4];
  real32_T k1;
  real32_T u_tmp;
  int16_T i;
  int16_T i_0;

  /* MATLAB Function: '<Root>/LPTNT4S' incorporates:
   *  Inport: '<Root>/A'
   *  Inport: '<Root>/B'
   *  Inport: '<Root>/C'
   *  Inport: '<Root>/CopperOhm'
   *  Inport: '<Root>/CopperProx'
   *  Inport: '<Root>/D'
   *  Inport: '<Root>/Irms'
   *  Inport: '<Root>/Iron'
   *  Inport: '<Root>/Magnet'
   *  Inport: '<Root>/PMb'
   *  Inport: '<Root>/R_CSY0'
   *  Inport: '<Root>/R_PMA0'
   *  Inport: '<Root>/R_STPM0'
   *  Inport: '<Root>/R_SWPM0'
   *  Inport: '<Root>/Rotor'
   *  Inport: '<Root>/TA'
   *  Inport: '<Root>/T_C'
   *  Inport: '<Root>/aPM'
   *  Inport: '<Root>/aSTPM'
   *  Inport: '<Root>/aSWPM'
   *  Inport: '<Root>/alphaCSY'
   *  Inport: '<Root>/bSTPM'
   *  Inport: '<Root>/bSWPM'
   *  Inport: '<Root>/ks1'
   *  Inport: '<Root>/ks2'
   *  Inport: '<Root>/ks3'
   *  Inport: '<Root>/ks4'
   *  Inport: '<Root>/n'
   *  Inport: '<Root>/x_0'
   */
  if (!LPTNT4S_DW.T_SY_not_empty) {
    LPTNT4S_DW.T_SY = LPTNT4S_U.x_0[0];
    LPTNT4S_DW.T_SY_not_empty = true;
  }

  if (!LPTNT4S_DW.T_SW_not_empty) {
    LPTNT4S_DW.T_SW = LPTNT4S_U.x_0[1];
    LPTNT4S_DW.T_SW_not_empty = true;
  }

  if (!LPTNT4S_DW.T_ST_not_empty) {
    LPTNT4S_DW.T_ST = LPTNT4S_U.x_0[2];
    LPTNT4S_DW.T_ST_not_empty = true;
  }

  if (!LPTNT4S_DW.T_PM_not_empty) {
    LPTNT4S_DW.T_PM = LPTNT4S_U.x_0[3];
    LPTNT4S_DW.T_PM_not_empty = true;
  }

  k1 = ((LPTNT4S_U.Irms / 350.0F * LPTNT4S_U.ks2 + LPTNT4S_U.ks1) + LPTNT4S_U.n /
        1300.0F * LPTNT4S_U.ks3) + LPTNT4S_U.Irms / 350.0F * LPTNT4S_U.ks4 *
    (LPTNT4S_U.n / 1300.0F);
  if (k1 > 1.0F) {
    k1 = 1.0F;
  } else if (k1 < 0.0F) {
    k1 = 0.0F;
  }

  u[0] = LPTNT4S_U.Iron * k1;
  u_tmp = (LPTNT4S_DW.T_SW - 60.0F) * 0.0039F + 1.0F;
  u[1] = u_tmp * LPTNT4S_U.CopperOhm + u_tmp * LPTNT4S_U.CopperProx;
  u[2] = (1.0F - k1) * LPTNT4S_U.Iron;
  u[3] = LPTNT4S_U.Magnet + LPTNT4S_U.Rotor;
  u_tmp = LPTNT4S_U.R_CSY0 * LPTNT4S_U.alphaCSY * (LPTNT4S_U.T_C - 40.0F) /
    LPTNT4S_U.R_CSY0;
  u[4] = (LPTNT4S_DW.T_SY - LPTNT4S_U.T_C) * u_tmp / (u_tmp + 1.0F) +
    LPTNT4S_U.T_C;
  u_tmp = (real32_T)exp(-LPTNT4S_U.n / (1300.0F * LPTNT4S_U.PMb)) *
    LPTNT4S_U.R_PMA0 / LPTNT4S_U.aPM;
  u[5] = (LPTNT4S_DW.T_PM - LPTNT4S_U.TA) * u_tmp / (u_tmp + 1.0F) +
    LPTNT4S_U.TA;
  u_tmp = (real32_T)exp(-LPTNT4S_U.n / (1300.0F * LPTNT4S_U.bSTPM)) *
    LPTNT4S_U.R_STPM0 / LPTNT4S_U.aSTPM;
  u[6] = LPTNT4S_DW.T_PM - (LPTNT4S_DW.T_PM - LPTNT4S_DW.T_ST) * u_tmp / (u_tmp
    + 1.0F);
  u_tmp = (real32_T)exp(-LPTNT4S_U.n / (1300.0F * LPTNT4S_U.bSWPM)) *
    LPTNT4S_U.R_SWPM0 / LPTNT4S_U.aSWPM;
  u[7] = LPTNT4S_DW.T_SW - (LPTNT4S_DW.T_SW - LPTNT4S_DW.T_PM) * u_tmp / (u_tmp
    + 1.0F);
  for (i = 0; i < 4; i++) {
    k1 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      k1 += LPTNT4S_U.B[(i_0 << 2U) + i] * u[i_0];
    }

    x_k[i] = (((LPTNT4S_U.A[i + 4] * LPTNT4S_DW.T_SW + LPTNT4S_U.A[i] *
                LPTNT4S_DW.T_SY) + LPTNT4S_U.A[i + 8] * LPTNT4S_DW.T_ST) +
              LPTNT4S_U.A[i + 12] * LPTNT4S_DW.T_PM) + k1;
  }

  for (i = 0; i < 4; i++) {
    k1 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      k1 += LPTNT4S_U.D[(i_0 << 2U) + i] * u[i_0];
    }

    y[i] = (((LPTNT4S_U.C[i + 4] * x_k[1] + LPTNT4S_U.C[i] * x_k[0]) +
             LPTNT4S_U.C[i + 8] * x_k[2]) + LPTNT4S_U.C[i + 12] * x_k[3]) + k1;
  }

  LPTNT4S_DW.T_SY = x_k[0];
  LPTNT4S_DW.T_SW = x_k[1];
  LPTNT4S_DW.T_ST = x_k[2];
  LPTNT4S_DW.T_PM = x_k[3];

  /* Outport: '<Root>/y_SY' incorporates:
   *  MATLAB Function: '<Root>/LPTNT4S'
   */
  LPTNT4S_Y.y_SY = y[0];

  /* Outport: '<Root>/y_SW' incorporates:
   *  MATLAB Function: '<Root>/LPTNT4S'
   */
  LPTNT4S_Y.y_SW = y[1];

  /* Outport: '<Root>/y_ST' incorporates:
   *  MATLAB Function: '<Root>/LPTNT4S'
   */
  LPTNT4S_Y.y_ST = y[2];

  /* Outport: '<Root>/y_PM' incorporates:
   *  MATLAB Function: '<Root>/LPTNT4S'
   */
  LPTNT4S_Y.y_PM = y[3];
}

/* Model initialize function */
void LPTNT4S_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(LPTNT4S_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&LPTNT4S_DW, 0,
                sizeof(DW_LPTNT4S_T));

  /* external inputs */
  (void)memset(&LPTNT4S_U, 0, sizeof(ExtU_LPTNT4S_T));

  /* external outputs */
  (void)memset(&LPTNT4S_Y, 0, sizeof(ExtY_LPTNT4S_T));

  /* SystemInitialize for MATLAB Function: '<Root>/LPTNT4S' */
  LPTNT4S_DW.T_SY_not_empty = false;
  LPTNT4S_DW.T_SW_not_empty = false;
  LPTNT4S_DW.T_ST_not_empty = false;
  LPTNT4S_DW.T_PM_not_empty = false;
}

/* Model terminate function */
void LPTNT4S_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
