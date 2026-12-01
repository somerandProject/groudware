// rea decompile_all
// name: FUN_00faebac
// address: 0xfaebac
// body: available
// range: 0xfaebac-0xfaee5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfaee5c to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00faebac(long param_1,undefined8 *param_2)

{
  long lVar1;
  short sVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  
  if ((param_2 == (undefined8 *)0x0) ||
     (((param_1 == 0 || (*(long *)(param_1 + 0x328) == 0)) &&
      (sVar2 = *(short *)(param_2 + 8), *(short *)(param_2 + 8) = sVar2 + -1,
      (short)(sVar2 + -1) != 0)))) {
    return;
  }
  puVar8 = (undefined8 *)param_2[2];
  while (puVar8 != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)puVar8[5];
    if ((param_1 == 0) || (*(long *)(param_1 + 0x328) == 0)) {
      FUN_00ff1158(puVar8[6] + 0x20,*puVar8,0);
    }
    FUN_00ff1590(param_1,puVar8[9]);
    FUN_00faf0e0(param_1,puVar8[4]);
    if ((*(byte *)((long)puVar8 + 0x5b) >> 4 & 1) != 0) {
      FUN_00faf0e0(param_1,puVar8[8]);
    }
    FUN_00faf0e0(param_1,puVar8);
    puVar8 = puVar9;
  }
  lVar7 = param_2[4];
  while (lVar7 != 0) {
    if ((param_1 == 0) || (*(long *)(param_1 + 0x328) == 0)) {
      lVar5 = *(long *)(lVar7 + 0x18);
      if (*(long *)(lVar7 + 0x20) == 0) {
        lVar1 = lVar7;
        if (lVar5 != 0) {
          lVar1 = lVar5;
        }
        FUN_00ff1158(param_2[0xd] + 0x50,*(undefined8 *)(lVar1 + 0x10));
        lVar5 = *(long *)(lVar7 + 0x18);
      }
      else {
        *(long *)(*(long *)(lVar7 + 0x20) + 0x18) = lVar5;
        lVar5 = *(long *)(lVar7 + 0x18);
      }
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
      }
    }
    FUN_00ff4964(param_1,*(undefined8 *)(lVar7 + 0x30));
    FUN_00ff4964(param_1,*(undefined8 *)(lVar7 + 0x38));
    lVar5 = *(long *)(lVar7 + 8);
    FUN_00faf0e0(param_1,lVar7);
    lVar7 = lVar5;
  }
  FUN_00ff48b8(param_1,param_2);
  FUN_00faf0e0(param_1,*param_2);
  FUN_00faf0e0(param_1,param_2[5]);
  FUN_00ff1740(param_1,param_2[3],1);
  piVar6 = (int *)param_2[6];
  if (piVar6 != (int *)0x0) {
    puVar8 = *(undefined8 **)(piVar6 + 2);
    if (0 < *piVar6) {
      iVar10 = 0;
      do {
        FUN_00ff1590(param_1,*puVar8);
        FUN_00faf0e0(param_1,puVar8[1]);
        FUN_00faf0e0(param_1,puVar8[2]);
        iVar10 = iVar10 + 1;
        puVar8 = puVar8 + 4;
      } while (iVar10 < *piVar6);
      puVar8 = *(undefined8 **)(piVar6 + 2);
    }
    FUN_00faf0e0(param_1,puVar8);
    FUN_00faf0e0(param_1,piVar6);
  }
  if ((param_1 == 0) || (*(long *)(param_1 + 0x328) == 0)) {
    plVar3 = (long *)param_2[0xb];
    param_2[0xb] = 0;
    while (plVar4 = plVar3, plVar3 != (long *)0x0) {
      while( true ) {
        lVar7 = *plVar4;
        plVar3 = (long *)plVar4[5];
        if (lVar7 != 0) break;
        param_2[0xb] = plVar4;
        plVar4[5] = 0;
        plVar4 = plVar3;
        if (plVar3 == (long *)0x0) goto LAB_00faede8;
      }
      lVar5 = *(long *)(lVar7 + 0x1d0);
      *(long **)(lVar7 + 0x1d0) = plVar4;
      plVar4[5] = lVar5;
    }
  }
LAB_00faede8:
  puVar8 = (undefined8 *)param_2[10];
  if (puVar8 != (undefined8 *)0x0) {
    if (0 < *(int *)((long)param_2 + 0x4c)) {
      FUN_00faf0e0(param_1,*puVar8);
      if (2 < *(int *)((long)param_2 + 0x4c)) {
        lVar7 = 2;
        do {
          FUN_00faf0e0(param_1,*(undefined8 *)(param_2[10] + lVar7 * 8));
          lVar7 = lVar7 + 1;
        } while (lVar7 < *(int *)((long)param_2 + 0x4c));
      }
      puVar8 = (undefined8 *)param_2[10];
    }
    FUN_00faf0e0(param_1,puVar8);
  }
  FUN_00faf0e0(param_1,param_2);
  return;
}

