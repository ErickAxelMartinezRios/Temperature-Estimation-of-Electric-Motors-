/*
 * File: LPTNT4S_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef LPTNT4S_CA_H
#define LPTNT4S_CA_H

/* preprocessor validation checks */
#include "LPTNT4S_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_LPTNT4S_HWRes;
extern CA_PWS_TestResults CA_LPTNT4S_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_LPTNT4S_ExpHW;
extern CA_HWImpl CA_LPTNT4S_ActHW;

/* entry point function to run tests */
void LPTNT4S_caRunTests(void);

#endif                                 /* LPTNT4S_CA_H */
