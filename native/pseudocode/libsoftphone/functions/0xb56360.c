// rea decompile_all
// name: FUN_00b56360
// address: 0xb56360
// body: available
// range: 0xb56360-0xb56477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b56360(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long local_58 [4];
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long *local_28;
  
  plVar3 = *(long **)(param_3 + 0x28);
  if (plVar3 != (long *)0x0) {
    plVar6 = (long *)(param_1 + 8);
    plVar4 = (long *)*plVar6;
    uVar5 = (ulong)*(uint *)(param_1 + 0x10);
    if (0 < (int)*(uint *)(param_1 + 0x10)) {
      do {
        if (*plVar4 == param_2) {
          return;
        }
        plVar4 = plVar4 + 7;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    local_28 = (long *)0x0;
    local_58[2] = 0;
    local_58[1] = 0;
    uStack_38 = 0;
    local_58[3] = 0;
    local_31 = 0;
    uStack_30 = 0;
    local_58[0] = param_2;
    local_28 = (long *)(**(code **)(*plVar3 + 8))(plVar3,local_58 + 1);
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == *(int *)(param_1 + 0x14)) {
                    /* try { // try from 00b563e8 to 00b563f7 has its CatchHandler @ 00b5647c */
      FUN_00b57010(plVar6,(long)iVar1,0,local_58);
      if (local_28 != (long *)0x0) {
                    /* try { // try from 00b56410 to 00b56413 has its CatchHandler @ 00b56478 */
        (**(code **)(*local_28 + 0x18))(local_28,local_58 + 1);
      }
    }
    else {
      plVar3 = (long *)(*plVar6 + (long)iVar1 * 0x38);
      *plVar3 = local_58[0];
      plVar3[4] = 0;
      plVar3[3] = 0;
      *(undefined8 *)((long)plVar3 + 0x27) = 0;
      plVar3[2] = 0;
      plVar3[1] = 0;
      plVar3[6] = 0;
      if (local_28 != (long *)0x0) {
                    /* try { // try from 00b56454 to 00b56457 has its CatchHandler @ 00b5647c */
        lVar2 = (**(code **)(*local_28 + 0x10))();
        plVar3[6] = lVar2;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  return;
}

