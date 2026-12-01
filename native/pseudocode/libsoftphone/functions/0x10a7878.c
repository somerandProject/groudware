// rea decompile_all
// name: FUN_010a7878
// address: 0x10a7878
// body: available
// range: 0x10a7878-0x10a796f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a7878(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  long *local_38;
  undefined8 local_18;
  
  local_38 = (long *)*param_3;
  *param_3 = 0;
  plVar2 = *(long **)(param_4 + 0x28);
  local_48 = (long *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 010a78c4 to 010a78cb has its CatchHandler @ 010a7974 */
    local_48 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_70);
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
                    /* try { // try from 010a78e0 to 010a78fb has its CatchHandler @ 010a797c */
  uVar3 = (**(code **)(**(long **)(param_2 + 0xf0) + 0x10))();
  FUN_010af67c(&local_18,uVar3,param_2,&local_38,&local_70,uVar3);
  *param_1 = local_18;
  if (local_48 != (long *)0x0) {
                    /* try { // try from 010a7914 to 010a791b has its CatchHandler @ 010a7970 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  plVar2 = local_38;
  if (local_38 != (long *)0x0) {
    if (*(int *)(*local_38 + -4) != 0) {
      pvVar4 = (void *)(*local_38 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar1 == 1) {
        operator_delete__(pvVar4);
      }
    }
    operator_delete(plVar2);
  }
  return;
}

