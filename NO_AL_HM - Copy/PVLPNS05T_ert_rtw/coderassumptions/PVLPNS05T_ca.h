/*
 * File: PVLPNS05T_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef PVLPNS05T_CA_H
#define PVLPNS05T_CA_H

/* preprocessor validation checks */
#include "PVLPNS05T_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_PVLPNS05T_HWRes;
extern CA_PWS_TestResults CA_PVLPNS05T_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_PVLPNS05T_ExpHW;
extern CA_HWImpl CA_PVLPNS05T_ActHW;

/* entry point function to run tests */
void PVLPNS05T_caRunTests(void);

#endif                                 /* PVLPNS05T_CA_H */
