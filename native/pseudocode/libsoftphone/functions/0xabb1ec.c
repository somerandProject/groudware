// rea decompile_all
// name: FUN_00abb1ec
// address: 0xabb1ec
// body: available
// range: 0xabb1ec-0xabb353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abb1ec(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  int *piVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong unaff_x23;
  int unaff_w25;
  long *local_38;
  
  plVar1 = *(long **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x308);
  puVar2 = (undefined8 *)FUN_00abbd04(&DAT_0145bc48);
  if (DAT_0145bc48 == '\0') {
    FUN_00b67be4(&DAT_0145bc48,puVar2);
    piVar3 = (int *)*puVar2;
  }
  else {
    piVar3 = (int *)*puVar2;
  }
  if (piVar3 != (int *)0x0) {
    uVar7 = 0;
    do {
      if ((uVar7 == 0) || (unaff_w25 != *piVar3)) {
        unaff_x23 = uVar7 & 0xffffffff;
        unaff_w25 = *(int *)puVar2[uVar7];
      }
      (**(code **)**(undefined8 **)(piVar3 + 0x24))(&local_38,*(undefined8 **)(piVar3 + 0x24),uVar6)
      ;
      if (local_38 != (long *)0x0) {
        plVar1 = local_38;
        if ((int)uVar7 != (int)unaff_x23) {
          uVar5 = -(unaff_x23 >> 0x1f & 1) & 0xfffffff800000000 | (unaff_x23 & 0xffffffff) << 3;
          uVar6 = *(undefined8 *)((long)puVar2 + uVar5);
          *(undefined8 *)((long)puVar2 + uVar5) = puVar2[uVar7];
          puVar2[uVar7] = uVar6;
        }
        goto LAB_00abb2ec;
      }
      local_38 = (long *)0xffffffffffffffff;
      piVar3 = (int *)puVar2[uVar7 + 1];
      uVar7 = uVar7 + 1;
    } while (piVar3 != (int *)0x0);
  }
  plVar1 = (long *)0x0;
LAB_00abb2ec:
  plVar4 = *(long **)(param_1 + 8);
  local_38 = (long *)0x0;
  *(long **)(param_1 + 8) = plVar1;
  if ((plVar4 != plVar1) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))(plVar4);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    plVar1 = *(long **)(param_1 + 8);
  }
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

