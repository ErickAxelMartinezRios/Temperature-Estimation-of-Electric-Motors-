/*
 * File: HMSTONE_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef HMSTONE_CA_H
#define HMSTONE_CA_H

/* preprocessor validation checks */
#include "HMSTONE_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_HMSTONE_HWRes;
extern CA_PWS_TestResults CA_HMSTONE_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_HMSTONE_ExpHW;
extern CA_HWImpl CA_HMSTONE_ActHW;

/* entry point function to run tests */
void HMSTONE_caRunTests(void);

#endif                                 /* HMSTONE_CA_H */
