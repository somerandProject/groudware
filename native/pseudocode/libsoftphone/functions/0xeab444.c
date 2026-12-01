// rea decompile_all
// name: FUN_00eab444
// address: 0xeab444
// body: available
// range: 0xeab444-0xeab9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eab444(long param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  int *piVar12;
  long *plVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined **ppuVar19;
  byte *pbVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 auStack_100 [8];
  undefined *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined **local_98;
  undefined1 local_90 [8];
  code *local_88;
  undefined8 local_80;
  ulong local_78;
  undefined8 local_70;
  
  if (*(int *)(param_1 + 0x38) != 2) {
    return;
  }
  lVar22 = **(long **)(param_2 + 0x10);
  if (*(int *)(lVar22 + 0x18) != 1) {
    return;
  }
  plVar13 = *(long **)**(undefined8 **)(lVar22 + 0x10);
  if (*(int *)((long)plVar13 + -4) != 0xb) {
    return;
  }
  if (*plVar13 != 0x693a726574736f72 || *(long *)((long)plVar13 + 3) != 0x6d6574693a726574) {
    return;
  }
  local_98 = (undefined **)(local_90 + 4);
  local_88 = (code *)((long)&local_80 + 4);
  uVar3 = *(uint *)(param_2 + 0x28);
  lVar23 = *(long *)(param_2 + 0x20);
  local_78 = (long)&local_70 + 4;
  local_90 = (undefined1  [8])((ulong)local_90 & 0xffffff0000000000);
  local_80 = local_80 & 0xffffff0000000000;
  local_70 = (undefined ***)((ulong)local_70 & 0xffffff0000000000);
  if (uVar3 == 0) {
    uVar24 = 0;
LAB_00eab594:
    if (((uint)uVar24 != uVar3) &&
       (lVar23 = *(long *)(lVar23 + (long)(int)(uint)uVar24 * 8), lVar23 != 0)) {
      puVar14 = *(undefined4 **)(lVar23 + 8);
      local_a8 = &DAT_002bc31a;
      if (puVar14 != (undefined4 *)0x0) {
        local_a8 = puVar14;
      }
      local_a0 = puVar14[-1];
                    /* try { // try from 00eab5bc to 00eab5c7 has its CatchHandler @ 00eab9c0 */
      uVar24 = FUN_00eaaa34(&local_98,&local_a8);
      if ((uVar24 & 1) == 0) {
        FUN_0121c4d4(&local_78);
        FUN_0121c4d4(&local_88);
        FUN_0121c4d4(&local_98);
        return;
      }
      lVar23 = *(long *)(param_1 + 8);
      uVar3 = *(uint *)(lVar23 + 0x28);
      ppuVar19 = (undefined **)&DAT_002bc31a;
      if (local_98 != (undefined **)0x0) {
        ppuVar19 = local_98;
      }
      pbVar20 = (byte *)&DAT_002bc31a;
      if (*(byte **)(lVar23 + 0x20) != (byte *)0x0) {
        pbVar20 = *(byte **)(lVar23 + 0x20);
      }
      uVar21 = uVar3;
      if ((int)local_90._0_4_ <= (int)uVar3) {
        uVar21 = local_90._0_4_;
      }
      uVar24 = (ulong)uVar21;
      if (uVar21 != 0) {
        do {
          uVar24 = uVar24 - 1;
          bVar5 = *(byte *)ppuVar19;
          bVar6 = *pbVar20;
          uVar21 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar21 = (uint)bVar5;
          }
          uVar10 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar10 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar10 <= uVar21) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar21 != uVar10) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') &&
                (ppuVar19 = (undefined **)((long)ppuVar19 + 1), pbVar20 = pbVar20 + 1, uVar24 != 0))
        ;
        if (*pcVar2 != '\0') goto LAB_00eab678;
      }
      pcVar1 = &DAT_002cdcd4;
      if ((int)uVar3 <= (int)local_90._0_4_) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (local_90._0_4_ != uVar3) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') {
LAB_00eab678:
        FUN_00e8340c(&local_98);
        return;
      }
      cVar8 = FUN_00eac540(&local_88,lVar23 + 0x30);
      FUN_00e8340c(&local_98);
      if (cVar8 != '\0') {
        return;
      }
      goto LAB_00eab6a0;
    }
  }
  else {
    uVar24 = 0;
    do {
      pvVar11 = (void *)**(undefined8 **)(lVar23 + uVar24 * 8);
      iVar4 = *(int *)((long)pvVar11 + -4);
      bVar7 = iVar4 == 4;
      iVar9 = iVar4;
      if (3 < iVar4) {
        iVar9 = 4;
      }
      if (iVar9 != 0) {
        iVar9 = memcmp(pvVar11,&DAT_0028cdd2,(long)iVar9);
        bVar7 = false;
        if (iVar9 == 0) {
          bVar7 = iVar4 == 4;
        }
      }
      if (bVar7) goto LAB_00eab594;
      uVar24 = uVar24 + 1;
    } while (uVar3 != uVar24);
  }
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
LAB_00eab6a0:
  lVar22 = **(long **)(lVar22 + 0x10);
  uVar3 = *(uint *)(lVar22 + 0x28);
  lVar23 = *(long *)(lVar22 + 0x20);
  if (uVar3 != 0) {
    uVar24 = 0;
    do {
      pvVar11 = (void *)**(undefined8 **)(lVar23 + uVar24 * 8);
      iVar4 = *(int *)((long)pvVar11 + -4);
      bVar7 = iVar4 == 0xc;
      iVar9 = iVar4;
      if (0xb < iVar4) {
        iVar9 = 0xc;
      }
      if (iVar9 != 0) {
        iVar9 = memcmp(pvVar11,"subscription",(long)iVar9);
        bVar7 = false;
        if (iVar9 == 0) {
          bVar7 = iVar4 == 0xc;
        }
      }
      if (bVar7) {
        if ((-1 < (int)uVar24) && ((int)uVar24 < (int)uVar3)) {
          piVar12 = *(int **)(*(long *)(lVar23 + uVar24 * 8) + 8);
          if (piVar12[-1] != 0) {
            FUN_013a0a00(1,piVar12 + -2);
          }
          goto LAB_00eab754;
        }
        break;
      }
      uVar24 = uVar24 + 1;
    } while (uVar3 != uVar24);
  }
  local_90._0_4_ = 4;
  local_98 = (undefined **)&DAT_0027f3d1;
  piVar12 = (int *)FUN_0121b4a8(&local_98);
