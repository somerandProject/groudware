// rea decompile_all
// name: FUN_00cc1bfc
// address: 0xcc1bfc
// body: available
// range: 0xcc1bfc-0xcc1c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc1bfc(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 *local_40;
  undefined8 uStack_38;
  
  lVar1 = *param_2;
  *param_1 = lVar1;
  lVar2 = param_2[1];
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
    lVar1 = *param_1;
  }
  lVar2 = *(long *)(lVar1 + 0x20);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 00cc1c58 to 00cc1c6b has its CatchHandler @ 00cc1c9c */
  FUN_00cc1cc8(param_1 + 2,lVar2,lVar2 + 0x10,lVar2 + 0x40,&local_40,0,0,
               *(undefined8 *)(lVar1 + 0x28));
  FUN_0121c4d4(&local_40);
                    /* try { // try from 00cc1c78 to 00cc1c87 has its CatchHandler @ 00cc1cac */
  FUN_0121cf3c(param_1 + 0xe,0x800);
  FUN_00cc1e08(param_1);
  return;
}

