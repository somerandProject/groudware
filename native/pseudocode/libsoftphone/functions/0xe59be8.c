// rea decompile_all
// name: FUN_00e59be8
// address: 0xe59be8
// body: available
// range: 0xe59be8-0xe5a0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e59be8(long param_1,int *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  void *__s;
  uint uVar15;
  ulong uVar16;
  undefined4 *puVar17;
  uint uVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  void *pvVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  ulong local_d0;
  undefined8 local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  long local_80;
  int local_78;
  long local_70;
  int local_68;
  
  iVar12 = FUN_00e5e7c0(param_1 + 0xd0);
  iVar7 = *(int *)(param_1 + 0xd8);
  lVar20 = *(long *)(param_1 + 0xd0);
  if (((iVar12 != iVar7) &&
      (*(char *)(lVar20 + (long)iVar12 * 0x28 + 0x19) == *(char *)((long)param_2 + 0x19))) &&
     (lVar26 = (long)iVar12, *(char *)(lVar20 + lVar26 * 0x28 + 0x18) == (char)param_2[6])) {
    iVar8 = *param_2;
    iVar10 = *(int *)(lVar20 + lVar26 * 0x28);
    iVar13 = iVar8;
    if (iVar10 <= iVar8) {
      iVar13 = iVar10;
    }
    if (((iVar13 == 0) ||
        (iVar13 = memcmp((void *)(lVar20 + lVar26 * 0x28 + 4),param_2 + 1,(long)iVar13), iVar13 == 0
        )) && (iVar10 == iVar8)) goto LAB_00e59cb4;
  }
  lVar26 = (long)iVar7;
  iVar12 = iVar7;
