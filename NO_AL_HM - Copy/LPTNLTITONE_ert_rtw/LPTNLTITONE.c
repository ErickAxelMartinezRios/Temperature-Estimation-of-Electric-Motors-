/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: LPTNLTITONE.c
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

#include "LPTNLTITONE.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_LPTNLTITONE_T LPTNLTITONE_DW;

/* External inputs (root inport signals with default storage) */
ExtU_LPTNLTITONE_T LPTNLTITONE_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_LPTNLTITONE_T LPTNLTITONE_Y;

/* Real-time model */
static RT_MODEL_LPTNLTITONE_T LPTNLTITONE_M_;
RT_MODEL_LPTNLTITONE_T *const LPTNLTITONE_M = &LPTNLTITONE_M_;

/* Model step function */
void LPTNLTITONE_step(void)
{
  real32_T u[8];
  real32_T x_k[4];
  real32_T y[4];
  real32_T k1;
  real32_T u_tmp;
  int16_T i;
  int16_T i_0;

  /* MATLAB Function: '<Root>/LPTNLTITONE' incorporates:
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
  if (!LPTNLTITONE_DW.T_SY_not_empty) {
    LPTNLTITONE_DW.T_SY = LPTNLTITONE_U.x_0[0];
    LPTNLTITONE_DW.T_SY_not_empty = true;
  }

  if (!LPTNLTITONE_DW.T_SW_not_empty) {
    LPTNLTITONE_DW.T_SW = LPTNLTITONE_U.x_0[1];
    LPTNLTITONE_DW.T_SW_not_empty = true;
  }

  if (!LPTNLTITONE_DW.T_ST_not_empty) {
    LPTNLTITONE_DW.T_ST = LPTNLTITONE_U.x_0[2];
    LPTNLTITONE_DW.T_ST_not_empty = true;
  }

  if (!LPTNLTITONE_DW.T_PM_not_empty) {
    LPTNLTITONE_DW.T_PM = LPTNLTITONE_U.x_0[3];
    LPTNLTITONE_DW.T_PM_not_empty = true;
  }

  k1 = ((LPTNLTITONE_U.Irms / 350.0F * LPTNLTITONE_U.ks2 + LPTNLTITONE_U.ks1) +
        LPTNLTITONE_U.n / 1300.0F * LPTNLTITONE_U.ks3) + LPTNLTITONE_U.Irms /
    350.0F * LPTNLTITONE_U.ks4 * (LPTNLTITONE_U.n / 1300.0F);
  if (k1 > 1.0F) {
    k1 = 1.0F;
  } else if (k1 < 0.0F) {
    k1 = 0.0F;
  }

  u[0] = LPTNLTITONE_U.Iron * k1;
  u_tmp = (LPTNLTITONE_DW.T_SW - 60.0F) * 0.0039F + 1.0F;
  u[1] = u_tmp * LPTNLTITONE_U.CopperOhm + u_tmp * LPTNLTITONE_U.CopperProx;
  u[2] = (1.0F - k1) * LPTNLTITONE_U.Iron;
  u[3] = LPTNLTITONE_U.Magnet + LPTNLTITONE_U.Rotor;
  u_tmp = LPTNLTITONE_U.R_CSY0 * LPTNLTITONE_U.alphaCSY * (LPTNLTITONE_U.T_C -
    40.0F) / LPTNLTITONE_U.R_CSY0;
  u[4] = (LPTNLTITONE_DW.T_SY - LPTNLTITONE_U.T_C) * u_tmp / (u_tmp + 1.0F) +
    LPTNLTITONE_U.T_C;
  u_tmp = (real32_T)exp(-LPTNLTITONE_U.n / (1300.0F * LPTNLTITONE_U.PMb)) *
    LPTNLTITONE_U.R_PMA0 / LPTNLTITONE_U.aPM;
  u[5] = (LPTNLTITONE_DW.T_PM - LPTNLTITONE_U.TA) * u_tmp / (u_tmp + 1.0F) +
    LPTNLTITONE_U.TA;
  u_tmp = (real32_T)exp(-LPTNLTITONE_U.n / (1300.0F * LPTNLTITONE_U.bSTPM)) *
    LPTNLTITONE_U.R_STPM0 / LPTNLTITONE_U.aSTPM;
  u[6] = LPTNLTITONE_DW.T_PM - (LPTNLTITONE_DW.T_PM - LPTNLTITONE_DW.T_ST) *
    u_tmp / (u_tmp + 1.0F);
  u_tmp = (real32_T)exp(-LPTNLTITONE_U.n / (1300.0F * LPTNLTITONE_U.bSWPM)) *
    LPTNLTITONE_U.R_SWPM0 / LPTNLTITONE_U.aSWPM;
  u[7] = LPTNLTITONE_DW.T_SW - (LPTNLTITONE_DW.T_SW - LPTNLTITONE_DW.T_PM) *
    u_tmp / (u_tmp + 1.0F);
  for (i = 0; i < 4; i++) {
    k1 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      k1 += LPTNLTITONE_U.B[(i_0 << 2U) + i] * u[i_0];
    }

    x_k[i] = (((LPTNLTITONE_U.A[i + 4] * LPTNLTITONE_DW.T_SW + LPTNLTITONE_U.A[i]
                * LPTNLTITONE_DW.T_SY) + LPTNLTITONE_U.A[i + 8] *
               LPTNLTITONE_DW.T_ST) + LPTNLTITONE_U.A[i + 12] *
              LPTNLTITONE_DW.T_PM) + k1;
  }

  for (i = 0; i < 4; i++) {
    k1 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      k1 += LPTNLTITONE_U.D[(i_0 << 2U) + i] * u[i_0];
    }

    y[i] = (((LPTNLTITONE_U.C[i + 4] * x_k[1] + LPTNLTITONE_U.C[i] * x_k[0]) +
             LPTNLTITONE_U.C[i + 8] * x_k[2]) + LPTNLTITONE_U.C[i + 12] * x_k[3])
      + k1;
  }

  LPTNLTITONE_DW.T_SY = x_k[0];
  LPTNLTITONE_DW.T_SW = x_k[1];
  LPTNLTITONE_DW.T_ST = x_k[2];
  LPTNLTITONE_DW.T_PM = x_k[3];

  /* Outport: '<Root>/y_SY' incorporates:
   *  MATLAB Function: '<Root>/LPTNLTITONE'
   */
  LPTNLTITONE_Y.y_SY = y[0];

  /* Outport: '<Root>/y_SW' incorporates:
   *  MATLAB Function: '<Root>/LPTNLTITONE'
   */
  LPTNLTITONE_Y.y_SW = y[1];

  /* Outport: '<Root>/y_ST' incorporates:
   *  MATLAB Function: '<Root>/LPTNLTITONE'
   */
  LPTNLTITONE_Y.y_ST = y[2];

  /* Outport: '<Root>/y_PM' incorporates:
   *  MATLAB Function: '<Root>/LPTNLTITONE'
   */
  LPTNLTITONE_Y.y_PM = y[3];
}

/* Model initialize function */
void LPTNLTITONE_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(LPTNLTITONE_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&LPTNLTITONE_DW, 0,
                sizeof(DW_LPTNLTITONE_T));

  /* external inputs */
  (void)memset(&LPTNLTITONE_U, 0, sizeof(ExtU_LPTNLTITONE_T));

  /* external outputs */
  (void)memset(&LPTNLTITONE_Y, 0, sizeof(ExtY_LPTNLTITONE_T));

  /* SystemInitialize for MATLAB Function: '<Root>/LPTNLTITONE' */
  LPTNLTITONE_DW.T_SY_not_empty = false;
  LPTNLTITONE_DW.T_SW_not_empty = false;
  LPTNLTITONE_DW.T_ST_not_empty = false;
  LPTNLTITONE_DW.T_PM_not_empty = false;
}

/* Model terminate function */
void LPTNLTITONE_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
