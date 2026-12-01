// rea decompile_all
// name: FUN_00fbcf74
// address: 0xfbcf74
// body: available
// range: 0xfbcf74-0xfbd397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbcf74(long *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  char cVar9;
  byte bVar10;
  ulong uVar11;
  ushort uVar12;
  ulong uVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined2 *puVar19;
  ulong uVar20;
  ulong uVar21;
  void *pvVar22;
  ulong uVar23;
  ulong uVar24;
  int local_64;
  
  lVar7 = *param_1;
  iVar5 = *(int *)(param_2 + 0x5c);
  uVar8 = *(uint *)(param_2 + 0x1e8);
  uVar23 = (ulong)uVar8;
  iVar6 = *(int *)(param_2 + 0x50);
  pvVar22 = (void *)(param_1[1] + (long)*(int *)((long)param_1 + 0x3c) * 0x18);
  local_64 = *(int *)(param_2 + 0x1a8);
  uVar24 = param_1[1] + (long)*(int *)(param_2 + 0x60) * 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  iVar1 = iVar6 + *(int *)(param_2 + 0x54);
  FUN_00ff4614(param_1,&local_64);
  uVar12 = (ushort)*(byte *)(param_2 + 0x20);
  if (*(byte *)(param_2 + 0x20) != 0) {
    uVar12 = (ushort)(*(char *)(param_2 + 0x21) != '\0') << 5;
  }
  *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) & 0xffdf | uVar12;
  iVar3 = 10;
  if (9 < iVar1 || *(char *)(param_2 + 0x1f2) == '\0') {
    iVar3 = iVar1;
  }
  memset(pvVar22,0,uVar24 - (long)pvVar22);
  uVar13 = (long)pvVar22 + ((ulong)pvVar22 & 7);
  iVar1 = local_64 * 8;
  uVar2 = iVar5 + 7U & 0xfffffff8;
  *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) & 0xfff7;
  do {
    if (param_1[2] == 0) {
      uVar21 = uVar13 + (long)(iVar3 * 0x38);
      if (uVar24 < uVar21) {
        uVar11 = 0;
        uVar21 = uVar13;
        iVar15 = iVar3 * 0x38;
      }
      else {
        iVar15 = 0;
        uVar11 = uVar13;
      }
    }
    else {
      uVar11 = param_1[2];
      uVar21 = uVar13;
      iVar15 = 0;
    }
    uVar13 = param_1[0xd];
    param_1[2] = uVar11;
    if (uVar13 == 0) {
      uVar11 = uVar21 + (long)(int)(uVar8 * 0x38);
      if (uVar24 < uVar11) {
        uVar13 = 0;
        iVar15 = iVar15 + uVar8 * 0x38;
        goto LAB_00fbd0f4;
      }
      uVar13 = uVar21;
    }
    else {
LAB_00fbd0f4:
      uVar11 = uVar21;
    }
    uVar21 = param_1[3];
    param_1[0xd] = uVar13;
    if (uVar21 == 0) {
      uVar18 = uVar11 + (long)iVar1;
      if (uVar24 < uVar18) {
        uVar21 = 0;
        iVar15 = iVar15 + iVar1;
        goto LAB_00fbd118;
      }
    }
    else {
LAB_00fbd118:
      uVar18 = uVar11;
      uVar11 = uVar21;
    }
    uVar21 = param_1[0xe];
    param_1[3] = uVar11;
    if (uVar21 == 0) {
      uVar11 = uVar18 + (long)(int)(uVar8 * 8);
      if (uVar24 < uVar11) {
        uVar21 = 0;
        iVar15 = iVar15 + uVar8 * 8;
        goto LAB_00fbd13c;
      }
    }
    else {
LAB_00fbd13c:
      uVar11 = uVar18;
      uVar18 = uVar21;
    }
    uVar21 = param_1[0xc];
    param_1[0xe] = uVar18;
    if (uVar21 == 0) {
      uVar18 = uVar11 + (long)(iVar6 * 8);
      if (uVar24 < uVar18) {
        uVar21 = 0;
        iVar15 = iVar15 + iVar6 * 8;
        goto LAB_00fbd160;
      }
      uVar21 = uVar11;
    }
    else {
LAB_00fbd160:
      uVar18 = uVar11;
    }
    uVar20 = param_1[0x23];
    uVar11 = uVar18 + (long)(int)uVar2;
    param_1[0xc] = uVar21;
    if (uVar24 < uVar11) {
      uVar18 = 0;
    }
    uVar4 = uVar2;
    if (uVar11 <= uVar24 || uVar20 != 0) {
      uVar4 = 0;
    }
    iVar15 = uVar4 + iVar15;
    if (uVar20 != 0) {
      uVar18 = uVar20;
    }
    param_1[0x23] = uVar18;
    if (iVar15 == 0) goto LAB_00fbd1dc;
    uVar13 = FUN_00fb9b4c(lVar7,(long)iVar15);
    cVar9 = *(char *)(lVar7 + 0x51);
    uVar24 = uVar13 + (long)iVar15;
    param_1[0x1d] = uVar13;
  } while (cVar9 == '\0');
  uVar13 = param_1[0xd];
