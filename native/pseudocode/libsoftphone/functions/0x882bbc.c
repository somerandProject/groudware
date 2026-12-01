// rea decompile_all
// name: cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::CallLogEntry
// address: 0x882bbc
// body: available
// range: 0x882bbc-0x882d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::CallLogEntry(Broadsoft::Xsi::CallLogEntry)
    */

void __thiscall
cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::CallLogEntry
          (CallLogEntry *this,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_80 [24];
  undefined8 *local_68;
  undefined8 *local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  lVar1 = param_2[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_2[2];
  lVar1 = *param_2;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_2[3];
  lVar2 = *(long *)this;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x10) = &DAT_014558f8;
  *(CallLogEntry **)(this + 8) = this + lVar1;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x20) = &DAT_01455940;
  *(CallLogEntry **)(this + 0x18) = this + lVar1;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x30) = &DAT_01455988;
  *(CallLogEntry **)(this + 0x28) = this + lVar1;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x40) = &DAT_014559d0;
  *(CallLogEntry **)(this + 0x38) = this + lVar1;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x50) = &DAT_01455a18;
  *(CallLogEntry **)(this + 0x48) = this + lVar1;
  *(CallLogEntry **)(this + 0x58) = this + *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x60) = &DAT_01455a60;
  FUN_0067d75c(this + 8,param_3);
  FUN_0067d75c(this + 0x18,param_3 + 0x10);
  FUN_0067d75c(this + 0x28,param_3 + 0x20);
  FUN_0067d75c(this + 0x38,param_3 + 0x30);
                    /* try { // try from 00882cd4 to 00882cdb has its CatchHandler @ 00882d98 */
  FUN_006eb9a0(auStack_80,param_3 + 0x40);
                    /* try { // try from 00882cdc to 00882ceb has its CatchHandler @ 00882d74 */
  FUN_00883420(this + 0x48,auStack_80);
  local_68 = &DAT_013a97e0;
  FUN_0126cb58(auStack_58);
                    /* try { // try from 00882d08 to 00882d0f has its CatchHandler @ 00882d70 */
  FUN_00882d9c(auStack_80,*(undefined4 *)(param_3 + 0x48));
                    /* try { // try from 00882d10 to 00882d1f has its CatchHandler @ 00882d5c */
  FUN_00883510(this + 0x58,auStack_80);
  FUN_012c2f94(auStack_80,&PTR_PTR_013c6078);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

