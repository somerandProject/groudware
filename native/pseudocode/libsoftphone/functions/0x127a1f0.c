// rea decompile_all
// name: FUN_0127a1f0
// address: 0x127a1f0
// body: available
// range: 0x127a1f0-0x127a303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0127a1f0(undefined8 *param_1,undefined8 param_2,long *param_3,undefined1 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined **local_50;
  long local_48;
  
  puVar3 = operator_new(0x98);
  uVar4 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_48 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  uVar2 = *param_4;
  uVar1 = *param_5;
  local_50 = &PTR_FUN_013a97c0;
  *puVar3 = &PTR_FUN_013f7f40;
  puVar3[4] = uVar4;
  puVar3[6] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  puVar3[5] = &PTR_FUN_013a97c0;
  puVar3[2] = &PTR_LAB_013b99d0;
  puVar3[3] = &PTR_LAB_013b99f8;
  puVar3[1] = &PTR_FUN_013b99a8;
  *(undefined1 *)(puVar3 + 7) = uVar2;
                    /* try { // try from 0127a2b4 to 0127a2b7 has its CatchHandler @ 0127a304 */
  FUN_012792cc(puVar3 + 8,uVar1);
  *param_1 = puVar3;
  *(undefined1 *)((long)puVar3 + 0x97) = 1;
  *(undefined8 *)((long)puVar3 + 0x8f) = 0;
  *(undefined8 *)((long)puVar3 + 0x87) = 0;
  puVar3[0x10] = 0;
  puVar3[0xf] = 0;
  puVar3[0xe] = 0;
  puVar3[0xd] = 0;
  FUN_0126cb58(&local_50);
  return;
}