LAB_00e59cb4:
  plVar19 = *(long **)(lVar20 + lVar26 * 0x28 + 0x20);
  uVar9 = *(uint *)(plVar19 + 1);
  local_d0 = (ulong)uVar9;
  if ((int)uVar9 < 1) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0;
    uVar18 = uVar9;
    do {
      uVar25 = uVar18 >> 1;
      uVar15 = (uint)uVar16;
      uVar2 = uVar25 + uVar15;
      iVar7 = *(int *)(*plVar19 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4)
                      );
      if (iVar7 < param_3) {
        uVar15 = uVar2 + 1;
      }
      uVar16 = (ulong)uVar15;
      uVar18 = uVar18 + ~uVar25;
      if (param_3 <= iVar7) {
        uVar18 = uVar25;
      }
    } while (0 < (int)uVar18);
  }
  if (((uint)uVar16 != uVar9) &&
     (*(int *)(*plVar19 + (-(uVar16 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4)) == param_3)) {
    uVar9 = (uint)uVar16;
    local_d0 = uVar16;
  }
  lVar20 = *(long *)(*plVar19 + (long)(int)uVar9 * 0x10 + 8);
  uVar18 = *(uint *)(lVar20 + 0x68);
  if (1 < (int)uVar18) {
    uVar2 = uVar18 >> 1;
    lVar22 = *(long *)(lVar20 + 0x60);
    uVar15 = uVar2;
    do {
      uVar25 = uVar15 - 1;
      uVar11 = uVar25;
      if ((int)uVar15 <= (int)uVar2) {
        do {
          lVar14 = lVar22 + (long)(int)uVar11 * 0x28;
          uVar16 = (long)(int)uVar11 << 1 | 1;
          iVar7 = *(int *)(lVar14 + 8);
          iVar13 = *(int *)(lVar22 + uVar16 * 0x28 + 8);
          pbVar5 = &DAT_002cdcd4;
          if (iVar7 <= iVar13) {
            pbVar5 = &DAT_002cdcd5;
          }
          pbVar6 = &DAT_002cdcd3;
          if (iVar13 != iVar7) {
            pbVar6 = pbVar5;
          }
          uVar15 = uVar11 * 2 + 2;
          uVar4 = (uint)uVar16;
          if (*pbVar6 == 0 || (int)((uint)*pbVar6 * 0x1000000) < 0) {
            uVar4 = uVar11;
          }
          uVar24 = uVar4;
          if (uVar15 != uVar18) {
            iVar7 = *(int *)(lVar22 + (long)(int)uVar15 * 0x28 + 8);
            iVar13 = *(int *)(lVar22 + (long)(int)uVar4 * 0x28 + 8);
            pbVar5 = &DAT_002cdcd4;
            if (iVar13 <= iVar7) {
              pbVar5 = &DAT_002cdcd5;
            }
            pbVar6 = &DAT_002cdcd3;
            if (iVar7 != iVar13) {
              pbVar6 = pbVar5;
            }
            uVar24 = uVar15;
            if (*pbVar6 == 0 || (int)((uint)*pbVar6 * 0x1000000) < 0) {
              uVar24 = uVar4;
            }
          }
          if (uVar24 == uVar11) break;
          FUN_011cc148(lVar14,lVar22 + (long)(int)uVar24 * 0x28);
          uVar11 = uVar24;
        } while ((int)uVar24 < (int)uVar2);
      }
      uVar15 = uVar25;
    } while (uVar25 != 0);
    FUN_011cc148(lVar22,lVar22 + (long)(int)(uVar18 - 1) * 0x28);
    if (2 < (int)uVar18) {
      uVar16 = (ulong)uVar18 - 1;
      do {
        uVar18 = 0;
        do {
          lVar14 = lVar22 + (long)(int)uVar18 * 0x28;
          uVar3 = (long)(int)uVar18 << 1 | 1;
          iVar7 = *(int *)(lVar14 + 8);
          iVar13 = *(int *)(lVar22 + uVar3 * 0x28 + 8);
          pbVar5 = &DAT_002cdcd4;
          if (iVar7 <= iVar13) {
            pbVar5 = &DAT_002cdcd5;
          }
          pbVar6 = &DAT_002cdcd3;
          if (iVar13 != iVar7) {
            pbVar6 = pbVar5;
          }
          uVar2 = uVar18 * 2 + 2;
          uVar15 = (uint)uVar3;
          if (*pbVar6 == 0 || (int)((uint)*pbVar6 * 0x1000000) < 0) {
            uVar15 = uVar18;
          }
          uVar25 = uVar15;
          if (uVar16 != uVar2) {
            iVar7 = *(int *)(lVar22 + (long)(int)uVar2 * 0x28 + 8);
            iVar13 = *(int *)(lVar22 + (long)(int)uVar15 * 0x28 + 8);
            pbVar5 = &DAT_002cdcd4;
            if (iVar13 <= iVar7) {
              pbVar5 = &DAT_002cdcd5;
            }
            pbVar6 = &DAT_002cdcd3;
            if (iVar7 != iVar13) {
              pbVar6 = pbVar5;
            }
            uVar25 = uVar2;
            if (*pbVar6 == 0 || (int)((uint)*pbVar6 * 0x1000000) < 0) {
              uVar25 = uVar15;
            }
          }
          if (uVar25 == uVar18) break;
          FUN_011cc148(lVar14,lVar22 + (long)(int)uVar25 * 0x28);
          uVar18 = uVar25;
        } while ((int)uVar25 < (int)((uint)(uVar16 >> 1) & 0x7fffffff));
        FUN_011cc148(lVar22,lVar22 + (uVar16 - 1) * 0x28);
        bVar1 = 2 < (long)uVar16;
        uVar16 = uVar16 - 1;
      } while (bVar1);
    }
  }
  local_a0 = *(undefined8 *)(lVar20 + 0x60);
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  local_98 = *(undefined4 *)(lVar20 + 0x68);
  uStack_88 = 0;
                    /* try { // try from 00e59f30 to 00e59f4f has its CatchHandler @ 00e5a0b8 */
  FUN_011cdcc4(&local_90,&local_a0);
  FUN_00e5a1dc(param_1,lVar20 + 0x10,&local_90);
  local_68 = (int)local_d0 + 1;
  local_80 = *plVar19 + (long)(int)uVar9 * 0x10;
  local_70 = *plVar19 + (long)local_68 * 0x10;
  local_78 = (int)plVar19[1] - (int)local_d0;
  local_68 = (int)plVar19[1] - local_68;
  pvVar23 = *(void **)(local_80 + 8);
  FUN_00e5ef34(&local_80,&local_70);
  iVar7 = (int)plVar19[1] + -1;
  *(int *)(plVar19 + 1) = iVar7;
  if (pvVar23 != (void *)0x0) {
    FUN_00e5f458((long)pvVar23 + 0x60);
    *(undefined4 *)((long)pvVar23 + 0x50) = 0;
    __s = *(void **)((long)pvVar23 + 0x48);
    if (*(int *)((long)pvVar23 + 0x54) != 0) {
      memset(__s,0,(long)*(int *)((long)pvVar23 + 0x54));
      __s = *(void **)((long)pvVar23 + 0x48);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    *(undefined8 *)((long)pvVar23 + 0x1c) = 0;
    *(undefined8 *)((long)pvVar23 + 0x14) = 0;
    *(undefined4 *)((long)pvVar23 + 0x24) = 0;
    operator_delete(pvVar23);
    iVar7 = (int)plVar19[1];
  }
  if (iVar7 == 0) {
    lVar20 = *(long *)(param_1 + 0xd0) + lVar26 * 0x28;
    iVar7 = *(int *)(param_1 + 0xd8) - (iVar12 + 1);
    iVar13 = *(int *)(param_1 + 0xd8) - iVar12;
    if (iVar13 <= iVar7) {
      iVar7 = iVar13;
    }
    puVar21 = *(undefined8 **)(lVar20 + 0x20);
    FUN_00e5ea4c(lVar20,*(long *)(param_1 + 0xd0) + (long)(iVar12 + 1) * 0x28,iVar7);
    lVar20 = (long)*(int *)(param_1 + 0xd8) + -1;
    puVar17 = (undefined4 *)(*(long *)(param_1 + 0xd0) + lVar20 * 0x28);
    *(int *)(param_1 + 0xd8) = (int)lVar20;
    *(undefined8 *)(puVar17 + 3) = 0;
    *(undefined8 *)(puVar17 + 1) = 0;
    puVar17[5] = 0;
    *puVar17 = 0x7fffffff;
    if (puVar21 != (undefined8 *)0x0) {
      FUN_00e5e730(puVar21);
      *(undefined4 *)(puVar21 + 1) = 0;
      pvVar23 = (void *)*puVar21;
      if (*(int *)((long)puVar21 + 0xc) != 0) {
        memset(pvVar23,0,(long)*(int *)((long)puVar21 + 0xc) << 4);
        pvVar23 = (void *)*puVar21;
      }
      if (pvVar23 != (void *)0x0) {
        operator_delete__(pvVar23);
      }
      operator_delete(puVar21);
    }
  }
  FUN_0121c4d4(&local_90);
  return;
}

