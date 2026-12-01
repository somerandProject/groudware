// rea decompile_all
// name: FUN_00f5ec08
// address: 0xf5ec08
// body: available
// range: 0xf5ec08-0xf5ed27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5ed24 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f5ec08(long *param_1,long param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 *__s;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  size_t __size;
  
  puVar2 = operator_new(0x18);
  *puVar2 = &PTR_LAB_013ed4c0;
  puVar2[1] = 0;
  puVar2[2] = (long)(int)param_4;
  if (param_4 == 0) {
    *puVar2 = &PTR_LAB_013eb858;
  }
  else {
    __size = (long)(int)param_4 << 2;
    __s = malloc(__size);
    puVar2[1] = __s;
    memset(__s,0,__size);
    *puVar2 = &PTR_LAB_013eb858;
    if (0 < (int)param_4) {
      uVar5 = (ulong)param_3;
      uVar4 = (ulong)param_4;
      do {
        if (*(ulong *)(param_2 + 0x10) <= uVar5) {
          uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5ecfc to 00f5ed0f has its CatchHandler @ 00f5ed28 */
          FUN_00f1a31c(uVar3,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar3,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        uVar1 = (**(code **)(*param_1 + 0x30))
                          (param_1,*(undefined8 *)(*(long *)(param_2 + 8) + uVar5 * 8));
        *__s = uVar1;
        uVar4 = uVar4 - 1;
        uVar5 = uVar5 + 1;
        __s = __s + 1;
      } while (uVar4 != 0);
    }
  }
  return puVar2;
}

