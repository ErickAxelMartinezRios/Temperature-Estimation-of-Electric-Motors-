/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: HMS05T.c
 *
 * Code generated for Simulink model 'HMS05T'.
 *
 * Model version                  : 1.25
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue Oct 15 15:33:33 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "HMS05T.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_HMS05T_T HMS05T_DW;

/* External inputs (root inport signals with default storage) */
ExtU_HMS05T_T HMS05T_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_HMS05T_T HMS05T_Y;

/* Real-time model */
static RT_MODEL_HMS05T_T HMS05T_M_;
RT_MODEL_HMS05T_T *const HMS05T_M = &HMS05T_M_;

/* Model step function */
void HMS05T_step(void)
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

  /* MATLAB Function: '<Root>/HMS05T' incorporates:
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
  if (!HMS05T_DW.x1_not_empty) {
    HMS05T_DW.x1 = HMS05T_U.x_0[0];
    HMS05T_DW.x1_not_empty = true;
  }

  if (!HMS05T_DW.x2_not_empty) {
    HMS05T_DW.x2 = HMS05T_U.x_0[1];
    HMS05T_DW.x2_not_empty = true;
  }

  if (!HMS05T_DW.x3_not_empty) {
    HMS05T_DW.x3 = HMS05T_U.x_0[2];
    HMS05T_DW.x3_not_empty = true;
  }

  if (!HMS05T_DW.x4_not_empty) {
    HMS05T_DW.x4 = HMS05T_U.x_0[3];
    HMS05T_DW.x4_not_empty = true;
  }

  if (!HMS05T_DW.x5_not_empty) {
    HMS05T_DW.x5 = HMS05T_U.x_0[4];
    HMS05T_DW.x5_not_empty = true;
  }

  if (!HMS05T_DW.x6_not_empty) {
    HMS05T_DW.x6 = HMS05T_U.x_0[5];
    HMS05T_DW.x6_not_empty = true;
  }

  if (!HMS05T_DW.x7_not_empty) {
    HMS05T_DW.x7 = HMS05T_U.x_0[6];
    HMS05T_DW.x7_not_empty = true;
  }

  if (!HMS05T_DW.x8_not_empty) {
    HMS05T_DW.x8 = HMS05T_U.x_0[7];
    HMS05T_DW.x8_not_empty = true;
  }

  if (!HMS05T_DW.T_SY_not_empty) {
    HMS05T_DW.T_SY = HMS05T_U.x_lptn_0[0];
    HMS05T_DW.T_SY_not_empty = true;
  }

  if (!HMS05T_DW.T_SW_not_empty) {
    HMS05T_DW.T_SW = HMS05T_U.x_lptn_0[1];
    HMS05T_DW.T_SW_not_empty = true;
  }

  if (!HMS05T_DW.T_ST_not_empty) {
    HMS05T_DW.T_ST = HMS05T_U.x_lptn_0[2];
    HMS05T_DW.T_ST_not_empty = true;
  }

  if (!HMS05T_DW.T_PM_not_empty) {
    HMS05T_DW.T_PM = HMS05T_U.x_lptn_0[3];
    HMS05T_DW.T_PM_not_empty = true;
  }

  P_SW = (HMS05T_DW.T_SW - 60.0F) * 0.0039F + 1.0F;
  P_SW = P_SW * HMS05T_U.CopperOhm + P_SW * HMS05T_U.CopperProx;
  P_PM = HMS05T_U.Magnet + HMS05T_U.Rotor;
  k1 = ((HMS05T_U.Irms / 350.0F * HMS05T_U.ks2 + HMS05T_U.ks1) + HMS05T_U.n /
        1300.0F * HMS05T_U.ks3) + HMS05T_U.Irms / 350.0F * HMS05T_U.ks4 *
    (HMS05T_U.n / 1300.0F);
  if (k1 > 1.0F) {
    k1 = 1.0F;
  } else if (k1 < 0.0F) {
    k1 = 0.0F;
  }

  P_SY = HMS05T_U.Iron * k1;
  k1 = (1.0F - k1) * HMS05T_U.Iron;
  TA3 = (real32_T)exp(-HMS05T_U.n / (1300.0F * HMS05T_U.bSWPM)) *
    HMS05T_U.R_SWPM0 / HMS05T_U.aSWPM;
  TA3 = HMS05T_DW.T_SW - (HMS05T_DW.T_SW - HMS05T_DW.T_PM) * TA3 / (TA3 + 1.0F);
  TA2 = (real32_T)exp(-HMS05T_U.n / (1300.0F * HMS05T_U.bSTPM)) *
    HMS05T_U.R_STPM0 / HMS05T_U.aSTPM;
  TA2 = HMS05T_DW.T_PM - (HMS05T_DW.T_PM - HMS05T_DW.T_ST) * TA2 / (TA2 + 1.0F);
  T_PMA_tmp = (real32_T)exp(-HMS05T_U.n / (1300.0F * HMS05T_U.PMb)) *
    HMS05T_U.R_PMA0 / HMS05T_U.aPM;
  T_CSY_tmp = HMS05T_U.R_CSY0 * HMS05T_U.alphaCSY * (HMS05T_U.T_C - 40.0F) /
    HMS05T_U.R_CSY0;
  u[0] = HMS05T_U.OC1 / ((real32_T)exp(-((P_SY - HMS05T_U.norm_i[0]) *
    HMS05T_U.PD1 + HMS05T_U.T1)) + 1.0F);
  u[1] = HMS05T_U.OC2 / ((real32_T)exp(-((P_SW - HMS05T_U.norm_i[1]) *
    HMS05T_U.PD2 + HMS05T_U.T2)) + 1.0F);
  u[2] = HMS05T_U.OC3 / ((real32_T)exp(-((k1 - HMS05T_U.norm_i[2]) *
    HMS05T_U.PD3 + HMS05T_U.T3)) + 1.0F);
  u[3] = HMS05T_U.OC4 / ((real32_T)exp(-((P_PM - HMS05T_U.norm_i[3]) *
    HMS05T_U.PD4 + HMS05T_U.T4)) + 1.0F);
  T_CSY_tmp = (HMS05T_DW.T_SY - HMS05T_U.T_C) * T_CSY_tmp / (T_CSY_tmp + 1.0F) +
    HMS05T_U.T_C;
  u[4] = T_CSY_tmp;
  T_PMA_tmp = (HMS05T_DW.T_PM - HMS05T_U.TA) * T_PMA_tmp / (T_PMA_tmp + 1.0F) +
    HMS05T_U.TA;
  u[5] = T_PMA_tmp;
  u[6] = TA2;
  u[7] = TA3;
  P_SY_0[0] = HMS05T_DW.x1;
  P_SY_0[1] = HMS05T_DW.x2;
  P_SY_0[2] = HMS05T_DW.x3;
  P_SY_0[3] = HMS05T_DW.x4;
  P_SY_0[4] = HMS05T_DW.x5;
  P_SY_0[5] = HMS05T_DW.x6;
  P_SY_0[6] = HMS05T_DW.x7;
  P_SY_0[7] = HMS05T_DW.x8;
  for (i = 0; i < 8; i++) {
    y_0 = 0.0F;
    tmp_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      tmp_1 = (i_0 << 3U) + i;
      y_0 += HMS05T_U.A[tmp_1] * P_SY_0[i_0];
      tmp_0 += HMS05T_U.B[tmp_1] * u[i_0];
    }

    x_k[i] = y_0 + tmp_0;
  }

  for (i = 0; i < 2; i++) {
    y_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      y_0 += HMS05T_U.C[(i_0 << 1U) + i] * x_k[i_0];
    }

    y[i] = y_0;
  }

  /* Outport: '<Root>/y1' incorporates:
   *  MATLAB Function: '<Root>/HMS05T'
   */
  HMS05T_Y.y1 = HMS05T_DW.T_SY;

  /* Outport: '<Root>/y2' incorporates:
   *  MATLAB Function: '<Root>/HMS05T'
   */
  HMS05T_Y.y2 = HMS05T_DW.T_SW;

  /* Outport: '<Root>/y3' incorporates:
   *  MATLAB Function: '<Root>/HMS05T'
   */
  HMS05T_Y.y3 = HMS05T_DW.T_ST;

  /* Outport: '<Root>/y4' incorporates:
   *  MATLAB Function: '<Root>/HMS05T'
   */
  HMS05T_Y.y4 = HMS05T_DW.T_PM;

  /* MATLAB Function: '<Root>/HMS05T' incorporates:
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
      y_0 += HMS05T_U.B_LPTN[(i_0 << 2U) + i] * P_SY_0[i_0];
    }

    tmp[i] = (((HMS05T_U.A_LPTN[i + 4] * HMS05T_DW.T_SW + HMS05T_U.A_LPTN[i] *
                HMS05T_DW.T_SY) + HMS05T_U.A_LPTN[i + 8] * HMS05T_DW.T_ST) +
              HMS05T_U.A_LPTN[i + 12] * HMS05T_DW.T_PM) + y_0;
  }

  for (i = 0; i < 4; i++) {
    y_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      y_0 += HMS05T_U.D_LPTN[(i_0 << 2U) + i] * u[i_0];
    }

    y_LPTN[i] = (((HMS05T_U.C_LPTN[i + 4] * tmp[1] + HMS05T_U.C_LPTN[i] * tmp[0])
                  + HMS05T_U.C_LPTN[i + 8] * tmp[2]) + HMS05T_U.C_LPTN[i + 12] *
                 tmp[3]) + y_0;
  }

  HMS05T_DW.x1 = x_k[0];
  HMS05T_DW.x2 = x_k[1];
  HMS05T_DW.x3 = x_k[2];
  HMS05T_DW.x4 = x_k[3];
  HMS05T_DW.x5 = x_k[4];
  HMS05T_DW.x6 = x_k[5];
  HMS05T_DW.x7 = x_k[6];
  HMS05T_DW.x8 = x_k[7];
  HMS05T_DW.T_SY = y_LPTN[0];
  HMS05T_DW.T_SW = y_LPTN[1];
  HMS05T_DW.T_ST = y_LPTN[2];
  HMS05T_DW.T_PM = y_LPTN[3];

  /* Outport: '<Root>/ym' incorporates:
   *  MATLAB Function: '<Root>/HMS05T'
   */
  HMS05T_Y.ym = y[1];

  /* Outport: '<Root>/yw' incorporates:
   *  MATLAB Function: '<Root>/HMS05T'
   */
  HMS05T_Y.yw = y[0];
}

/* Model initialize function */
void HMS05T_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(HMS05T_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&HMS05T_DW, 0,
                sizeof(DW_HMS05T_T));

  /* external inputs */
  (void)memset(&HMS05T_U, 0, sizeof(ExtU_HMS05T_T));

  /* external outputs */
  (void)memset(&HMS05T_Y, 0, sizeof(ExtY_HMS05T_T));

  /* SystemInitialize for MATLAB Function: '<Root>/HMS05T' */
  HMS05T_DW.x1_not_empty = false;
  HMS05T_DW.x2_not_empty = false;
  HMS05T_DW.x3_not_empty = false;
  HMS05T_DW.x4_not_empty = false;
  HMS05T_DW.x5_not_empty = false;
  HMS05T_DW.x6_not_empty = false;
  HMS05T_DW.x7_not_empty = false;
  HMS05T_DW.x8_not_empty = false;
  HMS05T_DW.T_SY_not_empty = false;
  HMS05T_DW.T_SW_not_empty = false;
  HMS05T_DW.T_ST_not_empty = false;
  HMS05T_DW.T_PM_not_empty = false;
}

/* Model terminate function */
void HMS05T_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
