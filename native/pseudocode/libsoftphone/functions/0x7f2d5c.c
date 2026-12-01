// rea decompile_all
// name: cz::acrobits::actionbutton::ActionButtonItem::ActionButtonItem
// address: 0x7f2d5c
// body: available
// range: 0x7f2d5c-0x7f2f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::actionbutton::ActionButtonItem::ActionButtonItem(ali::auto_ptr<Softphone::ActionButtons::Item>)
    */

void __thiscall
cz::acrobits::actionbutton::ActionButtonItem::ActionButtonItem
          (ActionButtonItem *this,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  undefined8 local_d0;
  long local_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [28];
  char local_44;
  
  local_d0 = 0;
  FUN_00727ea0(this,param_2 + 1,&local_d0);
  lVar3 = *param_2;
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_2[7];
  uVar2 = *param_3;
  *param_3 = 0;
                    /* try { // try from 007f2db4 to 007f2dc3 has its CatchHandler @ 007f2f74 */
  FUN_012a1420(this,uVar2,&LAB_007f8894);
  FUN_008fa774(&local_d0,*param_3);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  if (*(int *)(local_c8 + -4) != 0) {
    pvVar4 = (void *)(local_c8 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  if (local_44 != '\0') {
                    /* try { // try from 007f2e4c to 007f2e57 has its CatchHandler @ 007f2f70 */
    FUN_008fa774(&local_d0,*param_3);
                    /* try { // try from 007f2e58 to 007f2e5f has its CatchHandler @ 007f2f5c */
    pvVar4 = operator_new(0x660);
                    /* try { // try from 007f2e64 to 007f2e67 has its CatchHandler @ 007f2f4c */
    FUN_010a8a08();
                    /* try { // try from 007f2e70 to 007f2e77 has its CatchHandler @ 007f2f3c */
    FUN_00b5ce50((long)pvVar4 + 0x428,pvVar4,auStack_c0);
    *(undefined ***)((long)pvVar4 + 0x428) = &PTR_FUN_013da9b0;
                    /* try { // try from 007f2e8c to 007f2e9f has its CatchHandler @ 007f2f2c */
    FUN_012a1420(this,pvVar4,&LAB_007f88c0);
    FUN_0121c4d4(auStack_60);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_90);
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    if (*(int *)(local_c8 + -4) != 0) {
      iVar1 = FUN_013a0a00(0xffffffff,(void *)(local_c8 + -8));
      if (iVar1 == 1) {
        operator_delete__((void *)(local_c8 + -8));
      }
    }
  }
  return;
}

