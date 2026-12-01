// rea decompile_all
// name: FUN_010b4f70
// address: 0x10b4f70
// body: available
// range: 0x10b4f70-0x10b50d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b4f70(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  uVar5 = *param_4;
  *param_1 = &PTR_FUN_013f3528;
  lVar4 = param_4[1];
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[0xf] = uVar5;
  param_1[0x10] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  lVar4 = param_4[1];
  param_1[0x11] = *param_4;
  param_1[0x12] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
                    /* try { // try from 010b5024 to 010b502b has its CatchHandler @ 010b50d8 */
  puVar3 = operator_new(0x88);
  uVar5 = *param_3;
  uVar1 = *(undefined4 *)(param_3 + 1);
  uVar2 = *(undefined4 *)((long)param_3 + 0xc);
  *puVar3 = param_2;
  puVar3[1] = uVar5;
  uVar5 = param_3[2];
  lVar4 = param_3[3];
  *(undefined4 *)(puVar3 + 2) = uVar1;
  *(undefined4 *)((long)puVar3 + 0x14) = uVar2;
  puVar3[3] = uVar5;
  puVar3[4] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  lVar4 = param_3[5];
  puVar3[5] = param_3[4];
  puVar3[6] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(param_3 + 6);
  puVar3[8] = (long)puVar3 + 0x4c;
  puVar3[9] = 0;
  *(undefined4 *)(puVar3 + 10) = 0;
  *(undefined2 *)((long)puVar3 + 100) = 0;
  puVar3[0xd] = (long)puVar3 + 0x74;
  puVar3[0xe] = 0;
  uVar5 = *param_4;
  lVar4 = param_4[1];
  *(undefined8 *)((long)puVar3 + 0x5c) = 0;
  *(undefined8 *)((long)puVar3 + 0x54) = 0;
  puVar3[0xf] = uVar5;
  puVar3[0x10] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  param_1[0x15] = puVar3;
  return;
}

