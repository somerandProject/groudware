// rea decompile_all
// name: FUN_007d88bc
// address: 0x7d88bc
// body: available
// range: 0x7d88bc-0x7d89af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d88bc(undefined8 *param_1,code *param_2)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  void *local_68;
  uint local_60;
  int local_5c;
  long local_58;
  undefined8 *local_50;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  void *local_30;
  uint local_28;
  
  (*param_2)(&local_68);
  local_30 = local_68;
  local_28 = local_60;
                    /* try { // try from 007d88e8 to 007d88f7 has its CatchHandler @ 007d89d0 */
  FUN_007d89fc(&local_58,&local_30);
                    /* try { // try from 007d8908 to 007d890b has its CatchHandler @ 007d89b0 */
  uVar1 = FUN_00652e7c(auStack_48 + *(long *)(local_58 + -0x18));
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  *param_1 = uVar1;
  if (local_60 != 0) {
    uVar4 = (long)(int)local_60 - 1;
    uVar3 = (uint)uVar4;
    local_60 = uVar3;
    (*(code *)**(undefined8 **)((long)local_68 + uVar4 * 0x40))();
    while (uVar3 != 0) {
      lVar2 = (long)(int)local_60;
      local_60 = (uint)(lVar2 + -1);
      (*(code *)**(undefined8 **)((long)local_68 + (lVar2 + -1) * 0x40))();
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
    }
  }
  if (local_5c != 0) {
    memset(local_68,0,(long)local_5c << 6);
  }
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  return;
}

