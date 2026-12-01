// rea decompile_all
// name: FUN_0102d93c
// address: 0x102d93c
// body: available
// range: 0x102d93c-0x102deb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102d93c(long *param_1,undefined8 *param_2,long param_3,int param_4,int param_5,int param_6
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  void *__s;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  int iVar15;
  undefined4 uVar16;
  long *plVar17;
  long lVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  undefined8 uVar22;
  
  piVar13 = (int *)*param_2;
  iVar2 = *(int *)((long)param_1 + 0x54);
  bVar5 = *(byte *)((long)param_2 + 0x1c);
  iVar15 = *piVar13;
  iVar1 = iVar2 + 1;
  plVar17 = (long *)param_1[2];
  iVar3 = *(int *)(param_2 + 1);
  uVar9 = bVar5 & 1 ^ 1;
  *(int *)((long)param_1 + 0x54) = iVar1;
  iVar19 = iVar15 + uVar9;
  iVar10 = iVar19 + param_5;
  if (param_6 == 0) {
    iVar19 = iVar2 + 2;
    *(int *)((long)param_1 + 0x54) = iVar10 + iVar1;
  }
  else {
    iVar19 = param_4 - iVar19;
  }
  FUN_0100da6c(param_1,piVar13,iVar19,1);
  if ((bVar5 & 1) == 0) {
    FUN_00ff4408(plVar17,0x49,*(undefined4 *)((long)param_2 + 0xc),iVar19 + iVar15,0);
  }
  if (param_6 == 0) {
    FUN_00ff4408(param_1[2],0x20,param_4,iVar19 + iVar15 + uVar9,param_5);
    lVar12 = 0;
    do {
      iVar2 = *(int *)((long)param_1 + lVar12 + 0x94);
      if (param_4 <= iVar2 && iVar2 < param_5 + param_4) {
        if (*(char *)((long)param_1 + lVar12 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)param_1 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar2;
          }
          *(undefined1 *)((long)param_1 + lVar12 + 0x8e) = 0;
        }
        *(undefined4 *)((long)param_1 + lVar12 + 0x94) = 0;
      }
      lVar12 = lVar12 + 0x14;
    } while ((int)lVar12 != 200);
  }
  FUN_00ff4408(plVar17,0x31,iVar19 + iVar3,iVar10 - iVar3,iVar1);
  if (0 < iVar3) {
    iVar4 = *(int *)(param_2 + 1);
    iVar2 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = iVar4 + *(int *)((long)param_1 + 0x54);
    if ((bVar5 & 1) == 0) {
      iVar15 = iVar19 + iVar15;
      uVar14 = 0x2e;
    }
    else {
      iVar15 = *(int *)((long)param_2 + 0xc);
      uVar14 = 0x3b;
    }
    uVar9 = FUN_00ff4408(plVar17,uVar14,iVar15,0,0);
    FUN_00ff4408(plVar17,0x2a,iVar2,iVar19,*(undefined4 *)(param_2 + 1));
    iVar15 = *(int *)(param_2 + 3);
    if (iVar15 < 0) {
      iVar15 = *(int *)((long)plVar17 + 0x3c) + -1;
    }
    if (*(char *)(*plVar17 + 0x51) == '\0') {
      puVar21 = (undefined1 *)(plVar17[1] + (long)iVar15 * 0x18);
    }
    else {
      puVar21 = &DAT_0146b9e0;
    }
    if (*(char *)(*param_1 + 0x51) != '\0') {
      return;
    }
    piVar13 = *(int **)(puVar21 + 0x10);
    __s = *(void **)(piVar13 + 6);
    uVar7 = *(ushort *)((long)piVar13 + 6);
    *(int *)(puVar21 + 8) = iVar10 - iVar4;
    memset(__s,0,(ulong)uVar7);
    lVar12 = *plVar17;
    if ((plVar17[1] == 0) || (*(char *)(lVar12 + 0x51) != '\0')) {
      if ((*(long *)(lVar12 + 0x328) == 0) &&
         (iVar10 = *piVar13, *piVar13 = iVar10 + -1, iVar10 + -1 == 0)) {
        if (DAT_0141bbd8 == 0) {
          (*DAT_0141bc08)(piVar13);
        }
        else {
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc60)();
          }
          iVar10 = (*DAT_0141bc18)(piVar13);
          DAT_0146b520 = DAT_0146b520 - iVar10;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(piVar13);
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc70)();
          }
        }
      }
    }
    else {
      lVar18 = plVar17[1] + (long)*(int *)((long)plVar17 + 0x3c) * 0x18;
      FUN_00fd85b8(lVar12,*(undefined1 *)(lVar18 + -0x17),*(undefined8 *)(lVar18 + -8));
      *(int **)(lVar18 + -8) = piVar13;
      *(undefined1 *)(lVar18 + -0x17) = 0xfa;
    }
    uVar14 = FUN_0101c3d4(param_1,*param_2,iVar3,*(ushort *)(piVar13 + 2) - 1);
    *(undefined8 *)(puVar21 + 0x10) = uVar14;
    uVar11 = *(uint *)((long)plVar17 + 0x3c);
    FUN_00ff4408(plVar17,0x2b,uVar11 + 1,0,uVar11 + 1);
    puVar20 = (undefined8 *)plVar17[6];
    uVar8 = *(uint *)(puVar20 + 0xf);
    *(uint *)(puVar20 + 0xf) = uVar8 + 1;
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar22 = *puVar20;
      uVar14 = puVar20[0x10];
      lVar12 = FUN_00fc76fc(uVar22,uVar14,
                            -(ulong)((uVar8 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                            (ulong)(uVar8 << 1 | 1) << 2);
      if (lVar12 == 0) {
        FUN_00faf0e0(uVar22,uVar14);
      }
      puVar20[0x10] = lVar12;
    }
    else {
      lVar12 = puVar20[0x10];
    }
    if (lVar12 != 0) {
      *(undefined4 *)(lVar12 + (long)(int)uVar8 * 4) = 0xffffffff;
    }
    iVar10 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = iVar10;
    *(int *)(param_2 + 2) = iVar10;
    *(uint *)((long)param_2 + 0x14) = ~uVar8;
    FUN_00ff4408(plVar17,0x11,iVar10,~uVar8,0);
    FUN_00ff4408(plVar17,0x77,*(undefined4 *)((long)param_2 + 0xc),0,0);
    uVar8 = *(uint *)((long)plVar17 + 0x3c);
    if (uVar9 < uVar8) {
      *(uint *)(plVar17[1] + (ulong)uVar9 * 0x18 + 8) = uVar8;
    }
    iVar10 = *(int *)(param_2 + 1);
    lVar12 = param_1[2];
    *(uint *)(plVar17[6] + 100) = uVar8 - 1;
    FUN_00ff4408(lVar12,0x20,iVar19,iVar2,iVar10);
    lVar12 = 0;
    do {
      iVar15 = *(int *)((long)param_1 + lVar12 + 0x94);
      if (iVar19 <= iVar15 && iVar15 < iVar10 + iVar19) {
        if (*(char *)((long)param_1 + lVar12 + 0x8e) != '\0') {
          bVar5 = *(byte *)((long)param_1 + 0x1f);
          if (bVar5 < 8) {
            *(byte *)((long)param_1 + 0x1f) = bVar5 + 1;
            *(int *)((long)param_1 + (ulong)bVar5 * 4 + 0x24) = iVar15;
          }
          *(undefined1 *)((long)param_1 + lVar12 + 0x8e) = 0;
        }
        *(undefined4 *)((long)param_1 + lVar12 + 0x94) = 0;
      }
      lVar12 = lVar12 + 0x14;
    } while ((int)lVar12 != 200);
    uVar9 = *(uint *)((long)plVar17 + 0x3c);
    if (uVar11 < uVar9) {
      *(uint *)(plVar17[1] + (ulong)uVar11 * 0x18 + 8) = uVar9;
    }
    *(uint *)(plVar17[6] + 100) = uVar9 - 1;
  }
  uVar16 = 0x6d;
  if ((*(byte *)((long)param_2 + 0x1c) & 1) == 0) {
    uVar16 = 0x6e;
  }
  FUN_00ff4408(plVar17,uVar16,*(undefined4 *)((long)param_2 + 0xc),iVar1,0);
  iVar1 = *(int *)(param_3 + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(param_3 + 0x10) != 0) {
      iVar1 = *(int *)(param_3 + 0x10) + 1;
    }
    uVar11 = FUN_00ff4408(plVar17,0x8b,iVar1,0,0xffffffff);
    FUN_00ff4408(plVar17,0x69,*(undefined4 *)((long)param_2 + 0xc),0,0);
    FUN_00ff4408(plVar17,0x5f,*(undefined4 *)((long)param_2 + 0xc),0,0);
    uVar9 = *(uint *)((long)plVar17 + 0x3c);
    if (uVar11 < uVar9) {
      *(uint *)(plVar17[1] + (ulong)uVar11 * 0x18 + 8) = uVar9;
    }
    *(uint *)(plVar17[6] + 100) = uVar9 - 1;
  }
  return;
}

