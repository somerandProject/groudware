// rea decompile_all
// name: FUN_00762884
// address: 0x762884
// body: available
// range: 0x762884-0x7629a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00762884(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_98 [24];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  uVar1 = *(undefined1 *)(param_2 + 0x28);
  uVar2 = *(undefined1 *)(param_2 + 0x29);
  uVar3 = *(undefined1 *)(param_2 + 0x2a);
  FUN_006936b4(auStack_98,param_2 + 0x30);
                    /* try { // try from 007628c0 to 007628e3 has its CatchHandler @ 007629a4 */
  FUN_007626f4(&local_60,&DAT_01440840,param_2 + 0x18,uVar1,uVar2,uVar3,auStack_98);
  param_1[0xb] = &DAT_013a97e0;
  param_1[0xc] = local_58;
  param_1[0xe] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_60 = &DAT_013a97e0;
  param_1[0xd] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_50);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  puVar4 = param_1 + 0xb;
  *puVar4 = &PTR_LAB_013ba378;
  *param_1 = &PTR_LAB_013ba350;
  param_1[1] = puVar4;
  param_1[2] = &DAT_01440890;
  param_1[3] = puVar4;
  param_1[4] = &DAT_014408d8;
  param_1[5] = puVar4;
  param_1[6] = &DAT_01440918;
  param_1[7] = puVar4;
  param_1[8] = &DAT_01440958;
  param_1[9] = puVar4;
  param_1[10] = &DAT_01440998;
  return;
}

