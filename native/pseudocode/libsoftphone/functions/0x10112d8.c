// rea decompile_all
// name: FUN_010112d8
// address: 0x10112d8
// body: available
// range: 0x10112d8-0x1011563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_010112d8(long param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int *piVar12;
  
  if (param_2 == (undefined8 *)0x0) {
LAB_0101130c:
    puVar11 = (undefined8 *)0x0;
  }
  else {
    if (param_1 == 0) {
      puVar11 = (undefined8 *)FUN_00fafe64(0x78);
LAB_01011320:
      if (puVar11 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
    }
    else {
      if (*(char *)(param_1 + 0x51) != '\0') goto LAB_0101130c;
      if (*(char *)(param_1 + 0x152) != '\0') {
        if (*(ushort *)(param_1 + 0x150) < 0x78) {
          piVar12 = (int *)(param_1 + 0x160);
        }
        else {
          puVar11 = *(undefined8 **)(param_1 + 0x168);
          if (puVar11 != (undefined8 *)0x0) {
            iVar1 = *(int *)(param_1 + 0x154);
            iVar4 = iVar1 + 1;
            *(undefined8 *)(param_1 + 0x168) = *puVar11;
            *(int *)(param_1 + 0x154) = iVar4;
            *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
            if (*(int *)(param_1 + 0x158) <= iVar1) {
              *(int *)(param_1 + 0x158) = iVar4;
            }
            goto LAB_01011320;
          }
          piVar12 = (int *)(param_1 + 0x164);
        }
        *piVar12 = *piVar12 + 1;
      }
      puVar11 = (undefined8 *)FUN_00fafe64(0x78);
      if (puVar11 == (undefined8 *)0x0) {
        *(undefined1 *)(param_1 + 0x51) = 1;
        return (undefined8 *)0x0;
      }
    }
    uVar7 = FUN_01011564(param_1,*param_2,param_3);
    uVar10 = param_2[5];
    *puVar11 = uVar7;
    uVar7 = FUN_010117c4(param_1,uVar10,param_3);
    uVar10 = param_2[6];
    puVar11[5] = uVar7;
    uVar7 = FUN_01010eac(param_1,uVar10,param_3,0);
    uVar10 = param_2[7];
    puVar11[6] = uVar7;
    uVar7 = FUN_01011564(param_1,uVar10,param_3);
    uVar10 = param_2[8];
    puVar11[7] = uVar7;
    uVar7 = FUN_01010eac(param_1,uVar10,param_3,0);
    uVar10 = param_2[9];
    puVar11[8] = uVar7;
    uVar7 = FUN_01011564(param_1,uVar10,param_3);
    uVar2 = *(undefined1 *)(param_2 + 1);
    puVar11[9] = uVar7;
    uVar7 = param_2[10];
    *(undefined1 *)(puVar11 + 1) = uVar2;
    lVar8 = FUN_010112d8(param_1,uVar7,param_3);
    puVar11[10] = lVar8;
    if (lVar8 != 0) {
      *(undefined8 **)(lVar8 + 0x58) = puVar11;
    }
    uVar7 = param_2[0xc];
    puVar11[0xb] = 0;
    uVar7 = FUN_01010eac(param_1,uVar7,param_3,0);
    uVar10 = param_2[0xd];
    puVar11[0xc] = uVar7;
    uVar7 = FUN_01010eac(param_1,uVar10,param_3,0);
    uVar3 = *(ushort *)((long)param_2 + 10);
    uVar10 = param_2[4];
    puVar11[0xd] = uVar7;
    piVar12 = (int *)param_2[0xe];
    puVar11[4] = uVar10;
    *(ushort *)((long)puVar11 + 10) = uVar3 & 0xfff7;
    *(undefined8 *)((long)puVar11 + 0x14) = 0xffffffffffffffff;
    *(undefined8 *)((long)puVar11 + 0xc) = 0;
    if (piVar12 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)FUN_00fb9b4c(param_1,(long)(int)(*piVar12 << 5 | 0x10));
      if ((piVar9 != (int *)0x0) && (*piVar9 = *piVar12, 0 < *piVar12)) {
        lVar8 = 0;
        piVar5 = piVar12;
        piVar6 = piVar9;
        do {
          uVar7 = FUN_010112d8(param_1,*(undefined8 *)(piVar5 + 8),0);
          uVar10 = *(undefined8 *)(piVar5 + 6);
          *(undefined8 *)(piVar6 + 8) = uVar7;
          uVar7 = FUN_01011564(param_1,uVar10,0);
          uVar10 = *(undefined8 *)(piVar5 + 4);
          *(undefined8 *)(piVar6 + 6) = uVar7;
          uVar7 = FUN_00fb9830(param_1,uVar10);
          iVar4 = *piVar12;
          lVar8 = lVar8 + 1;
          *(undefined8 *)(piVar6 + 4) = uVar7;
          piVar5 = piVar5 + 8;
          piVar6 = piVar6 + 8;
        } while (lVar8 < iVar4);
      }
    }
    puVar11[0xe] = piVar9;
  }
  return puVar11;
}

