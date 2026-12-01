// rea decompile_all
// name: cz::acrobits::actionbutton::Action::Action
// address: 0x7fa93c
// body: available
// range: 0x7fa93c-0x7faabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::actionbutton::Action::Action(Softphone::ActionButtons::Item::Action) */

void __thiscall
cz::acrobits::actionbutton::Action::Action(Action *this,long *param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  undefined4 local_100 [2];
  long local_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  lVar2 = param_2[1];
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_2[2];
  lVar2 = *param_2;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_2[3];
  lVar2 = *(long *)(*(long *)this + -0x18);
  *(undefined8 **)(this + 0x10) = &DAT_0144b438;
  *(Action **)(this + 8) = this + lVar2;
  *(Action **)(this + 0x18) = this + *(long *)(*(long *)this + -0x18);
  *(undefined8 **)(this + 0x20) = &DAT_0144b480;
  local_100[0] = *param_3;
  lVar2 = *(long *)(param_3 + 2);
  if (*(int *)(lVar2 + -4) != 0) {
    FUN_013a0a00(1,lVar2 + -8);
  }
  local_f8 = lVar2;
                    /* try { // try from 007fa9e4 to 007fa9e7 has its CatchHandler @ 007faadc */
  FUN_007fb294(auStack_f0,param_3 + 4);
                    /* try { // try from 007fa9e8 to 007fa9f3 has its CatchHandler @ 007faacc */
  FUN_007fab14(auStack_70,local_100);
                    /* try { // try from 007fa9f4 to 007faa03 has its CatchHandler @ 007faabc */
  FUN_007fb408(this + 8,auStack_70);
  FUN_012c2f94(auStack_70,&PTR_PTR_013c09e8);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  if (*(int *)(local_f8 + -4) != 0) {
    pvVar3 = (void *)(local_f8 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  FUN_007fb634(this + 0x18,param_3 + 2);
  return;
}

