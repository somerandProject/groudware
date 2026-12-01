// rea decompile_all
// name: FUN_01237200
// address: 0x1237200
// body: available
// range: 0x1237200-0x12372a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_01237200(double *param_1,short *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  int local_50;
  int iStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  
  uVar2 = *(undefined8 *)(param_2 + 2);
  auVar3._0_4_ = (int)(short)uVar2;
  auVar3._4_4_ = (int)(short)((ulong)uVar2 >> 0x10);
  auVar3._8_4_ = (int)(short)((ulong)uVar2 >> 0x20);
  auVar3._12_4_ = (int)(short)((ulong)uVar2 >> 0x30);
  local_48 = 0;
  local_50 = param_2[1] + -1;
  iStack_4c = *param_2 + -0x76c;
  auVar3 = NEON_rev64(auVar3,4);
  auVar3 = NEON_ext(auVar3,auVar3,8,1);
  local_40 = 0xffffffff;
  uStack_58 = auVar3._8_8_;
  local_60 = auVar3._0_8_;
  lVar1 = FUN_0132fdd0(&local_60);
  *param_1 = (double)lVar1 + -978307200.0 +
             (double)((long)param_2[6] * 0xf424000000000 >> 0x20) / 1000000000.0;
  return param_1;
}

