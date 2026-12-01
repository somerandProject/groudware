// rea decompile_all
// name: cz::acrobits::softphone::message::data::StreamDeleteData::StreamDeleteData
// address: 0x8a9e84
// body: available
// range: 0x8a9e84-0x8a9fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::message::data::StreamDeleteData::StreamDeleteData(Softphone::Messaging::OutgoingTransport::StreamDeleteData
   const&) */

void __thiscall
cz::acrobits::softphone::message::data::StreamDeleteData::StreamDeleteData
          (StreamDeleteData *this,StreamDeleteData *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  StreamDeleteData *pSVar4;
  void *local_a0;
  undefined1 auStack_98 [56];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined8 *local_40;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  long local_28;
  
  local_a0 = *(void **)param_1;
  if (local_a0 != (void *)0x0) {
    *(int *)((long)local_a0 + 0x68) = *(int *)((long)local_a0 + 0x68) + 1;
  }
                    /* try { // try from 008a9eb4 to 008a9ebf has its CatchHandler @ 008a9fdc */
  FUN_006ce8b8(auStack_98,&local_a0);
                    /* try { // try from 008a9ec4 to 008a9edb has its CatchHandler @ 008a9fbc */
  FUN_008a9ff0(&local_40,&DAT_01458938,auStack_98,param_1[8]);
  *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x30) = local_38;
  *(long *)(this + 0x40) = local_28;
  if (local_28 != 0) {
    *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
  }
  local_40 = &DAT_013a97e0;
  *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_30);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  pvVar3 = local_a0;
  if (local_a0 != (void *)0x0) {
    if (*(int *)((long)local_a0 + 100) == 2) {
                    /* try { // try from 008a9f4c to 008a9f53 has its CatchHandler @ 008a9fb8 */
      FUN_0096bf10(local_a0);
    }
    iVar1 = *(int *)((long)pvVar3 + 0x68);
    iVar2 = iVar1 + -1;
    *(int *)((long)pvVar3 + 0x68) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      FUN_0096cc04(pvVar3);
      operator_delete(pvVar3);
    }
  }
  pSVar4 = this + 0x28;
  *(undefined ***)pSVar4 = &PTR_LAB_013c8208;
  *(undefined ***)this = &PTR_LAB_013c81e0;
  *(StreamDeleteData **)(this + 8) = pSVar4;
  *(undefined8 **)(this + 0x10) = &DAT_01458988;
  *(StreamDeleteData **)(this + 0x18) = pSVar4;
  *(undefined8 **)(this + 0x20) = &DAT_014589d0;
  return;
}

