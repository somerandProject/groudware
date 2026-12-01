// rea decompile_all
// name: FUN_00b4c1e0
// address: 0xb4c1e0
// body: available
// range: 0xb4c1e0-0xb4c2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4c1e0(undefined8 *param_1,long *param_2,byte param_3)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined1 auStack_38 [8];
  
  plVar2 = (long *)*param_2;
  lVar3 = param_2[1];
  *param_1 = &PTR_LAB_013da250;
  plVar4 = param_1 + 1;
  *plVar4 = (long)plVar2;
  param_1[2] = lVar3;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
    plVar2 = (long *)*plVar4;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  *(byte *)((long)param_1 + 0x1d) = param_3 & 1;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
                    /* try { // try from 00b4c25c to 00b4c283 has its CatchHandler @ 00b4c2e0 */
  if ((plVar2 != (long *)0x0) && (lVar3 = (**(code **)(*plVar2 + 0x10))(), lVar3 != 0)) {
    plVar2 = (long *)(**(code **)(*(long *)*plVar4 + 0x10))();
    (**(code **)(*plVar2 + 0x10))(plVar2,0);
                    /* try { // try from 00b4c288 to 00b4c2c7 has its CatchHandler @ 00b4c2dc */
    FUN_00b58a58(auStack_38,*plVar4);
    bVar1 = FUN_00b58a60(auStack_38,param_1 + 4);
    *(byte *)((long)param_1 + 0x1c) = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      plVar2 = (long *)(**(code **)(*(long *)*plVar4 + 0x10))();
      (**(code **)(*plVar2 + 0x10))(plVar2,param_1[7]);
    }
  }
  return;
}

