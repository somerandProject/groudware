// rea decompile_all
// name: FUN_010117c4
// address: 0x10117c4
// body: available
// range: 0x10117c4-0x1011a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_010117c4(long param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  
  if (param_2 == (int *)0x0) {
LAB_01011818:
    piVar10 = (int *)0x0;
  }
  else {
    uVar8 = *param_2 * 0x70 | 8;
    if (*param_2 < 1) {
      uVar8 = 0x78;
    }
    if (param_1 == 0) {
      piVar10 = (int *)FUN_00fafe64();
LAB_01011840:
      if (piVar10 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    else {
      if (*(char *)(param_1 + 0x51) != '\0') goto LAB_01011818;
      if (*(char *)(param_1 + 0x152) != '\0') {
        if (*(ushort *)(param_1 + 0x150) < uVar8) {
          piVar10 = (int *)(param_1 + 0x160);
        }
        else {
          piVar10 = *(int **)(param_1 + 0x168);
          if (piVar10 != (int *)0x0) {
            iVar3 = *(int *)(param_1 + 0x154);
            iVar2 = iVar3 + 1;
            *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)piVar10;
            *(int *)(param_1 + 0x154) = iVar2;
            *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
            if (*(int *)(param_1 + 0x158) <= iVar3) {
              *(int *)(param_1 + 0x158) = iVar2;
            }
            goto LAB_01011840;
          }
          piVar10 = (int *)(param_1 + 0x164);
        }
        *piVar10 = *piVar10 + 1;
      }
      piVar10 = (int *)FUN_00fafe64();
      if (piVar10 == (int *)0x0) {
        *(undefined1 *)(param_1 + 0x51) = 1;
        return (int *)0x0;
      }
    }
    iVar2 = *param_2;
    *piVar10 = iVar2;
    iVar3 = *param_2;
    piVar10[1] = iVar2;
    if (0 < iVar3) {
      lVar12 = 0;
      lVar11 = 0;
      do {
        uVar6 = *(undefined8 *)((long)param_2 + lVar11 + 0x10);
        *(undefined8 *)((long)piVar10 + lVar11 + 8) = *(undefined8 *)((long)param_2 + lVar11 + 8);
        uVar6 = FUN_00fb9830(param_1,uVar6);
        uVar7 = *(undefined8 *)((long)param_2 + lVar11 + 0x18);
        *(undefined8 *)((long)piVar10 + lVar11 + 0x10) = uVar6;
        uVar6 = FUN_00fb9830(param_1,uVar7);
        uVar7 = *(undefined8 *)((long)param_2 + lVar11 + 0x20);
        *(undefined8 *)((long)piVar10 + lVar11 + 0x18) = uVar6;
        uVar6 = FUN_00fb9830(param_1,uVar7);
        uVar4 = *(undefined4 *)((long)param_2 + lVar11 + 0x48);
        *(undefined8 *)((long)piVar10 + lVar11 + 0x20) = uVar6;
        bVar5 = *(byte *)((long)piVar10 + lVar11 + 0x45);
        *(undefined4 *)((long)piVar10 + lVar11 + 0x48) = uVar4;
        uVar6 = *(undefined8 *)((long)param_2 + lVar11 + 0x38);
        *(undefined1 *)((long)piVar10 + lVar11 + 0x44) =
             *(undefined1 *)((long)param_2 + lVar11 + 0x44);
        *(undefined8 *)((long)piVar10 + lVar11 + 0x38) = uVar6;
        bVar1 = bVar5 & 1 | (*(byte *)((long)param_2 + lVar11 + 0x45) >> 1 & 1) << 1;
        *(byte *)((long)piVar10 + lVar11 + 0x45) = bVar5 & 0xfc | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)param_2 + lVar11 + 0x45) >> 2 & 1) << 2;
        *(byte *)((long)piVar10 + lVar11 + 0x45) = bVar5 & 0xf8 | bVar1;
        *(byte *)((long)piVar10 + lVar11 + 0x45) =
             bVar5 & 0xf0 | bVar1 | *(byte *)((long)param_2 + lVar11 + 0x45) & 8;
        uVar6 = FUN_00fb9830(param_1,*(undefined8 *)((long)param_2 + lVar11 + 0x68));
        *(undefined8 *)((long)piVar10 + lVar11 + 0x68) = uVar6;
        *(byte *)((long)piVar10 + lVar11 + 0x45) =
             *(byte *)((long)piVar10 + lVar11 + 0x45) & 0xfe |
             *(byte *)((long)param_2 + lVar11 + 0x45) & 1;
        lVar9 = *(long *)((long)param_2 + lVar11 + 0x28);
        *(undefined8 *)((long)piVar10 + lVar11 + 0x70) =
             *(undefined8 *)((long)param_2 + lVar11 + 0x70);
        *(long *)((long)piVar10 + lVar11 + 0x28) = lVar9;
        if (lVar9 != 0) {
          *(short *)(lVar9 + 0x40) = *(short *)(lVar9 + 0x40) + 1;
        }
        uVar6 = FUN_010112d8(param_1,*(undefined8 *)((long)param_2 + lVar11 + 0x30),param_3);
        uVar7 = *(undefined8 *)((long)param_2 + lVar11 + 0x50);
        *(undefined8 *)((long)piVar10 + lVar11 + 0x30) = uVar6;
        uVar6 = FUN_01010eac(param_1,uVar7,param_3,0);
        uVar7 = *(undefined8 *)((long)param_2 + lVar11 + 0x58);
        *(undefined8 *)((long)piVar10 + lVar11 + 0x50) = uVar6;
        uVar6 = FUN_01011a10(param_1,uVar7);
        iVar2 = *param_2;
        lVar12 = lVar12 + 1;
        uVar7 = *(undefined8 *)((long)param_2 + lVar11 + 0x60);
        *(undefined8 *)((long)piVar10 + lVar11 + 0x58) = uVar6;
        *(undefined8 *)((long)piVar10 + lVar11 + 0x60) = uVar7;
        lVar11 = lVar11 + 0x70;
      } while (lVar12 < iVar2);
    }
  }
  return piVar10;
}

