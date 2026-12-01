// rea decompile_all
// name: Softphone::IPC::MessageBuilderV2_0::buildLeaveRoomMessage
// address: 0x8c8648
// body: available
// range: 0x8c8648-0x8c87eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderV2_0::buildLeaveRoomMessage() */

void __thiscall Softphone::IPC::MessageBuilderV2_0::buildLeaveRoomMessage(MessageBuilderV2_0 *this)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *in_x8;
  undefined *puVar4;
  undefined4 uVar5;
  undefined *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  MessageBuilderBase::buildBaseMessage();
  if (((MessageType::LeaveRoom()::val & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&MessageType::LeaveRoom()::val), iVar1 != 0)) {
    DAT_01459568 = 5;
    MessageType::LeaveRoom()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::LeaveRoom()::val);
  }
  if (DAT_01459568 < 0x14) {
    puVar4 = (&PTR_s_HELLO_013c9be0)[(int)DAT_01459568];
    uVar5 = (&DAT_002ce248)[(int)DAT_01459568];
  }
  else {
    uVar5 = 3;
    puVar4 = &DAT_002873af;
  }
                    /* try { // try from 008c86b4 to 008c8707 has its CatchHandler @ 008c87fc */
  piVar2 = (int *)FUN_0073a84c(auStack_60,&Property::TYPE);
  if (*piVar2 != 1) {
    if (*piVar2 - 1U < 3) {
      FUN_01096c14(piVar2);
    }
    *piVar2 = 1;
    *(int **)(piVar2 + 2) = piVar2 + 5;
    piVar2[4] = 0;
    piVar2[5] = 0;
  }
  local_80 = puVar4;
  local_78 = uVar5;
  FUN_0121cc9c(piVar2 + 2,&local_80);
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  uStack_48 = 0;
                    /* try { // try from 008c8714 to 008c8757 has its CatchHandler @ 008c87ec */
  puVar3 = (undefined8 *)FUN_0121d138(&local_50,0x20,3);
  local_40 = &DAT_002bc31a;
  if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
    local_40 = (undefined4 *)*puVar3;
  }
  local_38 = *(undefined4 *)(puVar3 + 1);
  FUN_010992a8(&local_80,auStack_60,&local_40);
  FUN_0121c4d4(&local_50);
  *(undefined8 *)(in_x8 + 4) = 0;
  *in_x8 = 1;
  *(undefined4 **)(in_x8 + 2) = in_x8 + 5;
  FUN_0121cd54(in_x8 + 2,&local_80,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(&local_80);
  FUN_006772d4(auStack_60);
  return;
}

