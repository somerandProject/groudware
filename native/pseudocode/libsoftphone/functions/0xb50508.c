// rea decompile_all
// name: FUN_00b50508
// address: 0xb50508
// body: available
// range: 0xb50508-0xb5064f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b50508(long *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined4 local_48;
  long *local_28;
  
  plVar1 = param_2 + 3;
  iVar2 = FUN_00b51490(plVar1);
  if ((iVar2 == (int)param_2[4]) ||
     (plVar3 = *(long **)(*plVar1 + (long)iVar2 * 0x18 + 0x10), plVar3 == (long *)0x0)) {
    local_50 = *param_3;
    local_48 = *(undefined4 *)(param_3 + 1);
    FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00b5058c to 00b50597 has its CatchHandler @ 00b506a0 */
    iVar2 = FUN_00b519d4(param_2 + 1,auStack_60);
    if (iVar2 == (int)param_2[2]) {
      FUN_0121c4d4(auStack_60);
    }
    else {
      lVar4 = *(long *)(param_2[1] + (long)iVar2 * 0x18 + 0x10);
      FUN_0121c4d4(auStack_60);
      if (lVar4 != 0) {
        (**(code **)(*param_2 + 0x30))(param_1,param_2,lVar4);
        if ((long *)*param_1 != (long *)0x0) {
                    /* try { // try from 00b505f4 to 00b505f7 has its CatchHandler @ 00b50678 */
          local_28 = (long *)(**(code **)(*(long *)*param_1 + 0x28))();
                    /* try { // try from 00b505fc to 00b5060b has its CatchHandler @ 00b50650 */
          FUN_00b506b4(plVar1,param_3,&local_28);
          if (local_28 == (long *)0x0) {
            return;
          }
          (**(code **)(*local_28 + 8))();
          return;
        }
        *param_1 = -1;
      }
    }
    *param_1 = 0;
  }
  else {
    lVar4 = (**(code **)(*plVar3 + 0x28))();
    *param_1 = lVar4;
  }
  return;
}

