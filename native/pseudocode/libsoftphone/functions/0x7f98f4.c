// rea decompile_all
// name: cz::acrobits::actionbutton::Condition::Condition
// address: 0x7f98f4
// body: available
// range: 0x7f98f4-0x7f9a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::actionbutton::Condition::Condition(Softphone::ActionButtons::Item::Condition) */

void __thiscall
cz::acrobits::actionbutton::Condition::Condition(Condition *this,long *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  lVar1 = param_2[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_2[2];
  lVar1 = *param_2;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_2[3];
  lVar1 = *(long *)(*(long *)this + -0x18);
  *(undefined8 **)(this + 0x10) = &DAT_0144b088;
  *(Condition **)(this + 8) = this + lVar1;
  *(Condition **)(this + 0x18) = this + *(long *)(*(long *)this + -0x18);
  *(undefined8 **)(this + 0x20) = &DAT_0144b0d0;
  local_88[0] = *param_3;
  FUN_0121c350(auStack_80,param_3 + 2,0,0x7fffffff);
                    /* try { // try from 007f9994 to 007f999f has its CatchHandler @ 007f9a14 */
  FUN_007f9a28(auStack_70,local_88);
                    /* try { // try from 007f99a0 to 007f99af has its CatchHandler @ 007f9a04 */
  FUN_007fa07c(this + 8,auStack_70);
  FUN_012c2f94(auStack_70,&PTR_PTR_013c0830);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  FUN_0121c4d4(auStack_80);
  FUN_0067d75c(this + 0x18,param_3 + 2);
  return;
}

