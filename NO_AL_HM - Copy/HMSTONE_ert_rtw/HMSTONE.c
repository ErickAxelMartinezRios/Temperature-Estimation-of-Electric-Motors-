/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: HMSTONE.c
 *
 * Code generated for Simulink model 'HMSTONE'.
 *
 * Model version                  : 1.24
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Mon Oct 14 13:44:18 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "HMSTONE.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_HMSTONE_T HMSTONE_DW;

/* External inputs (root inport signals with default storage) */
ExtU_HMSTONE_T HMSTONE_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_HMSTONE_T HMSTONE_Y;

/* Real-time model */
static RT_MODEL_HMSTONE_T HMSTONE_M_;
RT_MODEL_HMSTONE_T *const HMSTONE_M = &HMSTONE_M_;

/* Model step function */
void HMSTONE_step(void)
{
  real32_T P_SY_0[8];
  real32_T u[8];
  real32_T x_k[8];
  real32_T tmp[4];
  real32_T y_LPTN[4];
  real32_T y[2];
  real32_T P_PM;
  real32_T P_SW;
  real32_T P_SY;
  real32_T TA2;
  real32_T TA3;
  real32_T T_CSY_tmp;
  real32_T T_PMA_tmp;
  real32_T k1;
  real32_T tmp_0;
  real32_T y_0;
  int16_T i;
  int16_T i_0;
  int16_T tmp_1;

  /* MATLAB Function: '<Root>/HMSTONE' incorporates:
   *  Inport: '<Root>/A'
   *  Inport: '<Root>/B'
   *  Inport: '<Root>/C'
   *  Inport: '<Root>/CopperOhm'
   *  Inport: '<Root>/CopperProx'
   *  Inport: '<Root>/Irms'
   *  Inport: '<Root>/Iron'
   *  Inport: '<Root>/Magnet'
   *  Inport: '<Root>/OC1'
   *  Inport: '<Root>/OC2'
   *  Inport: '<Root>/OC3'
   *  Inport: '<Root>/OC4'
   *  Inport: '<Root>/PD1'
   *  Inport: '<Root>/PD2'
   *  Inport: '<Root>/PD3'
   *  Inport: '<Root>/PD4'
   *  Inport: '<Root>/PMb'
   *  Inport: '<Root>/R_CSY0'
   *  Inport: '<Root>/R_PMA0'
   *  Inport: '<Root>/R_STPM0'
   *  Inport: '<Root>/R_SWPM0'
   *  Inport: '<Root>/Rotor'
   *  Inport: '<Root>/T1'
   *  Inport: '<Root>/T2'
   *  Inport: '<Root>/T3'
   *  Inport: '<Root>/T4'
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
   *  Inport: '<Root>/norm_i'
   *  Inport: '<Root>/x_0'
   *  Inport: '<Root>/x_lptn_0'
   */
  if (!HMSTONE_DW.x1_not_empty) {
    HMSTONE_DW.x1 = HMSTONE_U.x_0[0];
    HMSTONE_DW.x1_not_empty = true;
  }

  if (!HMSTONE_DW.x2_not_empty) {
    HMSTONE_DW.x2 = HMSTONE_U.x_0[1];
    HMSTONE_DW.x2_not_empty = true;
  }

  if (!HMSTONE_DW.x3_not_empty) {
    HMSTONE_DW.x3 = HMSTONE_U.x_0[2];
    HMSTONE_DW.x3_not_empty = true;
  }

  if (!HMSTONE_DW.x4_not_empty) {
    HMSTONE_DW.x4 = HMSTONE_U.x_0[3];
    HMSTONE_DW.x4_not_empty = true;
  }

  if (!HMSTONE_DW.x5_not_empty) {
    HMSTONE_DW.x5 = HMSTONE_U.x_0[4];
    HMSTONE_DW.x5_not_empty = true;
  }

  if (!HMSTONE_DW.x6_not_empty) {
    HMSTONE_DW.x6 = HMSTONE_U.x_0[5];
    HMSTONE_DW.x6_not_empty = true;
  }

  if (!HMSTONE_DW.x7_not_empty) {
    HMSTONE_DW.x7 = HMSTONE_U.x_0[6];
    HMSTONE_DW.x7_not_empty = true;
  }

  if (!HMSTONE_DW.x8_not_empty) {
    HMSTONE_DW.x8 = HMSTONE_U.x_0[7];
    HMSTONE_DW.x8_not_empty = true;
  }

  if (!HMSTONE_DW.T_SY_not_empty) {
    HMSTONE_DW.T_SY = HMSTONE_U.x_lptn_0[0];
    HMSTONE_DW.T_SY_not_empty = true;
  }

  if (!HMSTONE_DW.T_SW_not_empty) {
    HMSTONE_DW.T_SW = HMSTONE_U.x_lptn_0[1];
    HMSTONE_DW.T_SW_not_empty = true;
  }

  if (!HMSTONE_DW.T_ST_not_empty) {
    HMSTONE_DW.T_ST = HMSTONE_U.x_lptn_0[2];
    HMSTONE_DW.T_ST_not_empty = true;
  }

  if (!HMSTONE_DW.T_PM_not_empty) {
    HMSTONE_DW.T_PM = HMSTONE_U.x_lptn_0[3];
    HMSTONE_DW.T_PM_not_empty = true;
  }

  P_SW = (HMSTONE_DW.T_SW - 60.0F) * 0.0039F + 1.0F;
  P_SW = P_SW * HMSTONE_U.CopperOhm + P_SW * HMSTONE_U.CopperProx;
  P_PM = HMSTONE_U.Magnet + HMSTONE_U.Rotor;
  k1 = ((HMSTONE_U.Irms / 350.0F * HMSTONE_U.ks2 + HMSTONE_U.ks1) + HMSTONE_U.n /
        1300.0F * HMSTONE_U.ks3) + HMSTONE_U.Irms / 350.0F * HMSTONE_U.ks4 *
    (HMSTONE_U.n / 1300.0F);
  if (k1 > 1.0F) {
    k1 = 1.0F;
  } else if (k1 < 0.0F) {
    k1 = 0.0F;
  }

  P_SY = HMSTONE_U.Iron * k1;
  k1 = (1.0F - k1) * HMSTONE_U.Iron;
  TA3 = (real32_T)exp(-HMSTONE_U.n / (1300.0F * HMSTONE_U.bSWPM)) *
    HMSTONE_U.R_SWPM0 / HMSTONE_U.aSWPM;
  TA3 = HMSTONE_DW.T_SW - (HMSTONE_DW.T_SW - HMSTONE_DW.T_PM) * TA3 / (TA3 +
    1.0F);
  TA2 = (real32_T)exp(-HMSTONE_U.n / (1300.0F * HMSTONE_U.bSTPM)) *
    HMSTONE_U.R_STPM0 / HMSTONE_U.aSTPM;
  TA2 = HMSTONE_DW.T_PM - (HMSTONE_DW.T_PM - HMSTONE_DW.T_ST) * TA2 / (TA2 +
    1.0F);
  T_PMA_tmp = (real32_T)exp(-HMSTONE_U.n / (1300.0F * HMSTONE_U.PMb)) *
    HMSTONE_U.R_PMA0 / HMSTONE_U.aPM;
  T_CSY_tmp = HMSTONE_U.R_CSY0 * HMSTONE_U.alphaCSY * (HMSTONE_U.T_C - 40.0F) /
    HMSTONE_U.R_CSY0;
  u[0] = HMSTONE_U.OC1 / ((real32_T)exp(-((P_SY - HMSTONE_U.norm_i[0]) *
    HMSTONE_U.PD1 + HMSTONE_U.T1)) + 1.0F);
  u[1] = HMSTONE_U.OC2 / ((real32_T)exp(-((P_SW - HMSTONE_U.norm_i[1]) *
    HMSTONE_U.PD2 + HMSTONE_U.T2)) + 1.0F);
  u[2] = HMSTONE_U.OC3 / ((real32_T)exp(-((k1 - HMSTONE_U.norm_i[2]) *
    HMSTONE_U.PD3 + HMSTONE_U.T3)) + 1.0F);
  u[3] = HMSTONE_U.OC4 / ((real32_T)exp(-((P_PM - HMSTONE_U.norm_i[3]) *
    HMSTONE_U.PD4 + HMSTONE_U.T4)) + 1.0F);
  T_CSY_tmp = (HMSTONE_DW.T_SY - HMSTONE_U.T_C) * T_CSY_tmp / (T_CSY_tmp + 1.0F)
    + HMSTONE_U.T_C;
  u[4] = T_CSY_tmp;
  T_PMA_tmp = (HMSTONE_DW.T_PM - HMSTONE_U.TA) * T_PMA_tmp / (T_PMA_tmp + 1.0F)
    + HMSTONE_U.TA;
  u[5] = T_PMA_tmp;
  u[6] = TA2;
  u[7] = TA3;
  P_SY_0[0] = HMSTONE_DW.x1;
  P_SY_0[1] = HMSTONE_DW.x2;
  P_SY_0[2] = HMSTONE_DW.x3;
  P_SY_0[3] = HMSTONE_DW.x4;
  P_SY_0[4] = HMSTONE_DW.x5;
  P_SY_0[5] = HMSTONE_DW.x6;
  P_SY_0[6] = HMSTONE_DW.x7;
  P_SY_0[7] = HMSTONE_DW.x8;
  for (i = 0; i < 8; i++) {
    y_0 = 0.0F;
    tmp_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      tmp_1 = (i_0 << 3U) + i;
      y_0 += HMSTONE_U.A[tmp_1] * P_SY_0[i_0];
      tmp_0 += HMSTONE_U.B[tmp_1] * u[i_0];
    }

    x_k[i] = y_0 + tmp_0;
  }

  for (i = 0; i < 2; i++) {
    y_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      y_0 += HMSTONE_U.C[(i_0 << 1U) + i] * x_k[i_0];
    }

    y[i] = y_0;
  }

  /* Outport: '<Root>/y1' incorporates:
   *  MATLAB Function: '<Root>/HMSTONE'
   */
  HMSTONE_Y.y1 = HMSTONE_DW.T_SY;

  /* Outport: '<Root>/y2' incorporates:
   *  MATLAB Function: '<Root>/HMSTONE'
   */
  HMSTONE_Y.y2 = HMSTONE_DW.T_SW;

  /* Outport: '<Root>/y3' incorporates:
   *  MATLAB Function: '<Root>/HMSTONE'
   */
  HMSTONE_Y.y3 = HMSTONE_DW.T_ST;

  /* Outport: '<Root>/y4' incorporates:
   *  MATLAB Function: '<Root>/HMSTONE'
   */
  HMSTONE_Y.y4 = HMSTONE_DW.T_PM;

  /* MATLAB Function: '<Root>/HMSTONE' incorporates:
   *  Inport: '<Root>/A_LPTN'
   *  Inport: '<Root>/B_LPTN'
   *  Inport: '<Root>/C_LPTN'
   *  Inport: '<Root>/D_LPTN'
   */
  P_SY_0[0] = P_SY;
  P_SY_0[1] = P_SW;
  P_SY_0[2] = k1;
  P_SY_0[3] = P_PM;
  P_SY_0[4] = T_CSY_tmp;
  P_SY_0[5] = T_PMA_tmp;
  P_SY_0[6] = TA2;
  P_SY_0[7] = TA3;
  for (i = 0; i < 4; i++) {
    y_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      y_0 += HMSTONE_U.B_LPTN[(i_0 << 2U) + i] * P_SY_0[i_0];
    }

    tmp[i] = (((HMSTONE_U.A_LPTN[i + 4] * HMSTONE_DW.T_SW + HMSTONE_U.A_LPTN[i] *
                HMSTONE_DW.T_SY) + HMSTONE_U.A_LPTN[i + 8] * HMSTONE_DW.T_ST) +
              HMSTONE_U.A_LPTN[i + 12] * HMSTONE_DW.T_PM) + y_0;
  }

  for (i = 0; i < 4; i++) {
    y_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      y_0 += HMSTONE_U.D_LPTN[(i_0 << 2U) + i] * u[i_0];
    }

    y_LPTN[i] = (((HMSTONE_U.C_LPTN[i + 4] * tmp[1] + HMSTONE_U.C_LPTN[i] * tmp
                   [0]) + HMSTONE_U.C_LPTN[i + 8] * tmp[2]) + HMSTONE_U.C_LPTN[i
                 + 12] * tmp[3]) + y_0;
  }

  HMSTONE_DW.x1 = x_k[0];
  HMSTONE_DW.x2 = x_k[1];
  HMSTONE_DW.x3 = x_k[2];
  HMSTONE_DW.x4 = x_k[3];
  HMSTONE_DW.x5 = x_k[4];
  HMSTONE_DW.x6 = x_k[5];
  HMSTONE_DW.x7 = x_k[6];
  HMSTONE_DW.x8 = x_k[7];
  HMSTONE_DW.T_SY = y_LPTN[0];
  HMSTONE_DW.T_SW = y_LPTN[1];
  HMSTONE_DW.T_ST = y_LPTN[2];
  HMSTONE_DW.T_PM = y_LPTN[3];

  /* Outport: '<Root>/ym' incorporates:
   *  MATLAB Function: '<Root>/HMSTONE'
   */
  HMSTONE_Y.ym = y[1];

  /* Outport: '<Root>/yw' incorporates:
   *  MATLAB Function: '<Root>/HMSTONE'
   */
  HMSTONE_Y.yw = y[0];
}

/* Model initialize function */
void HMSTONE_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(HMSTONE_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&HMSTONE_DW, 0,
                sizeof(DW_HMSTONE_T));

  /* external inputs */
  (void)memset(&HMSTONE_U, 0, sizeof(ExtU_HMSTONE_T));

  /* external outputs */
  (void)memset(&HMSTONE_Y, 0, sizeof(ExtY_HMSTONE_T));

  /* SystemInitialize for MATLAB Function: '<Root>/HMSTONE' */
  HMSTONE_DW.x1_not_empty = false;
  HMSTONE_DW.x2_not_empty = false;
  HMSTONE_DW.x3_not_empty = false;
  HMSTONE_DW.x4_not_empty = false;
  HMSTONE_DW.x5_not_empty = false;
  HMSTONE_DW.x6_not_empty = false;
  HMSTONE_DW.x7_not_empty = false;
  HMSTONE_DW.x8_not_empty = false;
  HMSTONE_DW.T_SY_not_empty = false;
  HMSTONE_DW.T_SW_not_empty = false;
  HMSTONE_DW.T_ST_not_empty = false;
  HMSTONE_DW.T_PM_not_empty = false;
}

/* Model terminate function */
void HMSTONE_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
