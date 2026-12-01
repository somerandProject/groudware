// rea decompile_all
// name: FUN_01011564
// address: 0x1011564
// body: available
// range: 0x1011564-0x10117c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_01011564(long param_1,uint *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  ulong uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  undefined8 *puVar12;
  
  if (param_2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (param_1 == 0) {
    puVar5 = (uint *)FUN_00fafe64(0x10);
LAB_010115c0:
    if (puVar5 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x51) != '\0') {
      return (uint *)0x0;
    }
    if (*(char *)(param_1 + 0x152) != '\0') {
      if (*(ushort *)(param_1 + 0x150) < 0x10) {
        piVar10 = (int *)(param_1 + 0x160);
      }
      else {
        puVar5 = *(uint **)(param_1 + 0x168);
        if (puVar5 != (uint *)0x0) {
          iVar2 = *(int *)(param_1 + 0x154);
          iVar11 = iVar2 + 1;
          *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)puVar5;
          *(int *)(param_1 + 0x154) = iVar11;
          *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
          if (*(int *)(param_1 + 0x158) <= iVar2) {
            *(int *)(param_1 + 0x158) = iVar11;
          }
          goto LAB_010115c0;
        }
        piVar10 = (int *)(param_1 + 0x164);
      }
      *piVar10 = *piVar10 + 1;
    }
    puVar5 = (uint *)FUN_00fafe64(0x10);
    if (puVar5 == (uint *)0x0) {
      *(undefined1 *)(param_1 + 0x51) = 1;
      return (uint *)0x0;
    }
  }
  uVar9 = (ulong)*param_2;
  *puVar5 = *param_2;
  if ((param_3 & 1) == 0) {
    uVar4 = 1;
    do {
      uVar9 = uVar4;
      uVar4 = (ulong)(uint)((int)uVar9 << 1);
    } while ((int)uVar9 < (int)*param_2);
  }
  if (param_1 == 0) {
    puVar6 = (undefined8 *)FUN_00fafe64();
LAB_01011668:
    *(undefined8 **)(puVar5 + 2) = puVar6;
    if (puVar6 != (undefined8 *)0x0) {
LAB_01011720:
      if ((int)*param_2 < 1) {
        return puVar5;
      }
      iVar11 = 0;
      puVar12 = *(undefined8 **)(param_2 + 2);
      do {
        uVar7 = FUN_01010eac(param_1,*puVar12,param_3,0);
        uVar8 = puVar12[1];
        *puVar6 = uVar7;
        uVar7 = FUN_00fb9830(param_1,uVar8);
        uVar8 = puVar12[2];
        puVar6[1] = uVar7;
        uVar7 = FUN_00fb9830(param_1,uVar8);
        bVar3 = *(byte *)((long)puVar6 + 0x19);
        puVar6[2] = uVar7;
        iVar11 = iVar11 + 1;
        *(undefined1 *)(puVar6 + 3) = *(undefined1 *)(puVar12 + 3);
        *(byte *)((long)puVar6 + 0x19) = bVar3 & 0xfe;
        *(byte *)((long)puVar6 + 0x19) = *(byte *)((long)puVar12 + 0x19) & 2 | bVar3 & 0xfc;
        puVar1 = (undefined4 *)((long)puVar12 + 0x1c);
        puVar12 = puVar12 + 4;
        *(undefined4 *)((long)puVar6 + 0x1c) = *puVar1;
        puVar6 = puVar6 + 4;
      } while (iVar11 < (int)*param_2);
      return puVar5;
    }
  }
  else {
    if (*(char *)(param_1 + 0x51) == '\0') {
      if (*(char *)(param_1 + 0x152) != '\0') {
        if ((ulong)*(ushort *)(param_1 + 0x150) <
            (-(uVar9 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5)) {
          piVar10 = (int *)(param_1 + 0x160);
        }
        else {
          puVar6 = *(undefined8 **)(param_1 + 0x168);
          if (puVar6 != (undefined8 *)0x0) {
            iVar2 = *(int *)(param_1 + 0x154);
            iVar11 = iVar2 + 1;
            *(undefined8 *)(param_1 + 0x168) = *puVar6;
            *(int *)(param_1 + 0x154) = iVar11;
            *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
            if (*(int *)(param_1 + 0x158) <= iVar2) {
              *(int *)(param_1 + 0x158) = iVar11;
            }
            goto LAB_01011668;
          }
          piVar10 = (int *)(param_1 + 0x164);
        }
        *piVar10 = *piVar10 + 1;
      }
      puVar6 = (undefined8 *)FUN_00fafe64();
      if (puVar6 != (undefined8 *)0x0) {
        *(undefined8 **)(puVar5 + 2) = puVar6;
        goto LAB_01011720;
      }
      *(undefined1 *)(param_1 + 0x51) = 1;
    }
    puVar5[2] = 0;
    puVar5[3] = 0;
  }
  FUN_00faf0e0(param_1,puVar5);
  return (uint *)0x0;
}

