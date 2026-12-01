// rea decompile_all
// name: cz::acrobits::content::CallHandler::callActionSheetConfig
// address: 0x80ceb8
// body: available
// range: 0x80ceb8-0x80cfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::content::CallHandler::callActionSheetConfig(ali::string,
   cz::acrobits::libsoftphone::event::RemoteUser, bool, bool) */

void cz::acrobits::content::CallHandler::callActionSheetConfig
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  long *local_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [16];
  
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_90 = (undefined4 *)*param_3;
  }
  local_88 = *(undefined4 *)(param_3 + 1);
  plVar4 = *(long **)(DAT_014693a0 + 0x7e8);
  uVar3 = FUN_012a15a4(param_4);
  (**(code **)(*plVar4 + 0x50))(auStack_80,plVar4,&local_90,uVar3,param_5,param_6);
                    /* try { // try from 0080cf38 to 0080cf43 has its CatchHandler @ 0080cfbc */
  FUN_0068cb4c(param_1,auStack_80);
  FUN_0068d2c4(auStack_40);
  FUN_0121c4d4(auStack_58);
  FUN_0121c4d4(auStack_68);
  if (local_70 != (long *)0x0) {
    if ((int)local_70[0x14] - 1U < 2) {
                    /* try { // try from 0080cf74 to 0080cf7b has its CatchHandler @ 0080cfb8 */
      FUN_0096ea60(local_70);
    }
    iVar1 = *(int *)((long)local_70 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)local_70 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*local_70 + 8))(local_70);
    }
  }
  FUN_0121c4d4(auStack_80);
  return;
}

