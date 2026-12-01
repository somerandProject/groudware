// rea decompile_all
// name: FUN_01224dd0
// address: 0x1224dd0
// body: available
// range: 0x1224dd0-0x122507b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01224dd0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined1 local_134 [4];
  undefined4 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 local_114 [4];
  undefined4 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  undefined4 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_140 = (undefined4 *)local_134;
  local_130 = (undefined4 *)local_124;
  local_120 = (undefined4 *)local_114;
  local_138 = 0;
  local_134[0] = 0;
  local_110 = (undefined4 *)local_104;
  local_128 = 0;
  local_100 = (undefined4 *)local_f4;
  local_124[0] = 0;
  local_118 = 0;
  local_f0 = (undefined4 *)local_e4;
  local_114[0] = 0;
  local_108 = 0;
  local_e0 = (undefined4 *)local_d4;
  local_d0 = (undefined4 *)local_c4;
  local_104[0] = 0;
  local_f8 = 0;
  local_b8 = *(undefined4 *)(param_1 + 1);
  local_f4[0] = 0;
  local_e8 = 0;
  local_e4[0] = 0;
  local_c0 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_c0 = (undefined4 *)*param_1;
  }
  local_d8 = 0;
  local_d4[0] = 0;
  local_c8 = 0;
  local_c4[0] = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  local_188 = 0;
  local_180 = 0;
  local_178 = 0;
  local_170 = 0;
  local_168 = 0;
  local_160 = 0;
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_b0 = (undefined4 *)0x0;
  local_a8 = 0;
  local_a0 = (undefined4 *)0x0;
  local_98 = 0;
  local_90 = (undefined4 *)0x0;
  local_88 = 0;
  local_80 = (undefined4 *)0x0;
  local_78 = 0;
  local_70 = (undefined4 *)0x0;
  local_68 = 0;
  local_60 = (undefined4 *)0x0;
  local_58 = 0;
  local_50 = (undefined4 *)0x0;
  local_48 = 0;
  local_40 = (undefined4 *)0x0;
  local_38 = 0;
  FUN_01223f28(&local_b0,&local_c0);
                    /* try { // try from 01224f1c to 0122501f has its CatchHandler @ 0122507c */
  FUN_012243a8(&local_140,&local_b0);
  uStack_1c8 = param_2[1];
  local_1d0 = *param_2;
  FUN_01223f28(&local_1c0,&local_1d0);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)*param_1 = 0;
  FUN_01224c18(&local_140,&local_1c0);
  local_a8 = local_138;
  local_b0 = &DAT_002bc31a;
  if (local_140 != (undefined4 *)0x0) {
    local_b0 = local_140;
  }
  local_98 = local_128;
  local_a0 = &DAT_002bc31a;
  if (local_130 != (undefined4 *)0x0) {
    local_a0 = local_130;
  }
  local_90 = &DAT_002bc31a;
  if (local_120 != (undefined4 *)0x0) {
    local_90 = local_120;
  }
  local_88 = local_118;
  local_80 = &DAT_002bc31a;
  if (local_110 != (undefined4 *)0x0) {
    local_80 = local_110;
  }
  local_78 = local_108;
  local_70 = &DAT_002bc31a;
  if (local_100 != (undefined4 *)0x0) {
    local_70 = local_100;
  }
  local_68 = local_f8;
  local_60 = &DAT_002bc31a;
  if (local_f0 != (undefined4 *)0x0) {
    local_60 = local_f0;
  }
  local_58 = local_e8;
  local_50 = &DAT_002bc31a;
  if (local_e0 != (undefined4 *)0x0) {
    local_50 = local_e0;
  }
  local_40 = &DAT_002bc31a;
  if (local_d0 != (undefined4 *)0x0) {
    local_40 = local_d0;
  }
  local_48 = local_d8;
  local_38 = local_c8;
  FUN_012244b0(param_1,&local_b0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_140);
  return 1;
}

