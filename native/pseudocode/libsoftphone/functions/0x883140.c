// rea decompile_all
// name: cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::CallLogEntry
// address: 0x883140
// body: available
// range: 0x883140-0x8832eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::CallLogEntry(Broadsoft::Xsi::CallLogEntry)
    */

void __thiscall
cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::CallLogEntry
          (CallLogEntry *this,long param_2)

{
  CallLogEntry *pCVar1;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  
  *(undefined8 **)(this + 0x70) = &theClass;
  *(undefined ***)(this + 0x78) = &PTR_FUN_013a97c0;
  *(undefined8 *)(this + 0x80) = 0;
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  pCVar1 = this + 0x68;
  *(undefined8 **)pCVar1 = &DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  *(CallLogEntry **)(this + 8) = pCVar1;
  *(CallLogEntry **)(this + 0x18) = pCVar1;
  *(undefined8 **)(this + 0x10) = &DAT_014558f8;
  *(undefined ***)pCVar1 = &PTR_LAB_013c6288;
  *(undefined ***)this = &PTR_LAB_013c6260;
  *(CallLogEntry **)(this + 0x28) = pCVar1;
  *(CallLogEntry **)(this + 0x38) = pCVar1;
  *(undefined8 **)(this + 0x20) = &DAT_01455940;
  *(CallLogEntry **)(this + 0x48) = pCVar1;
  *(CallLogEntry **)(this + 0x58) = pCVar1;
  *(undefined8 **)(this + 0x30) = &DAT_01455988;
  *(undefined8 **)(this + 0x40) = &DAT_014559d0;
  *(undefined8 **)(this + 0x50) = &DAT_01455a18;
  *(undefined8 **)(this + 0x60) = &DAT_01455a60;
                    /* try { // try from 00883234 to 0088325f has its CatchHandler @ 0088331c */
  FUN_0067d75c(this + 8,param_2);
  FUN_0067d75c(this + 0x18,param_2 + 0x10);
  FUN_0067d75c(this + 0x28,param_2 + 0x20);
  FUN_0067d75c(this + 0x38,param_2 + 0x30);
                    /* try { // try from 00883264 to 0088326b has its CatchHandler @ 00883318 */
  FUN_006eb9a0(&local_a0,param_2 + 0x40);
                    /* try { // try from 0088326c to 0088327b has its CatchHandler @ 00883300 */
  FUN_00883420(this + 0x48,&local_a0);
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
                    /* try { // try from 00883290 to 00883297 has its CatchHandler @ 008832fc */
  FUN_00882d9c(&local_a0,*(undefined4 *)(param_2 + 0x48));
                    /* try { // try from 00883298 to 008832a7 has its CatchHandler @ 008832ec */
  FUN_00883510(this + 0x58,&local_a0);
  FUN_012c2f94(&local_a0,&PTR_PTR_013c6078);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  return;
}

