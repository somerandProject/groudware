// rea decompile_all
// name: FUN_00bcf184
// address: 0xbcf184
// body: available
// range: 0xbcf184-0xbcf2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcf184(undefined8 param_1)

{
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined4 local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_e0 = 0;
  local_e8 = local_dc;
  local_dc[0] = 0;
  local_d0 = 0;
  local_cc[0] = 0;
  local_d8 = local_cc;
  local_c0 = 0;
  local_bc[0] = 0;
  local_c8 = local_bc;
  local_b0 = 0;
  local_ac[0] = 0;
  local_b8 = local_ac;
  local_a8 = 0;
  local_98 = 0;
  local_a0 = local_94;
  local_94[0] = 0;
  local_88 = 0;
  local_90 = local_84;
  local_84[0] = 0;
  local_78 = 0;
  local_80 = local_74;
  local_74[0] = 0;
  local_68 = 0;
  local_70 = local_64;
  local_64[0] = 0;
  local_58 = 0;
  local_60 = local_54;
  local_54[0] = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_38 = 2;
                    /* try { // try from 00bcf240 to 00bcf24b has its CatchHandler @ 00bcf2b0 */
  FUN_00923ce4(param_1,1,&local_e8);
  FUN_006b7208(&local_30);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b8);
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(&local_e8);
  return;
}

