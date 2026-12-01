// rea decompile_all
// name: FUN_01199788
// address: 0x1199788
// body: available
// range: 0x1199788-0x119986b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01199788(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 local_50;
  int local_48;
  
  puVar4 = operator_new(0x58);
  *puVar4 = &PTR_LAB_013b4b08;
  FUN_0109b820(puVar4 + 1);
  uVar1 = *param_2;
  lVar5 = param_2[1];
  *puVar4 = &PTR_LAB_013f5e58;
  puVar4[3] = uVar1;
  puVar4[4] = lVar5;
  if (lVar5 != 0) {
    FUN_013a0a00(1,lVar5 + 8);
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *param_3 = 0;
  lVar5 = param_3[2];
  puVar4[5] = uVar1;
  puVar4[6] = uVar2;
  puVar4[7] = lVar5;
  if (lVar5 != 0) {
    FUN_013a0a00(1,lVar5 + 8);
  }
  local_48 = *(int *)(param_3 + 5);
  uVar3 = *(undefined4 *)(param_3 + 3);
  local_50 = param_3[4];
  puVar4[9] = 0;
  *(undefined4 *)(puVar4 + 8) = uVar3;
  puVar4[10] = 0;
  if (0 < local_48) {
                    /* try { // try from 01199844 to 0119984f has its CatchHandler @ 0119986c */
    FUN_0118b734(puVar4 + 9,&local_50);
  }
  *param_1 = puVar4;
  return;
}