LAB_00eab754:
  if (*(char *)(param_1 + 0xf0) == '\0') {
                    /* try { // try from 00eab760 to 00eab767 has its CatchHandler @ 00eab9d4 */
    FUN_0122c3d4(&local_d8,param_1 + 0x40);
    uVar25 = *(undefined8 *)(param_1 + 0x88);
    uVar18 = *(undefined8 *)(param_1 + 0x80);
    uVar16 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x88) = uStack_d0;
    *(undefined8 *)(param_1 + 0x80) = local_d8;
    uVar26 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x90) = local_c8;
    *(undefined8 *)(param_1 + 0x98) = local_c0;
    uVar17 = *(undefined8 *)(param_1 + 0xa0);
    uVar27 = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0xa0) = local_b8;
    *(undefined8 *)(param_1 + 0xa8) = local_b0;
    local_d8 = uVar18;
    uStack_d0 = uVar25;
    local_c8 = uVar16;
    local_c0 = uVar26;
    local_b8 = uVar17;
    local_b0 = uVar27;
    FUN_0122c6f4(&local_d8);
  }
  local_f0 = 3;
  local_f8 = &DAT_00282e3d;
                    /* try { // try from 00eab7d4 to 00eab807 has its CatchHandler @ 00eab9f0 */
  lVar23 = FUN_008f6710((long *)(lVar22 + 0x20),&local_f8);
  puVar14 = *(undefined4 **)(lVar23 + 8);
  local_e8 = &DAT_002bc31a;
  if (puVar14 != (undefined4 *)0x0) {
    local_e8 = puVar14;
  }
  local_e0 = puVar14[-1];
  iVar9 = FUN_00eac188(param_1 + 0x80,&local_e8);
  if ((piVar12[-1] == 6) && (*piVar12 == 0x6f6d6572 && (short)piVar12[1] == 0x6576)) {
    if (iVar9 != *(int *)(param_1 + 0x98)) {
                    /* try { // try from 00eab968 to 00eab973 has its CatchHandler @ 00eab9dc */
      FUN_0122b888(auStack_100,param_1 + 0x90,iVar9);
      FUN_00695fbc(auStack_100);
    }
  }
  else if (iVar9 == *(int *)(param_1 + 0x98)) {
                    /* try { // try from 00eab84c to 00eab867 has its CatchHandler @ 00eab9dc */
    FUN_0122b374((long *)(param_1 + 0x90),lVar22);
  }
  else {
    FUN_0122c3d4(&local_130,lVar22);
    puVar15 = *(undefined8 **)(*(long *)(param_1 + 0x90) + (long)iVar9 * 8);
    uVar16 = *puVar15;
    uVar17 = puVar15[1];
    *puVar15 = local_130;
    uVar18 = puVar15[2];
    uVar27 = puVar15[3];
    puVar15[1] = local_128;
    uVar26 = puVar15[4];
    puVar15[2] = local_120;
    *(undefined4 *)(puVar15 + 3) = (undefined4)local_118;
    *(undefined4 *)((long)puVar15 + 0x1c) = local_118._4_4_;
    uVar25 = puVar15[5];
    puVar15[4] = local_110;
    *(undefined4 *)(puVar15 + 5) = (undefined4)local_108;
    *(undefined4 *)((long)puVar15 + 0x2c) = local_108._4_4_;
    local_130 = uVar16;
    local_128 = uVar17;
    local_120 = uVar18;
    local_118 = uVar27;
    local_110 = uVar26;
    local_108 = uVar25;
    FUN_0122c6f4(&local_130);
  }
  local_78 = local_78 & 0xff00000000000000;
  local_98 = &PTR_LAB_013e9d88;
  local_70 = &local_98;
  local_88 = FUN_00eac5f4;
  local_80 = 0;
                    /* try { // try from 00eab908 to 00eab913 has its CatchHandler @ 00eab9e0 */
  local_90 = (undefined1  [8])param_1;
  FUN_00ead0c4(param_1 + 0x80,&local_98);
  if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00eab924 to 00eab92b has its CatchHandler @ 00eab9d8 */
    (*(code *)(*local_70)[3])(local_70,&local_98);
  }
  if (piVar12[-1] != 0) {
    iVar9 = FUN_013a0a00(0xffffffff,piVar12 + -2);
    if (iVar9 == 1) {
      operator_delete__(piVar12 + -2);
    }
  }
  return;
}

