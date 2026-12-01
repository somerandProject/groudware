// rea decompile_all
// name: cz::acrobits::softphone::message::data::MsgDeleteData::operator.cast.to.MsgDeleteData
// address: 0x8a929c
// body: available
// range: 0x8a929c-0x8a9403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::message::data::MsgDeleteData::operator
   Softphone::Messaging::OutgoingTransport::MsgDeleteData() const */

void __thiscall
cz::acrobits::softphone::message::data::MsgDeleteData::operator_cast_to_MsgDeleteData
          (MsgDeleteData *this)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *in_x8;
  long *plVar7;
  undefined1 auStack_a0 [56];
  undefined8 *local_68;
  undefined1 auStack_58 [16];
  long *local_48;
  
  FUN_0089ea84(auStack_a0,this + 8);
                    /* try { // try from 008a92c8 to 008a92cf has its CatchHandler @ 008a940c */
  plVar4 = (long *)FUN_012a18cc(auStack_a0);
  if (plVar4 == (long *)0x0) {
    plVar7 = (long *)0x0;
  }
  else {
    *(int *)((long)plVar4 + 0xa4) = *(int *)((long)plVar4 + 0xa4) + 2;
    plVar7 = plVar4;
  }
  local_48 = plVar4;
                    /* try { // try from 008a9300 to 008a932b has its CatchHandler @ 008a9414 */
  lVar5 = FUN_006b5b9c(this + 0x18);
  if (lVar5 == -1) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_006b5b9c(this + 0x18);
  }
  bVar3 = FUN_00677928(this + 0x28);
  *in_x8 = plVar7;
  if (plVar7 == (long *)0x0) {
    in_x8[1] = uVar6;
    *(byte *)(in_x8 + 2) = bVar3 & 1;
  }
  else {
    lVar5 = plVar7[0x14];
    iVar1 = *(int *)((long)plVar7 + 0xa4);
    in_x8[1] = uVar6;
    *(byte *)(in_x8 + 2) = bVar3 & 1;
    *(int *)((long)plVar7 + 0xa4) = iVar1 + 1;
    if ((int)lVar5 - 1U < 2) {
                    /* try { // try from 008a9358 to 008a935f has its CatchHandler @ 008a9408 */
      FUN_0096ea60(plVar7);
    }
    iVar1 = *(int *)((long)plVar7 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar7 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  if (plVar4 != (long *)0x0) {
    if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 008a93a8 to 008a93af has its CatchHandler @ 008a9404 */
      FUN_0096ea60(plVar4);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  local_68 = &DAT_013a97e0;
  FUN_0126cb58(auStack_58);
  return;
}

