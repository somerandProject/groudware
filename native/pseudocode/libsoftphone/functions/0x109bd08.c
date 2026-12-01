// rea decompile_all
// name: FUN_0109bd08
// address: 0x109bd08
// body: available
// range: 0x109bd08-0x109becb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0109bd08(double param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  
  dVar3 = ABS(param_1);
  if (15.0 <= dVar3) {
    dVar4 = -15.0 / dVar3 + 1.0;
    dVar1 = exp(dVar3);
    dVar1 = dVar1 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * 0.0002023821945835647 + 0.00847490358080155)
                                      + 0.07629241821600588) + 0.1947452015979746) +
                    0.119227374812067);
    dVar3 = SQRT(dVar3) *
            (dVar4 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * 1.52983578240045e-06 +
                                                0.0006450448095075585) + 0.02261671093400046) +
                              0.1938352806477617) + 0.4866115913196384) + 0.2962898424533095);
  }
  else {
    param_1 = param_1 * param_1;
    dVar3 = 225.0 - param_1;
    dVar1 = param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (
                                                  param_1 * (param_1 * (param_1 * (param_1 * (
                                                  param_1 * 5.498556929587117e-30 +
                                                  1.124884061857506e-26) + 1.378948246502109e-23) +
                                                  1.166898488777214e-20) + 7.209167098020555e-18) +
                                                  3.301093025084127e-15) + 1.115830108455192e-12) +
                                                  2.733894920915608e-10) + 4.700912200921704e-08) +
                                                  5.395676869878828e-06) + 0.000382699355994036) +
                                 0.01478980363444585) + 0.2466405579426905) + 0.9999999999999997;
    dVar3 = dVar3 * (dVar3 * (dVar3 * (dVar3 * 8.965900179621208e-13 + 2.369902034785866e-09) +
                             2.792125684538934e-06) + 0.001702205745042606) + 0.4463598170691436;
  }
  auVar2._0_8_ = dVar1 / dVar3;
  auVar2._8_8_ = 0;
  return auVar2;
}

