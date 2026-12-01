// rea decompile_all
// name: cz::acrobits::softphone::chime::data::FieldChange::FieldChange
// address: 0x834ec8
// body: available
// range: 0x834ec8-0x834fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::FieldChange::FieldChange(Softphone::Conferencing::FieldChange
   const&) */

void __thiscall
cz::acrobits::softphone::chime::data::FieldChange::FieldChange
          (FieldChange *this,FieldChange *param_1)

{
  long in_x2;
  long lVar1;
  undefined **local_a0;
  undefined **local_98;
  undefined8 *local_90;
  undefined **local_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [40];
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  undefined **local_30;
  undefined8 uStack_28;
  
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
  lVar1 = *(long *)(*(long *)this + -0x18);
  *(undefined8 **)(this + 0x10) = &DAT_01450648;
  *(FieldChange **)(this + 8) = this + lVar1;
  *(FieldChange **)(this + 0x18) = this + *(long *)(*(long *)this + -0x18);
  *(undefined8 **)(this + 0x20) = &DAT_01450690;
  FUN_0067d75c();
  local_90 = &DAT_014a2be8;
  local_88 = &PTR_FUN_013a97c0;
  uStack_80 = 0;
  local_30 = &PTR_FUN_013a97c0;
  uStack_28 = 0;
  FUN_0126cb58(&local_30);
  local_a0 = &PTR_LAB_013aba80;
  local_98 = &PTR_LAB_013abaa8;
                    /* try { // try from 00834f80 to 00834f8b has its CatchHandler @ 00834ff4 */
  FUN_012937a8(auStack_78,in_x2 + 0x10,&local_a0);
                    /* try { // try from 00834f8c to 00834f9b has its CatchHandler @ 00834fd4 */
  FUN_00835d20(this + 0x18,auStack_78);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
  return;
}

