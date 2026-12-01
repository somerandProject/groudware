// rea decompile_all
// name: GuiAndroidSoftphoneAppInterface::composeMessage
// address: 0x8e6b00
// body: available
// range: 0x8e6b00-0x8e6bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* GuiAndroidSoftphoneAppInterface::composeMessage(Softphone::EventHistory::EventPointer<Softphone::EventHistory::MessageEvent>)
    */

uint __thiscall
GuiAndroidSoftphoneAppInterface::composeMessage(GuiAndroidSoftphoneAppInterface *this,long *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  long *local_80;
  undefined1 auStack_78 [56];
  undefined8 *local_40;
  undefined1 auStack_30 [16];
  
  local_80 = (long *)*param_2;
  if (local_80 != (long *)0x0) {
    *(int *)((long)local_80 + 0xa4) = *(int *)((long)local_80 + 0xa4) + 1;
  }
                    /* try { // try from 008e6b2c to 008e6b37 has its CatchHandler @ 008e6bdc */
  FUN_006da0a0(auStack_78,&local_80);
                    /* try { // try from 008e6b3c to 008e6b47 has its CatchHandler @ 008e6bbc */
  uVar4 = cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::composeMessage
                    ((NativeGuiAndroidSoftphoneAppInterface *)(this + 8),auStack_78);
  local_40 = &DAT_013a97e0;
  FUN_0126cb58(auStack_30);
  plVar3 = local_80;
  if (local_80 != (long *)0x0) {
    if ((int)local_80[0x14] - 1U < 2) {
                    /* try { // try from 008e6b7c to 008e6b83 has its CatchHandler @ 008e6bb8 */
      FUN_0096ea60(local_80);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return uVar4 & 1;
}

