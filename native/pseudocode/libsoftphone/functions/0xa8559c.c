// rea decompile_all
// name: FUN_00a8559c
// address: 0xa8559c
// body: available
// range: 0xa8559c-0xa8571b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8559c(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  long local_40;
  long *local_38;
  undefined4 local_14;
  
  lVar1 = param_1 + 0x11b8;
  local_14 = param_3;
  plVar3 = (long *)FUN_00a8575c(lVar1,&local_14);
  local_40 = *plVar3;
  local_38 = (long *)plVar3[1];
  if (local_38 != (long *)0x0) {
    FUN_013a0a00(1,local_38 + 1);
  }
  local_70 = CONCAT44(local_70._4_4_,local_14);
                    /* try { // try from 00a855f0 to 00a8562f has its CatchHandler @ 00a85748 */
  puVar4 = (undefined8 *)FUN_00a8575c(lVar1,&local_70);
  *(undefined8 *)*puVar4 = 0;
  FUN_00a860b0(lVar1,&local_70);
  if ((*(char *)(param_2 + 0x10) != '\0') &&
     (puVar4 = *(undefined8 **)(param_1 + 0x11b0), puVar4 != (undefined8 *)0x0)) {
    (**(code **)*puVar4)(puVar4,param_2);
  }
  lVar1 = local_40;
  local_48 = (long *)0x0;
  plVar3 = *(long **)(local_40 + 0x38);
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00a85654 to 00a8565b has its CatchHandler @ 00a85744 */
    local_48 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_70);
    if (local_48 != (long *)0x0) {
                    /* try { // try from 00a8566c to 00a85673 has its CatchHandler @ 00a85734 */
      (**(code **)*local_48)(local_48,param_2);
      plVar3 = *(long **)(lVar1 + 0x38);
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 00a85698 to 00a8569b has its CatchHandler @ 00a85720 */
        (**(code **)(*plVar3 + 0x18))(plVar3,lVar1 + 0x10);
        *(undefined8 *)(lVar1 + 0x38) = 0;
      }
      if (local_48 != (long *)0x0) {
                    /* try { // try from 00a856b0 to 00a856b7 has its CatchHandler @ 00a8571c */
        (**(code **)(*local_48 + 0x18))(local_48,&local_70);
      }
    }
  }
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar2 == 1)) {
                    /* try { // try from 00a856dc to 00a856e3 has its CatchHandler @ 00a85730 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return;
}

