// rea decompile_all
// name: FUN_00dda380
// address: 0xdda380
// body: available
// range: 0xdda380-0xdda517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dda380(long param_1,undefined8 *param_2)

{
  uint uVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  void *local_48;
  long *local_28;
  
  plVar5 = (long *)(param_1 + 0x590);
  uVar1 = *(uint *)(param_1 + 0x598);
  lVar8 = *(long *)(param_1 + 0x590);
  if (uVar1 == 0) {
    uVar7 = 0;
LAB_00dda3d4:
    uVar6 = (uint)uVar7;
    if (uVar6 != uVar1) goto LAB_00dda460;
  }
  else {
    uVar7 = 0;
    do {
      if (*(long *)(*(long *)(lVar8 + uVar7 * 8) + 8) == 0) goto LAB_00dda3d4;
      uVar7 = uVar7 + 1;
    } while (uVar1 != uVar7);
  }
  plVar3 = operator_new(0x10);
  uVar6 = *(uint *)(param_1 + 0x59c);
  *plVar3 = param_1;
  plVar3[1] = 0;
  if (uVar1 == uVar6) {
                    /* try { // try from 00dda3f8 to 00dda40b has its CatchHandler @ 00dda518 */
    local_28 = plVar3;
    FUN_00de7518(plVar5,uVar1,0,&local_28);
    plVar3 = local_28;
    if (local_28 != (long *)0x0) {
      if ((long *)local_28[1] != (long *)0x0) {
        (**(code **)(*(long *)local_28[1] + 8))();
      }
      operator_delete(plVar3);
    }
  }
  else {
    local_28 = (long *)0x0;
    *(long **)(lVar8 + (long)(int)uVar1 * 8) = plVar3;
    *(uint *)(param_1 + 0x598) = uVar1 + 1;
  }
  lVar8 = *plVar5;
  uVar6 = uVar1;
LAB_00dda460:
  local_48 = (void *)*param_2;
  uVar4 = *(undefined8 *)(param_1 + 0x5c8);
  *param_2 = 0;
                    /* try { // try from 00dda474 to 00dda497 has its CatchHandler @ 00dda52c */
  FUN_00ddf128(&local_28,uVar4,&local_48,*(undefined8 *)(lVar8 + (long)(int)uVar6 * 8),&LAB_00ddf220
               ,0,&LAB_00ddf3c4,0);
  plVar3 = local_28;
  lVar8 = *(long *)(*plVar5 + (long)(int)uVar6 * 8);
  local_28 = (long *)0x0;
  plVar5 = *(long **)(lVar8 + 8);
  *(long **)(lVar8 + 8) = plVar3;
  if (((plVar5 != plVar3) && (plVar5 != (long *)0x0)) &&
     ((**(code **)(*plVar5 + 8))(), local_28 != (long *)0x0)) {
    (**(code **)(*local_28 + 8))();
  }
  pvVar2 = local_48;
  local_28 = (long *)0xffffffffffffffff;
  if (local_48 != (void *)0x0) {
    FUN_0122c6f4(local_48);
    operator_delete(pvVar2);
  }
  return;
}

