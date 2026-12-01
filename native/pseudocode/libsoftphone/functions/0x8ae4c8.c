// rea decompile_all
// name: Softphone::init<Softphone::Groundwire::AndroidContext>
// address: 0x8ae4c8
// body: available
// range: 0x8ae4c8-0x8ae597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* bool Softphone::init<Softphone::Groundwire::AndroidContext>(cz::acrobits::ali::Xml const&) */

bool Softphone::init<Softphone::Groundwire::AndroidContext>(Xml *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined1 auStack_88 [48];
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long *local_28;
  
  if ((*(char **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) == (char *)0x0) ||
     (**(char **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) != '\0')) {
    FUN_0122c3b8(auStack_88);
  }
  else {
    uVar2 = FUN_012a1534();
    FUN_0122c3d4(auStack_88,uVar2);
  }
                    /* try { // try from 008ae510 to 008ae517 has its CatchHandler @ 008ae5f4 */
  plVar3 = operator_new(8);
  uStack_30 = 0;
  local_28 = (long *)0x0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_31 = 0;
  uStack_40 = 0;
                    /* try { // try from 008ae52c to 008ae537 has its CatchHandler @ 008ae5c4 */
  FUN_008aee0c(plVar3,auStack_88,&local_50);
  if (local_28 != (long *)0x0) {
                    /* try { // try from 008ae548 to 008ae54f has its CatchHandler @ 008ae598 */
    (**(code **)(*local_28 + 0x18))(local_28,&local_50);
  }
                    /* try { // try from 008ae554 to 008ae55b has its CatchHandler @ 008ae59c */
  local_58 = plVar3;
  bVar1 = FUN_00c529f8(&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  local_58 = (long *)0xffffffffffffffff;
  FUN_0122c6f4(auStack_88);
  return (bool)(bVar1 & 1);
}

