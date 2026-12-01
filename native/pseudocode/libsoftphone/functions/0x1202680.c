// rea decompile_all
// name: FUN_01202680
// address: 0x1202680
// body: available
// range: 0x1202680-0x1202737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01202680(undefined8 *param_1)

{
  int *local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  int local_34;
  
  do {
    uStack_110 = 4;
    local_118 = &local_34;
    FUN_012022b4(&local_118);
  } while (local_34 == 0);
  FUN_01202458(&local_118);
  param_1[0x19] = uStack_50;
  param_1[0x18] = local_58;
  param_1[0x1b] = uStack_40;
  param_1[0x1a] = local_48;
  param_1[0x11] = uStack_90;
  param_1[0x10] = local_98;
  param_1[0x13] = uStack_80;
  param_1[0x12] = local_88;
  param_1[0x15] = uStack_70;
  param_1[0x14] = local_78;
  param_1[0x17] = uStack_60;
  param_1[0x16] = local_68;
  param_1[9] = uStack_d0;
  param_1[8] = local_d8;
  param_1[0xb] = uStack_c0;
  param_1[10] = local_c8;
  param_1[0xd] = uStack_b0;
  param_1[0xc] = local_b8;
  param_1[0xf] = uStack_a0;
  param_1[0xe] = local_a8;
  *(undefined4 *)(param_1 + 0x1c) = local_38;
  param_1[1] = CONCAT44(uStack_10c,uStack_110);
  *param_1 = local_118;
  param_1[3] = uStack_100;
  param_1[2] = local_108;
  param_1[5] = uStack_f0;
  param_1[4] = local_f8;
  param_1[7] = uStack_e0;
  param_1[6] = local_e8;
  *(undefined4 *)((long)param_1 + 0xec) = 1;
  return;
}

