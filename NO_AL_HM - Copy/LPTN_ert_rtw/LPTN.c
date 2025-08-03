/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: LPTN.c
 *
 * Code generated for Simulink model 'LPTN'.
 *
 * Model version                  : 1.22
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Sun Oct 13 18:38:56 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "LPTN.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_LPTN_T LPTN_DW;

/* External inputs (root inport signals with default storage) */
ExtU_LPTN_T LPTN_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_LPTN_T LPTN_Y;

/* Real-time model */
static RT_MODEL_LPTN_T LPTN_M_;
RT_MODEL_LPTN_T *const LPTN_M = &LPTN_M_;

/* Model step function */
void LPTN_step(void)
{
  real32_T u[8];
  real32_T x_k[4];
  real32_T y[4];
  real32_T k1;
  real32_T u_tmp;
  int16_T i;
  int16_T i_0;

  /* MATLAB Function: '<Root>/LPTN Single PIL' incorporates:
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
  if (!LPTN_DW.T_SY_not_empty) {
    LPTN_DW.T_SY = LPTN_U.x_0[0];
    LPTN_DW.T_SY_not_empty = true;
  }

  if (!LPTN_DW.T_SW_not_empty) {
    LPTN_DW.T_SW = LPTN_U.x_0[1];
    LPTN_DW.T_SW_not_empty = true;
  }

  if (!LPTN_DW.T_ST_not_empty) {
    LPTN_DW.T_ST = LPTN_U.x_0[2];
    LPTN_DW.T_ST_not_empty = true;
  }

  if (!LPTN_DW.T_PM_not_empty) {
    LPTN_DW.T_PM = LPTN_U.x_0[3];
    LPTN_DW.T_PM_not_empty = true;
  }

  k1 = ((LPTN_U.Irms / 350.0F * LPTN_U.ks2 + LPTN_U.ks1) + LPTN_U.n / 1300.0F *
        LPTN_U.ks3) + LPTN_U.Irms / 350.0F * LPTN_U.ks4 * (LPTN_U.n / 1300.0F);
  if (k1 > 1.0F) {
    k1 = 1.0F;
  } else if (k1 < 0.0F) {
    k1 = 0.0F;
  }

  u[0] = LPTN_U.Iron * k1;
  u_tmp = (LPTN_DW.T_SW - 60.0F) * 0.0039F + 1.0F;
  u[1] = u_tmp * LPTN_U.CopperOhm + u_tmp * LPTN_U.CopperProx;
  u[2] = (1.0F - k1) * LPTN_U.Iron;
  u[3] = LPTN_U.Magnet + LPTN_U.Rotor;
  u_tmp = LPTN_U.R_CSY0 * LPTN_U.alphaCSY * (LPTN_U.T_C - 40.0F) / LPTN_U.R_CSY0;
  u[4] = (LPTN_DW.T_SY - LPTN_U.T_C) * u_tmp / (u_tmp + 1.0F) + LPTN_U.T_C;
  u_tmp = (real32_T)exp(-LPTN_U.n / (1300.0F * LPTN_U.PMb)) * LPTN_U.R_PMA0 /
    LPTN_U.aPM;
  u[5] = (LPTN_DW.T_PM - LPTN_U.TA) * u_tmp / (u_tmp + 1.0F) + LPTN_U.TA;
  u_tmp = (real32_T)exp(-LPTN_U.n / (1300.0F * LPTN_U.bSTPM)) * LPTN_U.R_STPM0 /
    LPTN_U.aSTPM;
  u[6] = LPTN_DW.T_PM - (LPTN_DW.T_PM - LPTN_DW.T_ST) * u_tmp / (u_tmp + 1.0F);
  u_tmp = (real32_T)exp(-LPTN_U.n / (1300.0F * LPTN_U.bSWPM)) * LPTN_U.R_SWPM0 /
    LPTN_U.aSWPM;
  u[7] = LPTN_DW.T_SW - (LPTN_DW.T_SW - LPTN_DW.T_PM) * u_tmp / (u_tmp + 1.0F);
  for (i = 0; i < 4; i++) {
    k1 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      k1 += LPTN_U.B[(i_0 << 2U) + i] * u[i_0];
    }

    x_k[i] = (((LPTN_U.A[i + 4] * LPTN_DW.T_SW + LPTN_U.A[i] * LPTN_DW.T_SY) +
               LPTN_U.A[i + 8] * LPTN_DW.T_ST) + LPTN_U.A[i + 12] * LPTN_DW.T_PM)
      + k1;
  }

  for (i = 0; i < 4; i++) {
    k1 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      k1 += LPTN_U.D[(i_0 << 2U) + i] * u[i_0];
    }

    y[i] = (((LPTN_U.C[i + 4] * x_k[1] + LPTN_U.C[i] * x_k[0]) + LPTN_U.C[i + 8]
             * x_k[2]) + LPTN_U.C[i + 12] * x_k[3]) + k1;
  }

  LPTN_DW.T_SY = x_k[0];
  LPTN_DW.T_SW = x_k[1];
  LPTN_DW.T_ST = x_k[2];
  LPTN_DW.T_PM = x_k[3];

  /* Outport: '<Root>/y_SY' incorporates:
   *  MATLAB Function: '<Root>/LPTN Single PIL'
   */
  LPTN_Y.y_SY = y[0];

  /* Outport: '<Root>/y_SW' incorporates:
   *  MATLAB Function: '<Root>/LPTN Single PIL'
   */
  LPTN_Y.y_SW = y[1];

  /* Outport: '<Root>/y_ST' incorporates:
   *  MATLAB Function: '<Root>/LPTN Single PIL'
   */
  LPTN_Y.y_ST = y[2];

  /* Outport: '<Root>/y_PM' incorporates:
   *  MATLAB Function: '<Root>/LPTN Single PIL'
   */
  LPTN_Y.y_PM = y[3];
}

/* Model initialize function */
void LPTN_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(LPTN_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&LPTN_DW, 0,
                sizeof(DW_LPTN_T));

  /* external inputs */
  (void)memset(&LPTN_U, 0, sizeof(ExtU_LPTN_T));

  /* external outputs */
  (void)memset(&LPTN_Y, 0, sizeof(ExtY_LPTN_T));

  /* SystemInitialize for MATLAB Function: '<Root>/LPTN Single PIL' */
  LPTN_DW.T_SY_not_empty = false;
  LPTN_DW.T_SW_not_empty = false;
  LPTN_DW.T_ST_not_empty = false;
  LPTN_DW.T_PM_not_empty = false;
}

/* Model terminate function */
void LPTN_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
