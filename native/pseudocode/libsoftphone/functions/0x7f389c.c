// rea decompile_all
// name: cz::acrobits::actionbutton::ActionButtonItem::getConditions
// address: 0x7f389c
// body: available
// range: 0x7f389c-0x7f3a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::actionbutton::ActionButtonItem::getConditions() const */

void __thiscall cz::acrobits::actionbutton::ActionButtonItem::getConditions(ActionButtonItem *this)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [16];
  undefined **local_a8;
  undefined8 uStack_a0;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  void *local_60;
  uint local_58;
  int local_54;
  
  FUN_012a1534();
  FUN_008fab40(&local_60);
  local_a8 = &PTR_FUN_013a97c0;
  uStack_a0 = 0;
                    /* try { // try from 007f38dc to 007f38e7 has its CatchHandler @ 007f3a18 */
  FUN_007f3a70();
  FUN_0126cb58(&local_a8);
  if (0 < (int)local_58) {
    lVar4 = 0;
    lVar3 = 0;
    do {
      local_c0[0] = *(undefined4 *)((long)local_60 + lVar4);
                    /* try { // try from 007f3930 to 007f393f has its CatchHandler @ 007f3a4c */
      FUN_0121c350(auStack_b8,(undefined4 *)((long)local_60 + lVar4) + 2,0,0x7fffffff);
                    /* try { // try from 007f3940 to 007f394b has its CatchHandler @ 007f3a3c */
      Condition::Condition((Condition *)&local_a8,local_c0);
                    /* try { // try from 007f394c to 007f395b has its CatchHandler @ 007f3a24 */
      FUN_007f3b98();
      local_80 = &DAT_013a97e0;
      FUN_0126cb58(auStack_70);
      FUN_0121c4d4(auStack_b8);
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar3 < (int)local_58);
  }
  if (local_58 != 0) {
    uVar2 = (long)(int)local_58 - 1;
    uVar1 = (uint)uVar2;
    local_58 = uVar1;
    FUN_0121c4d4((long)local_60 + uVar2 * 0x18 + 8);
    while (uVar1 != 0) {
      lVar3 = (long)(int)local_58;
      local_58 = (uint)(lVar3 + -1);
      FUN_0121c4d4((long)local_60 + (lVar3 + -1) * 0x18 + 8);
      uVar1 = (int)uVar2 - 1;
      uVar2 = (ulong)uVar1;
    }
  }
  if (local_54 != 0) {
    memset(local_60,0,(long)local_54 * 0x18);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

