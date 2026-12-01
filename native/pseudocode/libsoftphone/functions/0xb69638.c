// rea decompile_all
// name: FUN_00b69638
// address: 0xb69638
// body: available
// range: 0xb69638-0xb69bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b69638(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long *plVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  long lVar13;
  void *pvVar14;
  void *pvVar15;
  undefined4 *puVar16;
  void *pvVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  void *local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  if (*(int *)(param_4 + 0x18) < 1) {
    lVar21 = 0;
  }
  else {
    pvVar14 = (void *)*param_1;
    lVar21 = 0;
    iVar19 = *(int *)(param_1 + 1);
    pvVar17 = (void *)*param_2;
    pvVar15 = (void *)*param_3;
    iVar5 = *(int *)(param_2 + 1);
    iVar9 = *(int *)(param_3 + 1);
    do {
      plVar1 = (long *)(*(long *)(*(long *)(param_4 + 0x10) + lVar21 * 8) + 0x10);
      local_70 = "uri";
      local_68 = 3;
      uVar7 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
      if (((int)uVar7 < 0) || (lVar10 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar10 == 0)) {
        lVar10 = FUN_0122c33c();
      }
      puVar16 = *(undefined4 **)(lVar10 + 8);
      puVar2 = &DAT_002bc31a;
      if (puVar16 != (undefined4 *)0x0) {
        puVar2 = puVar16;
      }
      if ((puVar16[-1] == iVar19) &&
         ((iVar19 == 0 || (iVar8 = memcmp(puVar2,pvVar14,(long)iVar19), iVar8 == 0)))) {
        local_70 = "sources";
        local_68 = 7;
        uVar7 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
        if (((int)uVar7 < 0) || (lVar10 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar10 == 0)) {
          lVar10 = FUN_0122c33c();
        }
        uVar7 = *(uint *)(lVar10 + 0x18);
        if (uVar7 != 0) {
          uVar20 = 0;
          lVar10 = *(long *)(lVar10 + 0x10);
          do {
            lVar23 = *(long *)(lVar10 + uVar20 * 8);
            local_80 = &DAT_002bf363;
            local_78 = 4;
            lVar11 = FUN_008f6710(lVar23 + 0x20,&local_80);
            puVar16 = *(undefined4 **)(lVar11 + 8);
            puVar2 = &DAT_002bc31a;
            if (puVar16 != (undefined4 *)0x0) {
              puVar2 = puVar16;
            }
            if ((puVar16[-1] == iVar5) &&
               ((iVar5 == 0 || (iVar8 = memcmp(puVar2,pvVar17,(long)iVar5), iVar8 == 0)))) {
              uVar3 = *(uint *)(lVar23 + 0x28);
              lVar11 = *(long *)(lVar23 + 0x20);
              if (uVar3 != 0) {
                uVar24 = 0;
                do {
                  pvVar12 = (void *)**(undefined8 **)(lVar11 + uVar24 * 8);
                  iVar4 = *(int *)((long)pvVar12 + -4);
                  iVar8 = iVar4;
                  if (1 < iVar4) {
                    iVar8 = 2;
                  }
                  if (iVar8 == 0) {
                    if (iVar4 == 2) goto LAB_00b69850;
                  }
                  else {
                    iVar8 = memcmp(pvVar12,&DAT_00286a4e,(long)iVar8);
                    if (iVar8 == 0 && iVar4 == 2) goto LAB_00b69850;
                  }
                  uVar24 = uVar24 + 1;
                  if (uVar3 == uVar24) goto LAB_00b698d8;
                } while( true );
              }
              uVar24 = 0;
LAB_00b69850:
              if (((uint)uVar24 == uVar3) || (*(long *)(lVar11 + (long)(int)(uint)uVar24 * 8) == 0))
              goto LAB_00b698d8;
              local_88 = 2;
              local_90 = &DAT_00286a4e;
              lVar11 = FUN_008f6710(lVar23 + 0x20,&local_90);
              puVar16 = *(undefined4 **)(lVar11 + 8);
              puVar2 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                puVar2 = puVar16;
              }
              if ((puVar16[-1] == iVar9) &&
                 ((iVar9 == 0 || (iVar8 = memcmp(puVar2,pvVar15,(long)iVar9), iVar8 == 0))))
              goto LAB_00b698d8;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 != uVar7);
        }
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 < *(int *)(param_4 + 0x18));
  }
LAB_00b698d8:
  local_98 = 7;
  lVar10 = *(long *)(*(long *)(param_4 + 0x10) + (long)(int)lVar21 * 8) + 0x10;
  local_a0 = "sources";
  lVar11 = FUN_0081a9b4(lVar10,&local_a0);
  uVar7 = *(uint *)(lVar11 + 0x18);
  if (uVar7 == 0) {
    uVar20 = 0;
  }
  else {
    pvVar14 = (void *)*param_2;
    uVar24 = 0;
    uVar20 = 0;
    iVar19 = *(int *)(param_2 + 1);
    pvVar15 = (void *)*param_3;
    iVar5 = *(int *)(param_3 + 1);
    lVar23 = *(long *)(lVar11 + 0x10);
    do {
      lVar22 = *(long *)(lVar23 + uVar24 * 8);
      local_70 = "type";
      local_68 = 4;
      lVar13 = FUN_008f6710(lVar22 + 0x20,&local_70);
      puVar16 = *(undefined4 **)(lVar13 + 8);
      puVar2 = &DAT_002bc31a;
      if (puVar16 != (undefined4 *)0x0) {
        puVar2 = puVar16;
      }
      if ((puVar16[-1] == iVar19) &&
         ((iVar19 == 0 || (iVar9 = memcmp(puVar2,pvVar14,(long)iVar19), iVar9 == 0)))) {
        uVar3 = *(uint *)(lVar22 + 0x28);
        lVar13 = *(long *)(lVar22 + 0x20);
        if (uVar3 == 0) {
          uVar18 = 0;
LAB_00b69a40:
          if (((uint)uVar18 != uVar3) && (*(long *)(lVar13 + (long)(int)(uint)uVar18 * 8) != 0)) {
            local_80 = &DAT_00286a4e;
            local_78 = 2;
            lVar13 = FUN_008f6710(lVar22 + 0x20,&local_80);
            puVar16 = *(undefined4 **)(lVar13 + 8);
            puVar2 = &DAT_002bc31a;
            if (puVar16 != (undefined4 *)0x0) {
              puVar2 = puVar16;
            }
            if ((puVar16[-1] != iVar5) ||
               ((iVar5 != 0 && (iVar9 = memcmp(puVar2,pvVar15,(long)iVar5), iVar9 != 0))))
            goto LAB_00b699a8;
          }
        }
        else {
          uVar18 = 0;
          do {
            pvVar17 = (void *)**(undefined8 **)(lVar13 + uVar18 * 8);
            iVar8 = *(int *)((long)pvVar17 + -4);
            bVar6 = iVar8 == 2;
            iVar9 = iVar8;
            if (1 < iVar8) {
              iVar9 = 2;
            }
            if (iVar9 != 0) {
              iVar9 = memcmp(pvVar17,&DAT_00286a4e,(long)iVar9);
              bVar6 = false;
              if (iVar9 == 0) {
                bVar6 = iVar8 == 2;
              }
            }
            if (bVar6) goto LAB_00b69a40;
            uVar18 = uVar18 + 1;
          } while (uVar3 != uVar18);
        }
      }
      else {
LAB_00b699a8:
        uVar18 = -(uVar20 >> 0x1f) & 0xfffffff800000000 | uVar20 << 3;
        uVar20 = (ulong)((int)uVar20 + 1);
        pvVar17 = *(void **)(lVar23 + uVar24 * 8);
        *(undefined8 *)(lVar23 + uVar24 * 8) = 0;
        pvVar12 = *(void **)(lVar23 + uVar18);
        *(void **)(lVar23 + uVar18) = pvVar17;
        if ((pvVar12 != pvVar17) && (pvVar12 != (void *)0x0)) {
          FUN_0122c6f4(pvVar12);
          operator_delete(pvVar12);
        }
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != uVar7);
  }
  if (uVar7 != (uint)uVar20) {
    iVar19 = (uint)uVar20 - uVar7;
    do {
      lVar13 = *(long *)(lVar11 + 0x10);
      lVar23 = (long)*(int *)(lVar11 + 0x18) + -1;
      *(int *)(lVar11 + 0x18) = (int)lVar23;
      pvVar14 = *(void **)(lVar13 + lVar23 * 8);
      if (pvVar14 != (void *)0x0) {
        FUN_0122c6f4(pvVar14);
        operator_delete(pvVar14);
      }
      bVar6 = iVar19 != -1;
      iVar19 = iVar19 + 1;
      *(undefined8 *)(lVar13 + lVar23 * 8) = 0xffffffffffffffff;
    } while (bVar6);
  }
  local_a8 = 7;
  local_b0 = "sources";
  lVar10 = FUN_0081a9b4(lVar10,&local_b0);
  if ((*(int *)(lVar10 + 0x18) == 0) &&
     (FUN_0122b888(&local_b8,(long *)(param_4 + 0x10),lVar21), local_b8 != (void *)0x0)) {
    FUN_0122c6f4(local_b8);
    operator_delete(local_b8);
  }
  return;
}

