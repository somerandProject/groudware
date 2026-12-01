// rea decompile_all
// name: FUN_00853d74
// address: 0x853d74
// body: available
// range: 0x853d74-0x853ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00853d74(long *param_1,uint param_2,undefined8 param_3,ChimeMeetingAttendee *param_4)

{
  int iVar1;
  long *plVar2;
  ChimeMeetingAttendee *this;
  long *plVar3;
  int iVar4;
  long lVar5;
  long local_68;
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    cz::acrobits::softphone::chime::data::ChimeMeetingAttendee::ChimeMeetingAttendee
              ((ChimeMeetingAttendee *)(*param_1 + (long)(int)param_2 * 0x28),param_4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    cz::acrobits::softphone::chime::data::ChimeMeetingAttendee::ChimeMeetingAttendee
              ((ChimeMeetingAttendee *)&local_68,param_4);
    this = (ChimeMeetingAttendee *)(*param_1 + (long)(int)param_1[1] * 0x28);
                    /* try { // try from 00853de8 to 00853deb has its CatchHandler @ 00853ed8 */
    cz::acrobits::softphone::chime::data::ChimeMeetingAttendee::ChimeMeetingAttendee
              (this,this + -0x28);
    lVar5 = param_1[1];
    iVar1 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar4 = (int)lVar5 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar4) {
        iVar4 = iVar1;
      }
      if (iVar4 != 0) {
        lVar5 = *param_1 + (long)iVar4 * 0x28;
        do {
          plVar3 = (long *)(lVar5 + (long)(int)(param_2 + 1) * 0x28 + -0x28);
          plVar2 = (long *)(lVar5 + (long)(int)param_2 * 0x28 + -0x28);
                    /* try { // try from 00853e64 to 00853e67 has its CatchHandler @ 00853edc */
          FUN_0127a5f4((long)plVar3 + *(long *)(*plVar3 + -0x18),
                       (long)plVar2 + *(long *)(*plVar2 + -0x18));
          iVar4 = iVar4 + -1;
          lVar5 = lVar5 + -0x28;
        } while (iVar4 != 0);
      }
    }
    plVar3 = (long *)(*param_1 + (long)(int)param_2 * 0x28);
                    /* try { // try from 00853ea4 to 00853ea7 has its CatchHandler @ 00853ed8 */
    FUN_0127a5f4((long)plVar3 + *(long *)(*plVar3 + -0x18),
                 (long)&local_68 + *(long *)(local_68 + -0x18));
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
  }
  return;
}

