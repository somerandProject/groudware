// rea decompile_all
// name: FUN_00748d1c
// address: 0x748d1c
// body: available
// range: 0x748d1c-0x748e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00748d1c(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_a0 [16];
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  void *local_50;
  int local_48;
  int local_44;
  
  lVar1 = FUN_00c52b58();
  (**(code **)(**(long **)(lVar1 + 0x10) + 0x50))(&local_50);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
                    /* try { // try from 00748d60 to 00748d6b has its CatchHandler @ 00748e30 */
  FUN_00748e70(param_1,local_48,&local_90);
  FUN_0126cb58(&local_90);
  if (0 < local_48) {
    uVar2 = 0;
    do {
                    /* try { // try from 00748da4 to 00748dab has its CatchHandler @ 00748e50 */
      FUN_006812a0(auStack_a0,*(undefined4 *)((long)local_50 + uVar2 * 4));
                    /* try { // try from 00748dac to 00748db7 has its CatchHandler @ 00748e4c */
      FUN_00681ff0(&local_90,auStack_a0);
                    /* try { // try from 00748db8 to 00748dc7 has its CatchHandler @ 00748e3c */
      FUN_00748f84(param_1,uVar2 & 0xffffffff,&local_90);
      FUN_012c2f94(&local_90,&PTR_PTR_013ad3f8);
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(auStack_60);
      uVar2 = uVar2 + 1;
    } while ((long)uVar2 < (long)local_48);
  }
  local_48 = 0;
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 << 2);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

