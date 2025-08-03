/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: NLARX1.c
 *
 * Code generated for Simulink model 'NLARX1'.
 *
 * Model version                  : 1.4
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Sun Sep 29 11:46:53 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "NLARX1.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_NLARX1_T NLARX1_DW;

/* External inputs (root inport signals with default storage) */
ExtU_NLARX1_T NLARX1_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_NLARX1_T NLARX1_Y;

/* Real-time model */
static RT_MODEL_NLARX1_T NLARX1_M_;
RT_MODEL_NLARX1_T *const NLARX1_M = &NLARX1_M_;

/* Model step function */
void NLARX1_step(void)
{
  real32_T a_tmp[36];
  real32_T a_tmp_0;
  real32_T a_tmp_1;
  real32_T a_tmp_2;
  int16_T i;
  int16_T i_0;

  /* MATLAB Function: '<Root>/NLARX1' incorporates:
   *  Inport: '<Root>/L'
   *  Inport: '<Root>/L_2'
   *  Inport: '<Root>/Q'
   *  Inport: '<Root>/Q_2'
   *  Inport: '<Root>/aVec'
   *  Inport: '<Root>/aVec_2'
   *  Inport: '<Root>/bMat'
   *  Inport: '<Root>/bMat_2'
   *  Inport: '<Root>/cVec'
   *  Inport: '<Root>/cVec_2'
   *  Inport: '<Root>/d'
   *  Inport: '<Root>/d_2'
   *  Inport: '<Root>/oc'
   *  Inport: '<Root>/oc_2'
   *  Inport: '<Root>/r'
   *  Inport: '<Root>/r_2'
   *  Inport: '<Root>/rc'
   *  Inport: '<Root>/rc_2'
   *  Inport: '<Root>/u1'
   *  Inport: '<Root>/u2'
   *  Inport: '<Root>/u3'
   *  Inport: '<Root>/u4'
   *  Inport: '<Root>/u5'
   *  Inport: '<Root>/u6'
   *  Inport: '<Root>/u7'
   *  Inport: '<Root>/u8'
   *  Inport: '<Root>/x_0'
   *  Inport: '<Root>/x_0_2'
   */
  if (!NLARX1_DW.y1_not_empty) {
    NLARX1_DW.y1 = NLARX1_U.x_0[0];
    NLARX1_DW.y1_not_empty = true;
  }

  if (!NLARX1_DW.y2_not_empty) {
    NLARX1_DW.y2 = NLARX1_U.x_0[1];
    NLARX1_DW.y2_not_empty = true;
  }

  if (!NLARX1_DW.y3_not_empty) {
    NLARX1_DW.y3 = NLARX1_U.x_0[2];
    NLARX1_DW.y3_not_empty = true;
  }

  if (!NLARX1_DW.y4_not_empty) {
    NLARX1_DW.y4 = NLARX1_U.x_0[3];
    NLARX1_DW.y4_not_empty = true;
  }

  if (!NLARX1_DW.u1_1_not_empty) {
    NLARX1_DW.u1_1 = NLARX1_U.x_0[4];
    NLARX1_DW.u1_1_not_empty = true;
  }

  if (!NLARX1_DW.u1_2_not_empty) {
    NLARX1_DW.u1_2 = NLARX1_U.x_0[5];
    NLARX1_DW.u1_2_not_empty = true;
  }

  if (!NLARX1_DW.u1_3_not_empty) {
    NLARX1_DW.u1_3 = NLARX1_U.x_0[6];
    NLARX1_DW.u1_3_not_empty = true;
  }

  if (!NLARX1_DW.u1_4_not_empty) {
    NLARX1_DW.u1_4 = NLARX1_U.x_0[7];
    NLARX1_DW.u1_4_not_empty = true;
  }

  if (!NLARX1_DW.u2_1_not_empty) {
    NLARX1_DW.u2_1 = NLARX1_U.x_0[8];
    NLARX1_DW.u2_1_not_empty = true;
  }

  if (!NLARX1_DW.u2_2_not_empty) {
    NLARX1_DW.u2_2 = NLARX1_U.x_0[9];
    NLARX1_DW.u2_2_not_empty = true;
  }

  if (!NLARX1_DW.u2_3_not_empty) {
    NLARX1_DW.u2_3 = NLARX1_U.x_0[10];
    NLARX1_DW.u2_3_not_empty = true;
  }

  if (!NLARX1_DW.u2_4_not_empty) {
    NLARX1_DW.u2_4 = NLARX1_U.x_0[11];
    NLARX1_DW.u2_4_not_empty = true;
  }

  if (!NLARX1_DW.u3_1_not_empty) {
    NLARX1_DW.u3_1 = NLARX1_U.x_0[12];
    NLARX1_DW.u3_1_not_empty = true;
  }

  if (!NLARX1_DW.u3_2_not_empty) {
    NLARX1_DW.u3_2 = NLARX1_U.x_0[13];
    NLARX1_DW.u3_2_not_empty = true;
  }

  if (!NLARX1_DW.u3_3_not_empty) {
    NLARX1_DW.u3_3 = NLARX1_U.x_0[14];
    NLARX1_DW.u3_3_not_empty = true;
  }

  if (!NLARX1_DW.u3_4_not_empty) {
    NLARX1_DW.u3_4 = NLARX1_U.x_0[15];
    NLARX1_DW.u3_4_not_empty = true;
  }

  if (!NLARX1_DW.u4_1_not_empty) {
    NLARX1_DW.u4_1 = NLARX1_U.x_0[16];
    NLARX1_DW.u4_1_not_empty = true;
  }

  if (!NLARX1_DW.u4_2_not_empty) {
    NLARX1_DW.u4_2 = NLARX1_U.x_0[17];
    NLARX1_DW.u4_2_not_empty = true;
  }

  if (!NLARX1_DW.u4_3_not_empty) {
    NLARX1_DW.u4_3 = NLARX1_U.x_0[18];
    NLARX1_DW.u4_3_not_empty = true;
  }

  if (!NLARX1_DW.u4_4_not_empty) {
    NLARX1_DW.u4_4 = NLARX1_U.x_0[19];
    NLARX1_DW.u4_4_not_empty = true;
  }

  if (!NLARX1_DW.u5_1_not_empty) {
    NLARX1_DW.u5_1 = NLARX1_U.x_0[20];
    NLARX1_DW.u5_1_not_empty = true;
  }

  if (!NLARX1_DW.u5_2_not_empty) {
    NLARX1_DW.u5_2 = NLARX1_U.x_0[21];
    NLARX1_DW.u5_2_not_empty = true;
  }

  if (!NLARX1_DW.u5_3_not_empty) {
    NLARX1_DW.u5_3 = NLARX1_U.x_0[22];
    NLARX1_DW.u5_3_not_empty = true;
  }

  if (!NLARX1_DW.u5_4_not_empty) {
    NLARX1_DW.u5_4 = NLARX1_U.x_0[23];
    NLARX1_DW.u5_4_not_empty = true;
  }

  if (!NLARX1_DW.u6_1_not_empty) {
    NLARX1_DW.u6_1 = NLARX1_U.x_0[24];
    NLARX1_DW.u6_1_not_empty = true;
  }

  if (!NLARX1_DW.u6_2_not_empty) {
    NLARX1_DW.u6_2 = NLARX1_U.x_0[25];
    NLARX1_DW.u6_2_not_empty = true;
  }

  if (!NLARX1_DW.u6_3_not_empty) {
    NLARX1_DW.u6_3 = NLARX1_U.x_0[26];
    NLARX1_DW.u6_3_not_empty = true;
  }

  if (!NLARX1_DW.u6_4_not_empty) {
    NLARX1_DW.u6_4 = NLARX1_U.x_0[27];
    NLARX1_DW.u6_4_not_empty = true;
  }

  if (!NLARX1_DW.u7_1_not_empty) {
    NLARX1_DW.u7_1 = NLARX1_U.x_0[28];
    NLARX1_DW.u7_1_not_empty = true;
  }

  if (!NLARX1_DW.u7_2_not_empty) {
    NLARX1_DW.u7_2 = NLARX1_U.x_0[29];
    NLARX1_DW.u7_2_not_empty = true;
  }

  if (!NLARX1_DW.u7_3_not_empty) {
    NLARX1_DW.u7_3 = NLARX1_U.x_0[30];
    NLARX1_DW.u7_3_not_empty = true;
  }

  if (!NLARX1_DW.u7_4_not_empty) {
    NLARX1_DW.u7_4 = NLARX1_U.x_0[31];
    NLARX1_DW.u7_4_not_empty = true;
  }

  if (!NLARX1_DW.u8_1_not_empty) {
    NLARX1_DW.u8_1 = NLARX1_U.x_0[32];
    NLARX1_DW.u8_1_not_empty = true;
  }

  if (!NLARX1_DW.u8_2_not_empty) {
    NLARX1_DW.u8_2 = NLARX1_U.x_0[33];
    NLARX1_DW.u8_2_not_empty = true;
  }

  if (!NLARX1_DW.u8_3_not_empty) {
    NLARX1_DW.u8_3 = NLARX1_U.x_0[34];
    NLARX1_DW.u8_3_not_empty = true;
  }

  if (!NLARX1_DW.u8_4_not_empty) {
    NLARX1_DW.u8_4 = NLARX1_U.x_0[35];
    NLARX1_DW.u8_4_not_empty = true;
  }

  if (!NLARX1_DW.y1_2_not_empty) {
    NLARX1_DW.y1_2 = NLARX1_U.x_0_2[0];
    NLARX1_DW.y1_2_not_empty = true;
  }

  if (!NLARX1_DW.y2_2_not_empty) {
    NLARX1_DW.y2_2 = NLARX1_U.x_0_2[1];
    NLARX1_DW.y2_2_not_empty = true;
  }

  if (!NLARX1_DW.y3_2_not_empty) {
    NLARX1_DW.y3_2 = NLARX1_U.x_0_2[2];
    NLARX1_DW.y3_2_not_empty = true;
  }

  if (!NLARX1_DW.y4_2_not_empty) {
    NLARX1_DW.y4_2 = NLARX1_U.x_0_2[3];
    NLARX1_DW.y4_2_not_empty = true;
  }

  a_tmp[0] = (NLARX1_DW.y1 - NLARX1_U.rc[0]) - NLARX1_U.r[0];
  a_tmp[1] = (NLARX1_DW.y2 - NLARX1_U.rc[1]) - NLARX1_U.r[1];
  a_tmp[2] = (NLARX1_DW.y3 - NLARX1_U.rc[2]) - NLARX1_U.r[2];
  a_tmp[3] = (NLARX1_DW.y4 - NLARX1_U.rc[3]) - NLARX1_U.r[3];
  a_tmp[4] = (NLARX1_DW.u1_1 - NLARX1_U.rc[4]) - NLARX1_U.r[4];
  a_tmp[5] = (NLARX1_DW.u1_2 - NLARX1_U.rc[5]) - NLARX1_U.r[5];
  a_tmp[6] = (NLARX1_DW.u1_3 - NLARX1_U.rc[6]) - NLARX1_U.r[6];
  a_tmp[7] = (NLARX1_DW.u1_4 - NLARX1_U.rc[7]) - NLARX1_U.r[7];
  a_tmp[8] = (NLARX1_DW.u2_1 - NLARX1_U.rc[8]) - NLARX1_U.r[8];
  a_tmp[9] = (NLARX1_DW.u2_2 - NLARX1_U.rc[9]) - NLARX1_U.r[9];
  a_tmp[10] = (NLARX1_DW.u2_3 - NLARX1_U.rc[10]) - NLARX1_U.r[10];
  a_tmp[11] = (NLARX1_DW.u2_4 - NLARX1_U.rc[11]) - NLARX1_U.r[11];
  a_tmp[12] = (NLARX1_DW.u3_1 - NLARX1_U.rc[12]) - NLARX1_U.r[12];
  a_tmp[13] = (NLARX1_DW.u3_2 - NLARX1_U.rc[13]) - NLARX1_U.r[13];
  a_tmp[14] = (NLARX1_DW.u3_3 - NLARX1_U.rc[14]) - NLARX1_U.r[14];
  a_tmp[15] = (NLARX1_DW.u3_4 - NLARX1_U.rc[15]) - NLARX1_U.r[15];
  a_tmp[16] = (NLARX1_DW.u4_1 - NLARX1_U.rc[16]) - NLARX1_U.r[16];
  a_tmp[17] = (NLARX1_DW.u4_2 - NLARX1_U.rc[17]) - NLARX1_U.r[17];
  a_tmp[18] = (NLARX1_DW.u4_3 - NLARX1_U.rc[18]) - NLARX1_U.r[18];
  a_tmp[19] = (NLARX1_DW.u4_4 - NLARX1_U.rc[19]) - NLARX1_U.r[19];
  a_tmp[20] = (NLARX1_DW.u5_1 - NLARX1_U.rc[20]) - NLARX1_U.r[20];
  a_tmp[21] = (NLARX1_DW.u5_2 - NLARX1_U.rc[21]) - NLARX1_U.r[21];
  a_tmp[22] = (NLARX1_DW.u5_3 - NLARX1_U.rc[22]) - NLARX1_U.r[22];
  a_tmp[23] = (NLARX1_DW.u5_4 - NLARX1_U.rc[23]) - NLARX1_U.r[23];
  a_tmp[24] = (NLARX1_DW.u6_1 - NLARX1_U.rc[24]) - NLARX1_U.r[24];
  a_tmp[25] = (NLARX1_DW.u6_2 - NLARX1_U.rc[25]) - NLARX1_U.r[25];
  a_tmp[26] = (NLARX1_DW.u6_3 - NLARX1_U.rc[26]) - NLARX1_U.r[26];
  a_tmp[27] = (NLARX1_DW.u6_4 - NLARX1_U.rc[27]) - NLARX1_U.r[27];
  a_tmp[28] = (NLARX1_DW.u7_1 - NLARX1_U.rc[28]) - NLARX1_U.r[28];
  a_tmp[29] = (NLARX1_DW.u7_2 - NLARX1_U.rc[29]) - NLARX1_U.r[29];
  a_tmp[30] = (NLARX1_DW.u7_3 - NLARX1_U.rc[30]) - NLARX1_U.r[30];
  a_tmp[31] = (NLARX1_DW.u7_4 - NLARX1_U.rc[31]) - NLARX1_U.r[31];
  a_tmp[32] = (NLARX1_DW.u8_1 - NLARX1_U.rc[32]) - NLARX1_U.r[32];
  a_tmp[33] = (NLARX1_DW.u8_2 - NLARX1_U.rc[33]) - NLARX1_U.r[33];
  a_tmp[34] = (NLARX1_DW.u8_3 - NLARX1_U.rc[34]) - NLARX1_U.r[34];
  a_tmp[35] = (NLARX1_DW.u8_4 - NLARX1_U.rc[35]) - NLARX1_U.r[35];
  a_tmp_0 = 0.0F;
  a_tmp_1 = 0.0F;
  for (i = 0; i < 36; i++) {
    a_tmp_0 += a_tmp[i] * NLARX1_U.L[i];
    a_tmp_2 = 0.0F;
    for (i_0 = 0; i_0 < 36; i_0++) {
      a_tmp_2 += NLARX1_U.Q[36 * i + i_0] * a_tmp[i_0];
    }

    a_tmp_1 += a_tmp_2 * NLARX1_U.bMat[i];
  }

  NLARX1_Y.y = (1.0F / ((real32_T)exp(-(a_tmp_1 + NLARX1_U.cVec)) + 1.0F) *
                NLARX1_U.aVec + (a_tmp_0 + NLARX1_U.d)) + NLARX1_U.oc;
  a_tmp[0] = (NLARX1_DW.y1_2 - NLARX1_U.rc_2[0]) - NLARX1_U.r_2[0];
  a_tmp[1] = (NLARX1_DW.y2_2 - NLARX1_U.rc_2[1]) - NLARX1_U.r_2[1];
  a_tmp[2] = (NLARX1_DW.y3_2 - NLARX1_U.rc_2[2]) - NLARX1_U.r_2[2];
  a_tmp[3] = (NLARX1_DW.y4_2 - NLARX1_U.rc_2[3]) - NLARX1_U.r_2[3];
  a_tmp[4] = (NLARX1_DW.u1_1 - NLARX1_U.rc_2[4]) - NLARX1_U.r_2[4];
  a_tmp[5] = (NLARX1_DW.u1_2 - NLARX1_U.rc_2[5]) - NLARX1_U.r_2[5];
  a_tmp[6] = (NLARX1_DW.u1_3 - NLARX1_U.rc_2[6]) - NLARX1_U.r_2[6];
  a_tmp[7] = (NLARX1_DW.u1_4 - NLARX1_U.rc_2[7]) - NLARX1_U.r_2[7];
  a_tmp[8] = (NLARX1_DW.u2_1 - NLARX1_U.rc_2[8]) - NLARX1_U.r_2[8];
  a_tmp[9] = (NLARX1_DW.u2_2 - NLARX1_U.rc_2[9]) - NLARX1_U.r_2[9];
  a_tmp[10] = (NLARX1_DW.u2_3 - NLARX1_U.rc_2[10]) - NLARX1_U.r_2[10];
  a_tmp[11] = (NLARX1_DW.u2_4 - NLARX1_U.rc_2[11]) - NLARX1_U.r_2[11];
  a_tmp[12] = (NLARX1_DW.u3_1 - NLARX1_U.rc_2[12]) - NLARX1_U.r_2[12];
  a_tmp[13] = (NLARX1_DW.u3_2 - NLARX1_U.rc_2[13]) - NLARX1_U.r_2[13];
  a_tmp[14] = (NLARX1_DW.u3_3 - NLARX1_U.rc_2[14]) - NLARX1_U.r_2[14];
  a_tmp[15] = (NLARX1_DW.u3_4 - NLARX1_U.rc_2[15]) - NLARX1_U.r_2[15];
  a_tmp[16] = (NLARX1_DW.u4_1 - NLARX1_U.rc_2[16]) - NLARX1_U.r_2[16];
  a_tmp[17] = (NLARX1_DW.u4_2 - NLARX1_U.rc_2[17]) - NLARX1_U.r_2[17];
  a_tmp[18] = (NLARX1_DW.u4_3 - NLARX1_U.rc_2[18]) - NLARX1_U.r_2[18];
  a_tmp[19] = (NLARX1_DW.u4_4 - NLARX1_U.rc_2[19]) - NLARX1_U.r_2[19];
  a_tmp[20] = (NLARX1_DW.u5_1 - NLARX1_U.rc_2[20]) - NLARX1_U.r_2[20];
  a_tmp[21] = (NLARX1_DW.u5_2 - NLARX1_U.rc_2[21]) - NLARX1_U.r_2[21];
  a_tmp[22] = (NLARX1_DW.u5_3 - NLARX1_U.rc_2[22]) - NLARX1_U.r_2[22];
  a_tmp[23] = (NLARX1_DW.u5_4 - NLARX1_U.rc_2[23]) - NLARX1_U.r_2[23];
  a_tmp[24] = (NLARX1_DW.u6_1 - NLARX1_U.rc_2[24]) - NLARX1_U.r_2[24];
  a_tmp[25] = (NLARX1_DW.u6_2 - NLARX1_U.rc_2[25]) - NLARX1_U.r_2[25];
  a_tmp[26] = (NLARX1_DW.u6_3 - NLARX1_U.rc_2[26]) - NLARX1_U.r_2[26];
  a_tmp[27] = (NLARX1_DW.u6_4 - NLARX1_U.rc_2[27]) - NLARX1_U.r_2[27];
  a_tmp[28] = (NLARX1_DW.u7_1 - NLARX1_U.rc_2[28]) - NLARX1_U.r_2[28];
  a_tmp[29] = (NLARX1_DW.u7_2 - NLARX1_U.rc_2[29]) - NLARX1_U.r_2[29];
  a_tmp[30] = (NLARX1_DW.u7_3 - NLARX1_U.rc_2[30]) - NLARX1_U.r_2[30];
  a_tmp[31] = (NLARX1_DW.u7_4 - NLARX1_U.rc_2[31]) - NLARX1_U.r_2[31];
  a_tmp[32] = (NLARX1_DW.u8_1 - NLARX1_U.rc_2[32]) - NLARX1_U.r_2[32];
  a_tmp[33] = (NLARX1_DW.u8_2 - NLARX1_U.rc_2[33]) - NLARX1_U.r_2[33];
  a_tmp[34] = (NLARX1_DW.u8_3 - NLARX1_U.rc_2[34]) - NLARX1_U.r_2[34];
  a_tmp[35] = (NLARX1_DW.u8_4 - NLARX1_U.rc_2[35]) - NLARX1_U.r_2[35];
  a_tmp_0 = 0.0F;
  a_tmp_1 = 0.0F;
  for (i = 0; i < 36; i++) {
    a_tmp_0 += a_tmp[i] * NLARX1_U.L_2[i];
    a_tmp_2 = 0.0F;
    for (i_0 = 0; i_0 < 36; i_0++) {
      a_tmp_2 += NLARX1_U.Q_2[36 * i + i_0] * a_tmp[i_0];
    }

    a_tmp_1 += a_tmp_2 * NLARX1_U.bMat_2[i];
  }

  NLARX1_Y.y_2 = (1.0F / ((real32_T)exp(-(a_tmp_1 + NLARX1_U.cVec_2)) + 1.0F) *
                  NLARX1_U.aVec_2 + (a_tmp_0 + NLARX1_U.d_2)) + NLARX1_U.oc_2;
  NLARX1_DW.y4 = NLARX1_DW.y3;
  NLARX1_DW.y3 = NLARX1_DW.y2;
  NLARX1_DW.y2 = NLARX1_DW.y1;
  NLARX1_DW.y1 = NLARX1_Y.y;
  NLARX1_DW.y4_2 = NLARX1_DW.y3_2;
  NLARX1_DW.y3_2 = NLARX1_DW.y2_2;
  NLARX1_DW.y2_2 = NLARX1_DW.y1_2;
  NLARX1_DW.y1_2 = NLARX1_Y.y_2;
  NLARX1_DW.u1_4 = NLARX1_DW.u1_3;
  NLARX1_DW.u1_3 = NLARX1_DW.u1_2;
  NLARX1_DW.u1_2 = NLARX1_DW.u1_1;
  NLARX1_DW.u1_1 = NLARX1_U.u1;
  NLARX1_DW.u2_4 = NLARX1_DW.u2_3;
  NLARX1_DW.u2_3 = NLARX1_DW.u2_2;
  NLARX1_DW.u2_2 = NLARX1_DW.u2_1;
  NLARX1_DW.u2_1 = NLARX1_U.u2;
  NLARX1_DW.u3_4 = NLARX1_DW.u3_3;
  NLARX1_DW.u3_3 = NLARX1_DW.u3_2;
  NLARX1_DW.u3_2 = NLARX1_DW.u3_1;
  NLARX1_DW.u3_1 = NLARX1_U.u3;
  NLARX1_DW.u4_4 = NLARX1_DW.u4_3;
  NLARX1_DW.u4_3 = NLARX1_DW.u4_2;
  NLARX1_DW.u4_2 = NLARX1_DW.u4_1;
  NLARX1_DW.u4_1 = NLARX1_U.u4;
  NLARX1_DW.u5_4 = NLARX1_DW.u5_3;
  NLARX1_DW.u5_3 = NLARX1_DW.u5_2;
  NLARX1_DW.u5_2 = NLARX1_DW.u5_1;
  NLARX1_DW.u5_1 = NLARX1_U.u5;
  NLARX1_DW.u6_4 = NLARX1_DW.u6_3;
  NLARX1_DW.u6_3 = NLARX1_DW.u6_2;
  NLARX1_DW.u6_2 = NLARX1_DW.u6_1;
  NLARX1_DW.u6_1 = NLARX1_U.u6;
  NLARX1_DW.u7_4 = NLARX1_DW.u7_3;
  NLARX1_DW.u7_3 = NLARX1_DW.u7_2;
  NLARX1_DW.u7_2 = NLARX1_DW.u7_1;
  NLARX1_DW.u7_1 = NLARX1_U.u7;
  NLARX1_DW.u8_4 = NLARX1_DW.u8_3;
  NLARX1_DW.u8_3 = NLARX1_DW.u8_2;
  NLARX1_DW.u8_2 = NLARX1_DW.u8_1;
  NLARX1_DW.u8_1 = NLARX1_U.u8;

  /* End of MATLAB Function: '<Root>/NLARX1' */
}

