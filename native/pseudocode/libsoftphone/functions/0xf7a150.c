// rea decompile_all
// name: _INIT_551
// address: 0xf7a150
// body: available
// range: 0xf7a150-0xf7a287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_551(void)

{
  undefined1 auStack_50 [8];
  undefined8 local_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  FUN_00f7876c(auStack_50);
  DAT_0146b470 = 0;
  DAT_0146b478 = &PTR_FUN_013ef5a0;
  DAT_0146b468 = 0;
  local_40 = &PTR_FUN_013ef5a0;
  uStack_38 = local_48;
  DAT_0146b480 = local_48;
  DAT_0146b460 = &DAT_0146b468;
  FUN_00f787f0(&local_40);
  FUN_00f787f0(auStack_50);
  DAT_0146b458 = &PTR_FUN_013ef7e8;
  DAT_0146b488._0_2_ = 1;
  __cxa_atexit(FUN_00f79614,&DAT_0146b458,&PTR_LOOP_013a9710);
  FUN_00f786c8(auStack_50);
  DAT_0146b4a8 = 0;
  DAT_0146b4b0 = &PTR_FUN_013ef568;
  DAT_0146b4a0 = 0;
  local_40 = &PTR_FUN_013ef568;
  uStack_38 = local_48;
  DAT_0146b4b8 = local_48;
  DAT_0146b498 = &DAT_0146b4a0;
  FUN_00f787f0(&local_40);
  FUN_00f787f0(auStack_50);
  DAT_0146b490 = &PTR_FUN_013ef810;
  DAT_0146b4c0 = 1;
  __cxa_atexit(FUN_00f79704,&DAT_0146b490,&PTR_LOOP_013a9710);
  DAT_0146b4c8 = 0;
  FUN_00f7c318(&DAT_0146b4d0);
  __cxa_atexit(FUN_00f7c384,&DAT_0146b4d0,&PTR_LOOP_013a9710);
  return;
}

