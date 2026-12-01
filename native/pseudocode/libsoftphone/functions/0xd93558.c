// rea decompile_all
// name: FUN_00d93558
// address: 0xd93558
// body: available
// range: 0xd93558-0xd9388f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d93558(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  int local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  int local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  int local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  int local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  int local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [104];
  undefined1 auStack_18 [8];
  
  FUN_0108be20(auStack_98);
  local_b8 = auStack_18;
  local_a0 = 4;
  local_b0 = 8;
  local_a8 = local_b8;
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,4,4);
  uStack_c8 = puVar1[1];
  local_d0 = *puVar1;
  FUN_0108bf14(auStack_98,&local_d0);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,*param_2,4);
  uStack_d8 = puVar1[1];
  local_e0 = *puVar1;
  FUN_0108bf14(auStack_98,&local_e0);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,param_2[4] - param_2[2],4);
  uStack_e8 = puVar1[1];
  local_f0 = *puVar1;
  FUN_0108bf14(auStack_98,&local_f0);
  local_100 = *(undefined8 *)(param_2 + 2);
  local_f8 = param_2[4] - (int)local_100;
  FUN_0108bf14(auStack_98,&local_100);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,param_2[8] - param_2[6],4);
  uStack_108 = puVar1[1];
  local_110 = *puVar1;
  FUN_0108bf14(auStack_98,&local_110);
  local_120 = *(undefined8 *)(param_2 + 6);
  local_118 = param_2[8] - (int)local_120;
  FUN_0108bf14(auStack_98,&local_120);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,param_2[0xc] - param_2[10],4);
  uStack_128 = puVar1[1];
  local_130 = *puVar1;
  FUN_0108bf14(auStack_98,&local_130);
  local_140 = *(undefined8 *)(param_2 + 10);
  local_138 = param_2[0xc] - (int)local_140;
  FUN_0108bf14(auStack_98,&local_140);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,param_2[0x10] - param_2[0xe],4);
  uStack_148 = puVar1[1];
  local_150 = *puVar1;
  FUN_0108bf14(auStack_98,&local_150);
  local_160 = *(undefined8 *)(param_2 + 0xe);
  local_158 = param_2[0x10] - (int)local_160;
  FUN_0108bf14(auStack_98,&local_160);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,param_2[0x14] - param_2[0x12],4);
  uStack_168 = puVar1[1];
  local_170 = *puVar1;
  FUN_0108bf14(auStack_98,&local_170);
  local_180 = *(undefined8 *)(param_2 + 0x12);
  local_178 = param_2[0x14] - (int)local_180;
  FUN_0108bf14(auStack_98,&local_180);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,local_b0,4);
  uStack_188 = puVar1[1];
  local_190 = *puVar1;
  FUN_0108bf14(auStack_98,&local_190);
  puVar1 = (undefined8 *)FUN_0104a744(&local_b8,0,*(undefined8 *)(param_2 + 0x16),8);
  uStack_198 = puVar1[1];
  local_1a0 = *puVar1;
  FUN_0108bf14(auStack_98,&local_1a0);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,local_b0,4);
  uStack_1a8 = puVar1[1];
  local_1b0 = *puVar1;
  FUN_0108bf14(auStack_98,&local_1b0);
  puVar1 = (undefined8 *)FUN_0104a744(&local_b8,0,*(undefined8 *)(param_2 + 0x18),8);
  uStack_1b8 = puVar1[1];
  local_1c0 = *puVar1;
  FUN_0108bf14(auStack_98,&local_1c0);
  puVar1 = (undefined8 *)FUN_0104a664(&local_a8,0,local_b0,4);
  uStack_1c8 = puVar1[1];
  local_1d0 = *puVar1;
  FUN_0108bf14(auStack_98,&local_1d0);
  puVar1 = (undefined8 *)FUN_0104a744(&local_b8,0,*(undefined8 *)(param_2 + 0x1a),8);
  uStack_1d8 = puVar1[1];
  local_1e0 = *puVar1;
  FUN_0108bf14(auStack_98,&local_1e0);
  FUN_0108d0a8(param_1,auStack_98);
  FUN_0108be68(auStack_98);
  return;
}

