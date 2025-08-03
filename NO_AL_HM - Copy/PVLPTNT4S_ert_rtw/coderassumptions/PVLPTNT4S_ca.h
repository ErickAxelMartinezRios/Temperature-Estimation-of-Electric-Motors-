/*
 * File: PVLPTNT4S_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef PVLPTNT4S_CA_H
#define PVLPTNT4S_CA_H

/* preprocessor validation checks */
#include "PVLPTNT4S_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_PVLPTNT4S_HWRes;
extern CA_PWS_TestResults CA_PVLPTNT4S_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_PVLPTNT4S_ExpHW;
extern CA_HWImpl CA_PVLPTNT4S_ActHW;

/* entry point function to run tests */
void PVLPTNT4S_caRunTests(void);

#endif                                 /* PVLPTNT4S_CA_H */
