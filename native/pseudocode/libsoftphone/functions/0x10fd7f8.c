// rea decompile_all
// name: FUN_010fd7f8
// address: 0x10fd7f8
// body: available
// range: 0x10fd7f8-0x10fd9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fd7f8(long *param_1,long *param_2,long *param_3,undefined4 param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_68;
  undefined8 local_48;
  
  iVar7 = (int)param_1[1];
  lVar8 = (long)iVar7;
joined_r0x010fd81c:
  if (iVar7 == 0) {
    return;
  }
  lVar8 = lVar8 + -1;
  lVar9 = *param_1;
  *(undefined4 *)(*(long *)(lVar9 + lVar8 * 8) + 0x2c) = param_4;
  iVar7 = (int)param_3[1];
  if (iVar7 != 0) {
    lVar3 = (long)iVar7 * 8;
    do {
      lVar3 = lVar3 + -8;
      lVar10 = *param_3;
      piVar5 = (int *)**(undefined8 **)(lVar9 + lVar8 * 8);
      if (((*piVar5 == *(int *)**(undefined8 **)(lVar10 + lVar3)) &&
          (uVar1 = FUN_009fa6cc(piVar5 + 8,(int *)**(undefined8 **)(lVar10 + lVar3) + 8),
          (uVar1 & 1) != 0)) &&
         (uVar1 = FUN_009fa6cc(*(long *)(*(long *)(lVar9 + lVar8 * 8) + 8) + 0x20,
                               *(long *)(*(long *)(lVar10 + lVar3) + 8) + 0x20), (uVar1 & 1) != 0))
      {
        lVar4 = *(long *)(lVar10 + lVar3);
        lVar6 = *(long *)(lVar9 + lVar8 * 8);
        *(undefined4 *)(lVar6 + 0x2c) = *(undefined4 *)(lVar4 + 0x2c);
        uVar12 = *(undefined8 *)(lVar4 + 0x38);
        uVar11 = *(undefined8 *)(lVar4 + 0x30);
        *(undefined4 *)(lVar6 + 0x40) = *(undefined4 *)(lVar4 + 0x40);
        *(undefined8 *)(lVar6 + 0x38) = uVar12;
        *(undefined8 *)(lVar6 + 0x30) = uVar11;
        if ((*(int *)(*(long *)(lVar9 + lVar8 * 8) + 0x2c) == 3) && ((int)param_2[1] != 0)) {
          uVar1 = 0;
          goto LAB_010fd92c;
        }
        break;
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  goto LAB_010fd834;
LAB_010fd92c:
  do {
    lVar4 = *param_2;
    lVar6 = *(long *)(lVar4 + uVar1 * 8);
    if (*(long *)(lVar6 + 0x48) == *(long *)(lVar10 + lVar3)) {
      lVar6 = *(long *)(lVar9 + lVar8 * 8);
      if (lVar6 != 0) {
        *(int *)(lVar6 + 0x50) = *(int *)(lVar6 + 0x50) + 1;
      }
      lVar4 = *(long *)(lVar4 + uVar1 * 8);
      puVar2 = &local_48;
      local_48 = *(undefined8 *)(lVar4 + 0x48);
      *(long *)(lVar4 + 0x48) = lVar6;
LAB_010fd918:
      FUN_00d47f18(puVar2);
    }
    else if (lVar6 == *(long *)(lVar10 + lVar3)) {
      lVar6 = *(long *)(lVar9 + lVar8 * 8);
      if (lVar6 != 0) {
        *(int *)(lVar6 + 0x50) = *(int *)(lVar6 + 0x50) + 1;
      }
      puVar2 = &local_68;
      local_68 = *(undefined8 *)(lVar4 + uVar1 * 8);
      *(long *)(lVar4 + uVar1 * 8) = lVar6;
      goto LAB_010fd918;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != *(uint *)(param_2 + 1));
LAB_010fd834:
  iVar7 = (int)lVar8;
  goto joined_r0x010fd81c;
}

