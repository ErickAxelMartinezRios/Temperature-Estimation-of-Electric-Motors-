/*
 * File: LPTNS5T_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef LPTNS5T_CA_H
#define LPTNS5T_CA_H

/* preprocessor validation checks */
#include "LPTNS5T_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_LPTNS5T_HWRes;
extern CA_PWS_TestResults CA_LPTNS5T_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_LPTNS5T_ExpHW;
extern CA_HWImpl CA_LPTNS5T_ActHW;

/* entry point function to run tests */
void LPTNS5T_caRunTests(void);

#endif                                 /* LPTNS5T_CA_H */
