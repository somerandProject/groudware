// rea decompile_all
// name: FUN_011ad9f0
// address: 0x11ad9f0
// body: available
// range: 0x11ad9f0-0x11adbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ad9f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *local_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined4 local_158;
  undefined8 auStack_90 [6];
  
  uVar3 = *param_3;
  puVar1 = param_1 + 6;
  param_1[1] = param_3[1];
  *param_1 = uVar3;
  uVar3 = *param_4;
  param_1[3] = param_4[1];
  param_1[2] = uVar3;
  uVar3 = *param_5;
  param_1[5] = param_5[1];
  param_1[4] = uVar3;
  puVar4 = (undefined8 *)*param_2;
  uVar2 = *(undefined4 *)(param_2 + 1);
  FUN_0108d820(puVar1);
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  local_160 = puVar4;
  local_158 = uVar2;
  FUN_00d259d0(puVar1,&local_160);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
                    /* try { // try from 011ada94 to 011adb43 has its CatchHandler @ 011adbdc */
  FUN_011add94(param_1);
  FUN_0108da5c(auStack_90,puVar1);
  uVar3 = FUN_0108d8d4(puVar1);
  local_158 = 0x80;
  local_160 = param_1 + 0x20;
  FUN_01087284(uVar3,&local_160);
  FUN_0108d820(&local_160);
  uStack_188 = 0x80;
  local_190 = param_1 + 0x30;
  FUN_01087284(&local_160,&local_190);
  uStack_188 = 0x30;
  local_190 = auStack_90;
  FUN_01087284(&local_160,&local_190);
  FUN_0108da5c(&local_190,&local_160);
  FUN_0108d984(&local_160);
  local_158 = 0x30;
  param_1[0x41] = CONCAT44(uStack_184,uStack_188);
  param_1[0x40] = local_190;
  param_1[0x43] = uStack_178;
  param_1[0x42] = uStack_180;
  param_1[0x45] = uStack_168;
  param_1[0x44] = local_170;
  local_160 = param_1 + 0x40;
  FUN_01087284(puVar1,&local_160);
  FUN_011add94(param_1);
  FUN_0108da5c(auStack_90,puVar1);
  uVar3 = FUN_0108d8d4(puVar1);
  local_158 = 0x80;
  local_160 = param_1 + 0x20;
  FUN_01087284(uVar3,&local_160);
  FUN_0108d820(&local_160);
  uStack_188 = 0x80;
  local_190 = param_1 + 0x30;
  FUN_01087284(&local_160,&local_190);
  uStack_188 = 0x30;
  local_190 = auStack_90;
  FUN_01087284(&local_160,&local_190);
  FUN_0108da5c(&local_190,&local_160);
  FUN_0108d984(&local_160);
  param_1[0x47] = CONCAT44(uStack_184,uStack_188);
  param_1[0x46] = local_190;
  param_1[0x49] = uStack_178;
  param_1[0x48] = uStack_180;
  param_1[0x4b] = uStack_168;
  param_1[0x4a] = local_170;
  return;
}

