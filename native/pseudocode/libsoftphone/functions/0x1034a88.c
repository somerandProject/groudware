// rea decompile_all
// name: FUN_01034a88
// address: 0x1034a88
// body: available
// range: 0x1034a88-0x1034baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01034a88(long *param_1,undefined4 param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  
  if ((*(byte *)(param_3 + 0x46) >> 3 & 1) == 0) {
LAB_01034ae4:
    uVar4 = 0;
  }
  else {
    plVar1 = param_1;
    if ((long *)param_1[0x38] != (long *)0x0) {
      plVar1 = (long *)param_1[0x38];
    }
    for (plVar5 = (long *)plVar1[0x37]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if (plVar5[1] == param_3) goto LAB_01034b90;
    }
    lVar7 = *param_1;
    if (lVar7 == 0) {
      plVar5 = (long *)FUN_00fafe64(0x18);
LAB_01034af4:
      if (plVar5 == (long *)0x0) {
        return 0;
      }
    }
    else {
      if (*(char *)(lVar7 + 0x51) != '\0') goto LAB_01034ae4;
      if (*(char *)(lVar7 + 0x152) != '\0') {
        if (*(ushort *)(lVar7 + 0x150) < 0x18) {
          piVar6 = (int *)(lVar7 + 0x160);
        }
        else {
          plVar5 = *(long **)(lVar7 + 0x168);
          if (plVar5 != (long *)0x0) {
            iVar2 = *(int *)(lVar7 + 0x154);
            iVar3 = iVar2 + 1;
            *(long *)(lVar7 + 0x168) = *plVar5;
            *(int *)(lVar7 + 0x154) = iVar3;
            *(int *)(lVar7 + 0x15c) = *(int *)(lVar7 + 0x15c) + 1;
            if (*(int *)(lVar7 + 0x158) <= iVar2) {
              *(int *)(lVar7 + 0x158) = iVar3;
            }
            goto LAB_01034af4;
          }
          piVar6 = (int *)(lVar7 + 0x164);
        }
        *piVar6 = *piVar6 + 1;
      }
      plVar5 = (long *)FUN_00fafe64(0x18);
      if (plVar5 == (long *)0x0) {
        *(undefined1 *)(lVar7 + 0x51) = 1;
        return 0;
      }
    }
    lVar7 = plVar1[0x37];
    plVar1[0x37] = (long)plVar5;
    iVar3 = *(int *)((long)plVar1 + 0x54);
    *plVar5 = lVar7;
    plVar5[1] = param_3;
    *(undefined4 *)(plVar5 + 2) = param_2;
    *(int *)((long)plVar5 + 0x14) = iVar3 + 2;
    *(int *)((long)plVar1 + 0x54) = iVar3 + 3;
LAB_01034b90:
    uVar4 = *(undefined4 *)((long)plVar5 + 0x14);
  }
  return uVar4;
}

