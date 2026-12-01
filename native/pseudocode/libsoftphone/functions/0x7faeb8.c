// rea decompile_all
// name: cz::acrobits::actionbutton::Action::Action
// address: 0x7faeb8
// body: available
// range: 0x7faeb8-0x7fb083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::actionbutton::Action::Action(Softphone::ActionButtons::Item::Action) */

void __thiscall cz::acrobits::actionbutton::Action::Action(Action *this,undefined4 *param_2)

{
  int iVar1;
  Action *pAVar2;
  void *pvVar3;
  undefined4 local_120 [2];
  long local_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [32];
  undefined8 *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_006522f0(&local_90,&DAT_0144b3e8);
  *(long *)(this + 0x40) = local_78;
  *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x30) = local_88;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_90 = &DAT_013a97e0;
  *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_80);
  pAVar2 = this + 0x28;
  *(undefined ***)pAVar2 = &PTR_LAB_013c0980;
  *(undefined ***)this = &PTR_LAB_013c0958;
  *(Action **)(this + 8) = pAVar2;
  *(undefined8 **)(this + 0x10) = &DAT_0144b438;
  *(Action **)(this + 0x18) = pAVar2;
  *(undefined8 **)(this + 0x20) = &DAT_0144b480;
  local_120[0] = *param_2;
  local_118 = *(long *)(param_2 + 2);
  if (*(int *)(local_118 + -4) != 0) {
    FUN_013a0a00(1,local_118 + -8);
  }
                    /* try { // try from 007fafac to 007fafaf has its CatchHandler @ 007fb0ac */
  FUN_007fb294(auStack_110,param_2 + 4);
                    /* try { // try from 007fafb0 to 007fafbb has its CatchHandler @ 007fb09c */
  FUN_007fab14(&local_90,local_120);
                    /* try { // try from 007fafbc to 007fafcb has its CatchHandler @ 007fb08c */
  FUN_007fb408(this + 8,&local_90);
  FUN_012c2f94(&local_90,&PTR_PTR_013c09e8);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  if (*(int *)(local_118 + -4) != 0) {
    pvVar3 = (void *)(local_118 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
                    /* try { // try from 007fb060 to 007fb067 has its CatchHandler @ 007fb084 */
  FUN_007fb634(this + 0x18,param_2 + 2);
  return;
}

