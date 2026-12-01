// rea decompile_all
// name: FUN_00777894
// address: 0x777894
// body: available
// range: 0x777894-0x777997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00777894(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined **local_b8;
  undefined8 uStack_b0;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  void *local_50;
  int local_48;
  int local_44;
  
  lVar1 = FUN_00c52b58();
  (**(code **)(**(long **)(lVar1 + 0x30) + 200))(&local_50);
  local_b8 = &PTR_FUN_013a97c0;
  uStack_b0 = 0;
                    /* try { // try from 007778d8 to 007778e3 has its CatchHandler @ 00777998 */
  FUN_007779d8(param_1,local_48,&local_b8);
  FUN_0126cb58(&local_b8);
  if (0 < local_48) {
    lVar1 = 0;
    uVar2 = 0;
    do {
                    /* try { // try from 00777918 to 0077791f has its CatchHandler @ 007779b8 */
      FUN_006d88a4(&local_b8,(long)local_50 + lVar1);
                    /* try { // try from 00777920 to 0077792f has its CatchHandler @ 007779a4 */
      FUN_00777aec(param_1,uVar2 & 0xffffffff,&local_b8);
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(auStack_60);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x118;
    } while ((long)uVar2 < (long)local_48);
  }
  FUN_00778060(&local_50);
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 * 0x118);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