/* Model initialize function */
void NLARX1_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(NLARX1_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&NLARX1_DW, 0,
                sizeof(DW_NLARX1_T));

  /* external inputs */
  (void)memset(&NLARX1_U, 0, sizeof(ExtU_NLARX1_T));

  /* external outputs */
  (void)memset(&NLARX1_Y, 0, sizeof(ExtY_NLARX1_T));

  /* SystemInitialize for MATLAB Function: '<Root>/NLARX1' */
  NLARX1_DW.y1_not_empty = false;
  NLARX1_DW.y2_not_empty = false;
  NLARX1_DW.y3_not_empty = false;
  NLARX1_DW.y4_not_empty = false;
  NLARX1_DW.u1_1_not_empty = false;
  NLARX1_DW.u1_2_not_empty = false;
  NLARX1_DW.u1_3_not_empty = false;
  NLARX1_DW.u1_4_not_empty = false;
  NLARX1_DW.u2_1_not_empty = false;
  NLARX1_DW.u2_2_not_empty = false;
  NLARX1_DW.u2_3_not_empty = false;
  NLARX1_DW.u2_4_not_empty = false;
  NLARX1_DW.u3_1_not_empty = false;
  NLARX1_DW.u3_2_not_empty = false;
  NLARX1_DW.u3_3_not_empty = false;
  NLARX1_DW.u3_4_not_empty = false;
  NLARX1_DW.u4_1_not_empty = false;
  NLARX1_DW.u4_2_not_empty = false;
  NLARX1_DW.u4_3_not_empty = false;
  NLARX1_DW.u4_4_not_empty = false;
  NLARX1_DW.u5_1_not_empty = false;
  NLARX1_DW.u5_2_not_empty = false;
  NLARX1_DW.u5_3_not_empty = false;
  NLARX1_DW.u5_4_not_empty = false;
  NLARX1_DW.u6_1_not_empty = false;
  NLARX1_DW.u6_2_not_empty = false;
  NLARX1_DW.u6_3_not_empty = false;
  NLARX1_DW.u6_4_not_empty = false;
  NLARX1_DW.u7_1_not_empty = false;
  NLARX1_DW.u7_2_not_empty = false;
  NLARX1_DW.u7_3_not_empty = false;
  NLARX1_DW.u7_4_not_empty = false;
  NLARX1_DW.u8_1_not_empty = false;
  NLARX1_DW.u8_2_not_empty = false;
  NLARX1_DW.u8_3_not_empty = false;
  NLARX1_DW.u8_4_not_empty = false;
  NLARX1_DW.y1_2_not_empty = false;
  NLARX1_DW.y2_2_not_empty = false;
  NLARX1_DW.y3_2_not_empty = false;
  NLARX1_DW.y4_2_not_empty = false;
}

/* Model terminate function */
void NLARX1_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