LAB_00fbd1dc:
  *(int *)(param_1 + 8) = iVar6;
  *(int *)(param_1 + 0x22) = iVar5;
  if ((uVar13 != 0) && (*(short *)(param_1 + 0xf) = (short)uVar8, 0 < (int)uVar8)) {
    if (uVar8 == 1) {
      uVar21 = 0;
    }
    else {
      uVar21 = uVar23 & 0xfffffffe;
      puVar19 = (undefined2 *)(uVar13 + 0x40);
      uVar24 = uVar21;
      do {
        puVar19[-0x1c] = 1;
        uVar24 = uVar24 - 2;
        *puVar19 = 1;
        *(long *)(puVar19 + -0xc) = lVar7;
        *(long *)(puVar19 + 0x10) = lVar7;
        puVar19 = puVar19 + 0x38;
      } while (uVar24 != 0);
      if (uVar21 == uVar23) goto LAB_00fbd26c;
    }
    lVar16 = uVar23 - uVar21;
    plVar14 = (long *)(uVar13 + uVar21 * 0x38 + 0x28);
    do {
      lVar16 = lVar16 + -1;
      *(undefined2 *)(plVar14 + -4) = 1;
      *plVar14 = lVar7;
      plVar14 = plVar14 + 7;
    } while (lVar16 != 0);
  }
LAB_00fbd26c:
  if ((void *)param_1[0xe] != (void *)0x0) {
    uVar8 = *(uint *)(param_2 + 0x1ec);
    if (0 < (int)uVar8) {
      pvVar22 = *(void **)(param_2 + 0x208);
      *(short *)((long)param_1 + 0x7a) = (short)uVar8;
      memcpy((void *)param_1[0xe],pvVar22,
             -((ulong)(uVar8 >> 0xf) & 1) & 0xfffffffffff80000 | ((ulong)uVar8 & 0xffff) << 3);
      memset(*(void **)(param_2 + 0x208),0,(long)*(int *)(param_2 + 0x1ec) << 3);
    }
  }
  lVar16 = param_1[2];
  if (lVar16 != 0) {
    *(int *)(param_1 + 7) = iVar3;
    param_1[2] = lVar16 + -0x38;
    if (0 < iVar3) {
      uVar24 = (ulong)(iVar3 + 1) - 1;
      if (uVar24 < 2) {
        uVar13 = 1;
      }
      else {
        uVar13 = uVar24 | 1;
        puVar19 = (undefined2 *)(lVar16 + 0x40);
        uVar23 = uVar24 & 0xfffffffffffffffe;
        do {
          puVar19[-0x1c] = 0x80;
          uVar23 = uVar23 - 2;
          *puVar19 = 0x80;
          *(long *)(puVar19 + -0xc) = lVar7;
          *(long *)(puVar19 + 0x10) = lVar7;
          puVar19 = puVar19 + 0x38;
        } while (uVar23 != 0);
        if (uVar24 == (uVar24 & 0xfffffffffffffffe)) goto LAB_00fbd338;
      }
      lVar17 = (iVar3 + 1) - uVar13;
      plVar14 = (long *)(lVar16 + uVar13 * 0x38 + -0x10);
      do {
        lVar17 = lVar17 + -1;
        *(undefined2 *)(plVar14 + -4) = 0x80;
        *plVar14 = lVar7;
        plVar14 = plVar14 + 7;
      } while (lVar17 != 0);
    }
  }
LAB_00fbd338:
  bVar10 = *(byte *)(param_2 + 0x1f2);
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((long)param_1 + 0x8a) = 0xff02;
  *(undefined4 *)((long)param_1 + 0x44) = 0xbdf20da3;
  *(undefined4 *)((long)param_1 + 0x9c) = 0;
  param_1[0x10] = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0x7c) = 1;
  param_1[0x19] = 0;
  *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) & 0xfffc | bVar10 & 3;
  return;
}

