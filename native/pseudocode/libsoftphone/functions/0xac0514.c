// rea decompile_all
// name: FUN_00ac0514
// address: 0xac0514
// body: available
// range: 0xac0514-0xac0627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac0514(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *local_60;
  int local_58;
  long local_50;
  int local_48;
  uint local_24;
  
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *param_1 = &PTR_FUN_013d6a40;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  plVar5 = (long *)*param_2;
  uVar2 = *(uint *)(plVar5 + 1);
  if (0 < (int)uVar2) {
    uVar3 = uVar2;
    while( true ) {
      local_24 = uVar3 - 1;
      local_60 = (undefined8 *)(*plVar5 + (ulong)local_24 * 8);
      local_58 = uVar2 - local_24;
      local_48 = uVar2 - uVar3;
      local_50 = *plVar5 + (ulong)uVar3 * 8;
      plVar4 = (long *)*local_60;
      FUN_00ac1870(&local_60,&local_50);
      *(int *)(plVar5 + 1) = (int)plVar5[1] + -1;
                    /* try { // try from 00ac05c4 to 00ac05cf has its CatchHandler @ 00ac0628 */
      plVar5 = (long *)FUN_00ac1298(param_1 + 3,&local_24);
      plVar1 = (long *)*plVar5;
      *plVar5 = (long)plVar4;
      if ((plVar1 != plVar4) && (plVar1 != (long *)0x0)) {
        (**(code **)(*plVar1 + 8))();
      }
      if ((int)local_24 < 1) break;
      plVar5 = (long *)*param_2;
      uVar2 = *(uint *)(plVar5 + 1);
      uVar3 = local_24;
    }
  }
  return;
}

