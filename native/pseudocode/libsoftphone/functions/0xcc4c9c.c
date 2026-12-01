// rea decompile_all
// name: FUN_00cc4c9c
// address: 0xcc4c9c
// body: available
// range: 0xcc4c9c-0xcc4d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc4c9c(undefined8 param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 auStack_68 [8];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  FUN_00a09f14(auStack_68);
                    /* try { // try from 00cc4cb8 to 00cc4ccf has its CatchHandler @ 00cc4d7c */
  FUN_01202668(&local_30,0);
  lVar1 = FUN_01181944(auStack_68,&local_30);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
                    /* try { // try from 00cc4ce8 to 00cc4cf7 has its CatchHandler @ 00cc4d6c */
  puVar2 = (undefined8 *)FUN_0121cf68(&local_60,0x10,0);
  local_30 = *puVar2;
  local_28 = *(undefined4 *)(puVar2 + 1);
  local_40 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
  local_38 = 0x3e;
                    /* try { // try from 00cc4d20 to 00cc4d2f has its CatchHandler @ 00cc4d68 */
  FUN_01202890(auStack_50,&local_30,lVar1 + 4,&local_40);
  FUN_0121cd54(param_1,&local_60,0,0x7fffffff);
  FUN_0121c4d4(&local_60);
  FUN_00a0c3a4(auStack_68);
  return param_1;
}

