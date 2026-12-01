// rea decompile_all
// name: cz::acrobits::actionbutton::Condition::Condition
// address: 0x7f9d1c
// body: available
// range: 0x7f9d1c-0x7f9e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::actionbutton::Condition::Condition(Softphone::ActionButtons::Item::Condition) */

void __thiscall
cz::acrobits::actionbutton::Condition::Condition(Condition *this,undefined4 *param_2)

{
  Condition *pCVar1;
  undefined4 local_98 [2];
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  long local_68;
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_006522f0(&local_80,&DAT_0144b038);
  *(long *)(this + 0x40) = local_68;
  *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x30) = local_78;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_80 = &DAT_013a97e0;
  *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_70);
  *(undefined8 **)(this + 0x10) = &DAT_0144b088;
  pCVar1 = this + 0x28;
  *(undefined ***)pCVar1 = &PTR_LAB_013c07c8;
  *(undefined ***)this = &PTR_LAB_013c07a0;
  *(Condition **)(this + 8) = pCVar1;
  *(Condition **)(this + 0x18) = pCVar1;
  *(undefined8 **)(this + 0x20) = &DAT_0144b0d0;
  local_98[0] = *param_2;
                    /* try { // try from 007f9df0 to 007f9dff has its CatchHandler @ 007f9e90 */
  FUN_0121c350(auStack_90,param_2 + 2,0,0x7fffffff);
                    /* try { // try from 007f9e00 to 007f9e0b has its CatchHandler @ 007f9e80 */
  FUN_007f9a28(&local_80,local_98);
                    /* try { // try from 007f9e0c to 007f9e1b has its CatchHandler @ 007f9e70 */
  FUN_007fa07c(this + 8,&local_80);
  FUN_012c2f94(&local_80,&PTR_PTR_013c0830);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  FUN_0121c4d4(auStack_90);
                    /* try { // try from 007f9e4c to 007f9e53 has its CatchHandler @ 007f9e6c */
  FUN_0067d75c(this + 0x18,param_2 + 2);
  return;
}

