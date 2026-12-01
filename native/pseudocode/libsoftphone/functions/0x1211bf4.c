// rea decompile_all
// name: FUN_01211bf4
// address: 0x1211bf4
// body: available
// range: 0x1211bf4-0x1211d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01211bf4(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined1 *local_1a0;
  undefined8 local_198;
  long lStack_190;
  undefined8 local_188;
  long lStack_180;
  undefined8 local_178;
  long lStack_170;
  undefined8 local_168;
  long lStack_160;
  undefined8 local_158;
  long lStack_150;
  undefined8 local_148;
  long lStack_140;
  undefined8 local_138;
  long lStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 uStack_100;
  long local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long lStack_d0;
  undefined8 local_c8;
  long lStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lStack_190 = (long)&local_188 + 4;
  local_38 = 0;
  local_1a0 = (undefined1 *)((long)&local_198 + 4);
  local_b8 = 0;
  lStack_180 = (long)&local_178 + 4;
  local_c8 = 0;
  uStack_f0 = 0;
  local_128 = 0;
  local_198 = 0;
  lStack_170 = (long)&local_168 + 4;
  local_188 = 0;
  lStack_160 = (long)&local_158 + 4;
  local_178 = 0;
  lStack_150 = (long)&local_148 + 4;
  local_168 = 0;
  lStack_140 = (long)&local_138 + 4;
  local_158 = 0;
  lStack_130 = (long)&local_128 + 4;
  local_148 = 0;
  local_108 = (long)&uStack_100 + 4;
  local_138 = 0;
  local_f8 = (long)&uStack_f0 + 4;
  local_118 = 0;
  uStack_120 = 0;
  uStack_110 = 0;
  uStack_100 = 0;
  lStack_d0 = (long)&local_c8 + 4;
  lStack_c0 = (long)&local_b8 + 4;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  uStack_50 = 0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  uStack_1a8 = param_2[1];
  local_1b0 = *param_2;
  local_d8 = 0;
  uStack_a0 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_60 = &LAB_0120c494;
                    /* try { // try from 01211d08 to 01211d13 has its CatchHandler @ 01211d48 */
  uVar1 = FUN_01211d5c(&local_1a0,&local_1b0);
  if ((uVar1 & 1) != 0) {
    FUN_0120c228(param_1,&local_1a0);
  }
  FUN_00d2e524(&local_1a0);
  return uVar1 & 1;
}

