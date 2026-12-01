// rea decompile_all
// name: cz::acrobits::softphone::message::data::MsgDeleteData::MsgDeleteData
// address: 0x8a8f44
// body: available
// range: 0x8a8f44-0x8a908b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::message::data::MsgDeleteData::MsgDeleteData(Softphone::Messaging::OutgoingTransport::MsgDeleteData
   const&) */

void __thiscall
cz::acrobits::softphone::message::data::MsgDeleteData::MsgDeleteData
          (MsgDeleteData *this,MsgDeleteData *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  MsgDeleteData *pMVar4;
  long *local_a0;
  undefined1 auStack_98 [56];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined8 *local_40;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  long local_28;
  
  local_a0 = *(long **)param_1;
  if (local_a0 != (long *)0x0) {
    *(int *)((long)local_a0 + 0xa4) = *(int *)((long)local_a0 + 0xa4) + 1;
  }
                    /* try { // try from 008a8f74 to 008a8f7f has its CatchHandler @ 008a90b0 */
  FUN_006da0a0(auStack_98,&local_a0);
                    /* try { // try from 008a8f88 to 008a8f9f has its CatchHandler @ 008a9090 */
  FUN_008a90c4(&local_40,&DAT_01458720,auStack_98,*(undefined8 *)(param_1 + 8),param_1[0x10]);
  *(undefined8 **)(this + 0x38) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x40) = local_38;
  *(long *)(this + 0x50) = local_28;
  if (local_28 != 0) {
    *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
  }
  local_40 = &DAT_013a97e0;
  *(undefined ***)(this + 0x48) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_30);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  plVar3 = local_a0;
  if (local_a0 != (long *)0x0) {
    if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 008a9014 to 008a901b has its CatchHandler @ 008a908c */
      FUN_0096ea60(local_a0);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  pMVar4 = this + 0x38;
  *(undefined ***)pMVar4 = &PTR_LAB_013c8130;
  *(undefined ***)this = &PTR_LAB_013c8108;
  *(MsgDeleteData **)(this + 8) = pMVar4;
  *(undefined8 **)(this + 0x20) = &DAT_014587b8;
  *(MsgDeleteData **)(this + 0x28) = pMVar4;
  *(undefined8 **)(this + 0x10) = &DAT_01458770;
  *(MsgDeleteData **)(this + 0x18) = pMVar4;
  *(undefined8 **)(this + 0x30) = &DAT_014587f8;
  return;
}

