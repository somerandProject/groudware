// rea decompile_all
// name: FUN_011d689c
// address: 0x11d689c
// body: available
// range: 0x11d689c-0x11d6b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011d689c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  
  *param_1 = 0;
                    /* try { // try from 011d68c4 to 011d6ae3 has its CatchHandler @ 011d6b44 */
  uVar1 = FUN_011d6b6c();
  if (((((((uVar1 & 1) == 0) &&
         (uVar1 = FUN_011d6c70(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)) &&
        (uVar1 = FUN_011d6d74(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)) &&
       (((uVar1 = FUN_011d6e78(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
         (uVar1 = FUN_011d6f7c(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)) &&
        ((uVar1 = FUN_011d7080(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
         ((uVar1 = FUN_011d7184(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
          (uVar1 = FUN_011d7288(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)))))))) &&
      ((uVar1 = FUN_011d738c(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
       ((((((uVar1 = FUN_011d7490(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
            (uVar1 = FUN_011d7594(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)) &&
           (uVar1 = FUN_011d7698(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)) &&
          ((uVar1 = FUN_011d779c(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
           (uVar1 = FUN_011d78a0(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)))) &&
         ((uVar1 = FUN_011d79a4(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
          ((uVar1 = FUN_011d7aa8(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
           (uVar1 = FUN_011d7bac(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)))))) &&
        (uVar1 = FUN_011d7cb0(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)))))) &&
     (((uVar1 = FUN_011d7db4(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0 &&
       (uVar1 = FUN_011d7eb8(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)) &&
      (uVar1 = FUN_011d7fbc(param_1,param_2,param_3,param_4), (uVar1 & 1) == 0)))) {
    FUN_011d80c0(param_1,param_2,param_3,param_4);
  }
  if (*param_1 == 0) {
    plVar2 = operator_new(0x38);
    *plVar2 = (long)&PTR_LAB_013f6e48;
                    /* try { // try from 011d6af4 to 011d6b03 has its CatchHandler @ 011d6b34 */
    FUN_011e0bf4(plVar2 + 1,param_2,param_3,param_4);
    plVar3 = (long *)*param_1;
    *param_1 = (long)plVar2;
    if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x011d6b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}

