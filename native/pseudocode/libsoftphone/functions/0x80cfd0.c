// rea decompile_all
// name: cz::acrobits::content::CallHandler::call
// address: 0x80cfd0
// body: available
// range: 0x80cfd0-0x80d0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::content::CallHandler::call(cz::acrobits::libsoftphone::event::CallEvent,
   ali::string, cz::acrobits::libsoftphone::data::DialAction) */

uint __thiscall
cz::acrobits::content::CallHandler::call
          (undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined4 *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined4 *local_58;
  undefined4 local_50;
  long *local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  plVar4 = *(long **)(DAT_014693a0 + 0x7e8);
  local_48 = (long *)FUN_012a18cc(param_2);
  if (local_48 != (long *)0x0) {
    *(int *)((long)local_48 + 0xa4) = *(int *)((long)local_48 + 0xa4) + 1;
  }
  local_50 = *(undefined4 *)(param_3 + 1);
  local_58 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_58 = (undefined4 *)*param_3;
  }
                    /* try { // try from 0080d03c to 0080d043 has its CatchHandler @ 0080d114 */
  FUN_00674d90(&local_78,param_4 + 8);
  local_40 = &DAT_002bc31a;
  if (local_78 != (undefined4 *)0x0) {
    local_40 = local_78;
  }
  local_38 = local_70;
                    /* try { // try from 0080d05c to 0080d067 has its CatchHandler @ 0080d104 */
  FUN_0121c414(auStack_68,&local_40);
                    /* try { // try from 0080d070 to 0080d083 has its CatchHandler @ 0080d0f4 */
  uVar3 = (**(code **)(*plVar4 + 0x18))(plVar4,&local_48,&local_58,auStack_68);
  FUN_0121c4d4(auStack_68);
  FUN_0121c4d4(&local_78);
  plVar4 = local_48;
  if (local_48 != (long *)0x0) {
    if ((int)local_48[0x14] - 1U < 2) {
                    /* try { // try from 0080d0b0 to 0080d0b7 has its CatchHandler @ 0080d0f0 */
      FUN_0096ea60(local_48);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return uVar3 & 1;
}

