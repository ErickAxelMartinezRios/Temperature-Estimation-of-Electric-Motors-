/*
 * File: LPTN_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef LPTN_CA_H
#define LPTN_CA_H

/* preprocessor validation checks */
#include "LPTN_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_LPTN_HWRes;
extern CA_PWS_TestResults CA_LPTN_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_LPTN_ExpHW;
extern CA_HWImpl CA_LPTN_ActHW;

/* entry point function to run tests */
void LPTN_caRunTests(void);

#endif                                 /* LPTN_CA_H */
