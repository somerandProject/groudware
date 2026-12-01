// rea decompile_all
// name: FUN_01102b68
// address: 0x1102b68
// body: available
// range: 0x1102b68-0x1102cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01102b68(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  undefined **local_78;
  long lStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined3 uStack_54;
  undefined ***local_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  long *local_18;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    plVar3 = operator_new(0x10);
    local_40 = "ipv4only.arpa";
    local_38 = 0xd;
                    /* try { // try from 01102ba8 to 01102baf has its CatchHandler @ 01102ce4 */
    lVar4 = FUN_0121b4a8(&local_40);
    *plVar3 = lVar4;
    plVar3[1] = 0;
    local_78 = &PTR_LAB_013f43a0;
    local_50 = &local_78;
    local_58 = 0;
    uStack_54 = 0;
    local_68 = &LAB_01102e08;
    uStack_60 = 0;
                    /* try { // try from 01102be0 to 01102bf3 has its CatchHandler @ 01102cc8 */
    lStack_70 = param_1;
    local_48 = plVar3;
    FUN_01102cf8(&local_18,param_1,&local_48,&local_78);
    plVar3 = local_18;
    local_18 = (long *)0x0;
    plVar5 = *(long **)(param_1 + 0x70);
    *(long **)(param_1 + 0x70) = plVar3;
    if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
      if (local_18 != (long *)0x0) {
        (**(code **)(*local_18 + 8))();
      }
    }
    local_18 = (long *)0xffffffffffffffff;
    if (local_50 != (undefined ***)0x0) {
                    /* try { // try from 01102c48 to 01102c4f has its CatchHandler @ 01102cc4 */
      (*(code *)(*local_50)[3])(local_50,&local_78);
      local_50 = (undefined ***)0x0;
    }
    plVar3 = local_48;
    if (local_48 != (long *)0x0) {
      if (*(int *)(*local_48 + -4) != 0) {
        pvVar6 = (void *)(*local_48 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar2 == 1) {
          operator_delete__(pvVar6);
        }
      }
      operator_delete(plVar3);
    }
    uVar1 = 1;
    if (*(long *)(param_1 + 0x70) == 0) {
      uVar1 = 2;
    }
    local_48 = (long *)0xffffffffffffffff;
    FUN_01103094(param_1,uVar1);
  }
  return;
}

