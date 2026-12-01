// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::queryEventsNative
// address: 0x85d6a8
// body: available
// range: 0x85d6a8-0x85d833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::queryEventsNative(ali::string
   const&) */

void cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
     queryEventsNative(string *param_1)

{
  undefined8 *in_x1;
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [16];
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  void *local_50;
  undefined8 local_48;
  void *local_40;
  undefined4 local_38;
  
  plVar4 = *(long **)(DAT_014693a0 + 0x9d0);
  FUN_0085ca64(auStack_c0,param_1 + 8);
                    /* try { // try from 0085d6e8 to 0085d6ef has its CatchHandler @ 0085d854 */
  FUN_00674d90(&local_70,auStack_a0);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_d0 = &DAT_002bc31a;
  if ((undefined4 *)*in_x1 != (undefined4 *)0x0) {
    local_d0 = (undefined4 *)*in_x1;
  }
  local_c8 = *(undefined4 *)(in_x1 + 1);
  local_58 = local_68;
                    /* try { // try from 0085d730 to 0085d743 has its CatchHandler @ 0085d844 */
  (**(code **)(*plVar4 + 0x50))(&local_50,plVar4,&local_60,&local_d0);
  local_40 = local_50;
  local_38 = (int)local_48;
                    /* try { // try from 0085d754 to 0085d75f has its CatchHandler @ 0085d834 */
  FUN_00863878();
  if ((int)local_48 != 0) {
    uVar3 = (long)(int)local_48 - 1;
    uVar2 = (uint)uVar3;
    local_48 = CONCAT44(local_48._4_4_,uVar2);
    (*(code *)**(undefined8 **)((long)local_50 + uVar3 * 0x80))();
    while (uVar2 != 0) {
      lVar1 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar1 + -1));
      (*(code *)**(undefined8 **)((long)local_50 + (lVar1 + -1) * 0x80))();
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 7);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_70);
  FUN_012c2f94(auStack_c0,&PTR_PTR_013c45c8);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  return;
}

