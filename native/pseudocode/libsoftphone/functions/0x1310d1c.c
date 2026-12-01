// rea decompile_all
// name: FUN_01310d1c
// address: 0x1310d1c
// body: available
// range: 0x1310d1c-0x1310df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01310d1c(undefined8 *param_1,int param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_48;
  
  *param_1 = &PTR_FUN_013ff2f0;
  FUN_01311a5c(param_1 + 1,param_4);
  plVar3 = param_1 + 0x10;
  *plVar3 = 0;
  param_1[0x11] = 0;
  if (0 < param_2) {
    do {
                    /* try { // try from 01310d7c to 01310d87 has its CatchHandler @ 01310e24 */
      (**(code **)**(undefined8 **)(param_3 + 0x28))
                (&local_48,*(undefined8 **)(param_3 + 0x28),param_1 + 1);
      iVar1 = *(int *)(param_1 + 0x11);
      if (iVar1 == *(int *)((long)param_1 + 0x8c)) {
                    /* try { // try from 01310d9c to 01310dab has its CatchHandler @ 01310df8 */
        FUN_013112e0(plVar3,(long)iVar1,0,local_48,1);
        iVar2 = *(int *)(param_1 + 0x11);
      }
      else {
        iVar2 = iVar1 + 1;
        *(undefined8 *)(param_1[0x10] + (long)iVar1 * 8) = local_48;
        *(int *)(param_1 + 0x11) = iVar2;
      }
      local_48 = 0xffffffffffffffff;
                    /* try { // try from 01310dd4 to 01310dd7 has its CatchHandler @ 01310e20 */
      FUN_01310e40(*(undefined8 *)(*plVar3 + (long)(iVar2 + -1) * 8));
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

