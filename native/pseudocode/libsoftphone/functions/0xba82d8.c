// rea decompile_all
// name: FUN_00ba82d8
// address: 0xba82d8
// body: available
// range: 0xba82d8-0xba9203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba82d8(long param_1)

{
  long *plVar1;
  long *plVar2;
  char *pcVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  undefined ***pppuVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  undefined **ppuVar21;
  ulong uVar22;
  byte *pbVar23;
  uint uVar24;
  void *pvVar25;
  int iVar26;
  long local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined **local_d0;
  uint local_c8;
  undefined **local_a0;
  undefined4 local_98;
  undefined **local_90;
  int local_88;
  char *local_80;
  undefined4 local_78;
  undefined **local_70;
  uint local_68;
  
  local_80 = "migration";
  local_78 = 9;
  lVar12 = FUN_009cf704(*(undefined8 *)(param_1 + 0x128),&local_80);
  local_c8 = 9;
  plVar1 = (long *)(lVar12 + 0x10);
  local_d0 = (undefined **)0x2b77b3;
  uVar9 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
  if (((int)uVar9 < 0) || (*(long *)(*plVar1 + (ulong)uVar9 * 8) == 0)) {
    lVar12 = *(long *)(param_1 + 0x130);
    FUN_009cbbb4(&local_70,1);
    local_d0 = (undefined **)&DAT_002bc31a;
    if (local_70 != (undefined **)0x0) {
      local_d0 = local_70;
    }
    local_c8 = local_68;
                    /* try { // try from 00ba8394 to 00ba839f has its CatchHandler @ 00ba9244 */
    (**(code **)(*(long *)(lVar12 + 0x3568) + 0x20))(lVar12 + 0x3568,&local_d0);
    FUN_0121c4d4(&local_70);
    local_70 = (undefined **)0x2b77b3;
    local_68 = 9;
    lVar12 = FUN_0081a9b4(plVar1,&local_70);
    local_c8 = 1;
    local_d0 = (undefined **)&DAT_002aa829;
    uVar13 = FUN_0121b4a8(&local_d0);
    lVar16 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar13;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar25 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar10 == 1) {
        operator_delete__(pvVar25);
      }
    }
  }
  local_c8 = 9;
  local_d0 = (undefined **)0x27f464;
  uVar9 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
  if (((int)uVar9 < 0) || (*(long *)(*plVar1 + (ulong)uVar9 * 8) == 0)) {
                    /* try { // try from 00ba844c to 00ba8477 has its CatchHandler @ 00ba9264 */
    FUN_008e09c0(&local_a0,*(long *)(param_1 + 0x130) + 0x1620);
    local_c8 = local_98;
    local_d0 = local_a0;
    local_a0 = (undefined **)0x0;
    local_98 = 0;
    FUN_0121c414(&local_90,&local_d0);
    ppuVar21 = (undefined **)&DAT_002bc31a;
    if (local_90 != (undefined **)0x0) {
      ppuVar21 = local_90;
    }
    if (local_88 == 2) {
      if (*(short *)ppuVar21 == 0x6766) {
LAB_00ba8538:
        local_d0 = (undefined **)CONCAT44(local_d0._4_4_,2);
                    /* try { // try from 00ba854c to 00ba8553 has its CatchHandler @ 00ba920c */
        FUN_00ba9320(*(long *)(param_1 + 0x130) + 0x1620,&local_d0);
      }
    }
    else if (local_88 == 8) {
      if (*ppuVar21 == (undefined *)0x68737550724f6762) {
        local_d0 = (undefined **)CONCAT44(local_d0._4_4_,1);
                    /* try { // try from 00ba856c to 00ba8573 has its CatchHandler @ 00ba9208 */
        FUN_00ba9320(*(long *)(param_1 + 0x130) + 0x1620,&local_d0);
      }
      else if (*ppuVar21 == (undefined *)0x737961776c416762) goto LAB_00ba8538;
    }
    else if ((local_88 == 6) &&
            (*(int *)ppuVar21 == 0x5266666f && *(short *)((long)ppuVar21 + 4) == 0x6765)) {
      local_d0 = (undefined **)CONCAT44(local_d0._4_4_,3);
                    /* try { // try from 00ba84e0 to 00ba84e7 has its CatchHandler @ 00ba9204 */
      FUN_00ba9320(*(long *)(param_1 + 0x130) + 0x1620,&local_d0);
    }
    local_70 = (undefined **)0x27f464;
    local_68 = 9;
                    /* try { // try from 00ba8580 to 00ba85ab has its CatchHandler @ 00ba9250 */
    lVar12 = FUN_0081a9b4(plVar1,&local_70);
    local_d0 = (undefined **)&DAT_002aa829;
    local_c8 = 1;
    uVar13 = FUN_0121b4a8(&local_d0);
    lVar16 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar13;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar25 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar10 == 1) {
        operator_delete__(pvVar25);
      }
    }
    FUN_0121c4d4(&local_90);
  }
  local_c8 = 9;
  local_d0 = (undefined **)0x29c870;
  uVar9 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
  if (((int)uVar9 < 0) || (*(long *)(*plVar1 + (ulong)uVar9 * 8) == 0)) {
    (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x600) + 0x18))
              (&local_70,*(long *)(param_1 + 0x130) + 0x600);
    local_c8 = local_68;
    local_d0 = local_70;
    local_70 = (undefined **)0x0;
    local_68 = 0;
    FUN_0121c414(&local_90,&local_d0);
    if (local_88 == 2) {
      ppuVar21 = (undefined **)&DAT_002bc31a;
      if (local_90 != (undefined **)0x0) {
        ppuVar21 = local_90;
      }
      sVar7 = *(short *)ppuVar21;
      FUN_0121c4d4(&local_90);
      if (sVar7 == 0x6e6f) {
        lVar12 = *(long *)(param_1 + 0x130);
        local_e8 = CONCAT44(local_e8._4_4_,2);
                    /* try { // try from 00ba8698 to 00ba86c7 has its CatchHandler @ 00ba923c */
        FUN_010ff538(&local_90,&local_e8);
        local_c8 = local_88;
        local_d0 = local_90;
        local_90 = (undefined **)&DAT_002bc31a;
        local_88 = 0;
        FUN_0121c414(&local_70,&local_d0);
        plVar2 = (long *)(lVar12 + 0x3d58);
        local_c8 = local_68;
        local_d0 = (undefined **)&DAT_002bc31a;
        if (local_70 != (undefined **)0x0) {
          local_d0 = local_70;
        }
                    /* try { // try from 00ba86f0 to 00ba86f7 has its CatchHandler @ 00ba9218 */
        (**(code **)(*plVar2 + 0x20))(plVar2,&local_d0);
        FUN_0121c4d4(&local_70);
        lVar12 = *(long *)(param_1 + 0x130);
        local_d0 = (undefined **)&DAT_002ad1ae;
        local_c8 = 3;
                    /* try { // try from 00ba8718 to 00ba8723 has its CatchHandler @ 00ba9214 */
        FUN_0121c414(&local_70,&local_d0);
        local_d0 = (undefined **)&DAT_002bc31a;
        if (local_70 != (undefined **)0x0) {
          local_d0 = local_70;
        }
        local_c8 = local_68;
                    /* try { // try from 00ba8748 to 00ba874f has its CatchHandler @ 00ba9210 */
        (**(code **)(*(long *)(lVar12 + 0x600) + 0x20))(lVar12 + 0x600,&local_d0);
        pppuVar14 = &local_70;
        goto LAB_00ba875c;
      }
    }
    else {
      pppuVar14 = &local_90;
LAB_00ba875c:
      FUN_0121c4d4(pppuVar14);
    }
    local_70 = (undefined **)0x29c870;
    local_68 = 9;
    lVar12 = FUN_0081a9b4(plVar1,&local_70);
    local_d0 = (undefined **)&DAT_002aa829;
    local_c8 = 1;
    uVar13 = FUN_0121b4a8(&local_d0);
    lVar16 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar13;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar25 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar10 == 1) {
        operator_delete__(pvVar25);
      }
    }
  }
  local_c8 = 9;
  local_d0 = (undefined **)0x29ea99;
  uVar9 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
  if (((int)uVar9 < 0) || (*(long *)(*plVar1 + (ulong)uVar9 * 8) == 0)) {
    FUN_008dec80(&local_d0,*(long *)(param_1 + 0x130) + 0x32a0);
    if (local_c8 == 0) {
      lVar12 = *(long *)(param_1 + 0x130);
      local_70 = (undefined **)0x2bcb9f;
      local_68 = 0xc;
                    /* try { // try from 00ba91a4 to 00ba91ab has its CatchHandler @ 00ba9230 */
      local_90 = (undefined **)FUN_0121b4a8(&local_70);
                    /* try { // try from 00ba91b0 to 00ba91bb has its CatchHandler @ 00ba922c */
      FUN_0122c578(&local_d0,&local_90);
                    /* try { // try from 00ba91c4 to 00ba91cb has its CatchHandler @ 00ba921c */
      FUN_008cbbd8(lVar12 + 0x32a0,&local_d0);
      FUN_0122c6f4(&local_d0);
      if (*(int *)((long)local_90 + -4) != 0) {
        ppuVar21 = local_90 + -1;
        iVar10 = FUN_013a0a00(0xffffffff,ppuVar21);
        if (iVar10 == 1) {
          operator_delete__(ppuVar21);
        }
      }
    }
    local_70 = (undefined **)0x29ea99;
    local_68 = 9;
    lVar12 = FUN_0081a9b4(plVar1,&local_70);
    local_d0 = (undefined **)&DAT_002aa829;
    local_c8 = 1;
    uVar13 = FUN_0121b4a8(&local_d0);
    lVar16 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar13;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar25 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar10 == 1) {
        operator_delete__(pvVar25);
      }
    }
  }
  local_c8 = 9;
  local_d0 = (undefined **)0x2ae365;
  uVar9 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
  if (((int)uVar9 < 0) || (*(long *)(*plVar1 + (ulong)uVar9 * 8) == 0)) {
    FUN_009cedf4(*(undefined8 *)(param_1 + 0x128));
    local_70 = (undefined **)0x2ae365;
    local_68 = 9;
    lVar12 = FUN_0081a9b4(plVar1,&local_70);
    local_d0 = (undefined **)&DAT_002aa829;
    local_c8 = 1;
    uVar13 = FUN_0121b4a8(&local_d0);
    lVar16 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar13;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar25 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar10 == 1) {
        operator_delete__(pvVar25);
      }
    }
  }
  local_c8 = 9;
  local_d0 = (undefined **)&DAT_00278fca;
  uVar9 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
  if ((-1 < (int)uVar9) && (*(long *)(*plVar1 + (ulong)uVar9 * 8) != 0)) goto LAB_00ba8b0c;
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1490) + 0x18))
            (&local_d0,*(long *)(param_1 + 0x130) + 0x1490);
  uVar9 = local_c8;
  if (1 < (int)local_c8) {
    uVar9 = 2;
  }
  uVar22 = (ulong)uVar9;
  if (uVar9 == 0) {
LAB_00ba89fc:
    pcVar3 = &DAT_002cdcd4;
    if (1 < (int)local_c8) {
      pcVar3 = "\x01";
    }
    pcVar4 = "";
    if (local_c8 != 2) {
      pcVar4 = pcVar3;
    }
    if (*pcVar4 != '\0') goto LAB_00ba8a28;
LAB_00ba8a3c:
    lVar12 = *(long *)(param_1 + 0x130);
    local_c8 = 3;
    local_d0 = (undefined **)&DAT_002ad1ae;
    FUN_0121c414(&local_70,&local_d0);
    local_d0 = (undefined **)&DAT_002bc31a;
    if (local_70 != (undefined **)0x0) {
      local_d0 = local_70;
    }
    local_c8 = local_68;
                    /* try { // try from 00ba8a90 to 00ba8a9b has its CatchHandler @ 00ba9240 */
    (**(code **)(*(long *)(lVar12 + 0x1490) + 0x20))(lVar12 + 0x1490,&local_d0);
    FUN_0121c4d4(&local_70);
  }
  else {
    pbVar20 = &DAT_00278081;
    ppuVar21 = local_d0;
    do {
      uVar22 = uVar22 - 1;
      bVar5 = *(byte *)ppuVar21;
      bVar6 = *pbVar20;
      uVar9 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar9 = (uint)bVar5;
      }
      uVar19 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar19 = (uint)bVar6;
      }
      pcVar3 = &DAT_002cdcd4;
      if (uVar19 <= uVar9) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (uVar9 != uVar19) {
        pcVar4 = pcVar3;
      }
    } while ((*pcVar4 == '\0') &&
            (pbVar20 = pbVar20 + 1, ppuVar21 = (undefined **)((long)ppuVar21 + 1), uVar22 != 0));
    if (*pcVar4 == '\0') goto LAB_00ba89fc;
LAB_00ba8a28:
    if ((local_c8 == 1) && (*(byte *)local_d0 == 0x31)) goto LAB_00ba8a3c;
  }
  local_70 = (undefined **)&DAT_00278fca;
  local_68 = 9;
  lVar12 = FUN_0081a9b4(plVar1,&local_70);
  local_d0 = (undefined **)&DAT_002aa829;
  local_c8 = 1;
  uVar13 = FUN_0121b4a8(&local_d0);
  lVar16 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar13;
  if (*(int *)(lVar16 + -4) != 0) {
    pvVar25 = (void *)(lVar16 + -8);
    iVar10 = FUN_013a0a00(0xffffffff,pvVar25);
    if (iVar10 == 1) {
      operator_delete__(pvVar25);
    }
  }
LAB_00ba8b0c:
  local_c8 = 9;
  local_d0 = (undefined **)0x296b07;
  uVar9 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
  if (((int)uVar9 < 0) || (*(long *)(*plVar1 + (ulong)uVar9 * 8) == 0)) {
    (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x53c8) + 0x18))
              (&local_70,*(long *)(param_1 + 0x130) + 0x53c8);
    local_c8 = local_68;
    local_d0 = local_70;
    local_70 = (undefined **)0x0;
    local_68 = 0;
    FUN_0121c414(&local_90,&local_d0);
    iVar10 = local_88;
    FUN_0121c4d4(&local_90);
    if (iVar10 == 0) {
      lVar12 = *(long *)(param_1 + 0x130);
      local_d0 = (undefined **)0x2c9d2a;
      local_c8 = 0x48;
                    /* try { // try from 00ba8ba8 to 00ba8bb3 has its CatchHandler @ 00ba9238 */
      FUN_0121c414(&local_70,&local_d0);
      local_d0 = (undefined **)&DAT_002bc31a;
      if (local_70 != (undefined **)0x0) {
        local_d0 = local_70;
      }
      local_c8 = local_68;
                    /* try { // try from 00ba8be4 to 00ba8beb has its CatchHandler @ 00ba9234 */
      (**(code **)(*(long *)(lVar12 + 0x53c8) + 0x20))(lVar12 + 0x53c8,&local_d0);
      FUN_0121c4d4(&local_70);
    }
    local_70 = (undefined **)0x296b07;
    local_68 = 9;
    lVar12 = FUN_0081a9b4(plVar1,&local_70);
    local_d0 = (undefined **)&DAT_002aa829;
    local_c8 = 1;
    uVar13 = FUN_0121b4a8(&local_d0);
    lVar16 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar13;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar25 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar10 == 1) {
        operator_delete__(pvVar25);
      }
    }
  }
  local_c8 = 9;
  local_d0 = (undefined **)0x2c097e;
  uVar9 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
  if (((int)uVar9 < 0) || (*(long *)(*plVar1 + (ulong)uVar9 * 8) == 0)) {
    iVar10 = FUN_009cd8f0(*(undefined8 *)(param_1 + 0x128));
    if (iVar10 != 0) {
      iVar26 = 0;
      do {
        uVar13 = *(undefined8 *)(param_1 + 0x128);
        puVar15 = (undefined8 *)FUN_009cd8f8(uVar13,iVar26);
        puVar17 = (undefined4 *)*puVar15;
        local_e0 = &DAT_002bc31a;
        if (puVar17 != (undefined4 *)0x0) {
          local_e0 = puVar17;
        }
        local_d8 = puVar17[-1];
        lVar12 = FUN_009cd33c(uVar13,&local_e0);
        if (lVar12 != 0) {
          local_d0 = (undefined **)0x2a277d;
          local_c8 = 0x1d;
                    /* try { // try from 00ba8d30 to 00ba8d37 has its CatchHandler @ 00ba92e0 */
          local_90 = (undefined **)FUN_0121b4a8(&local_d0);
                    /* try { // try from 00ba8d50 to 00ba8e23 has its CatchHandler @ 00ba92e8 */
          (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1c90) + 0x18))
                    (&local_d0,*(long *)(param_1 + 0x130) + 0x1c90);
          uVar9 = local_c8;
          if (1 < (int)local_c8) {
            uVar9 = 2;
          }
          uVar22 = (ulong)uVar9;
          if (uVar9 == 0) {
LAB_00ba8dd0:
            pcVar3 = &DAT_002cdcd4;
            if (1 < (int)local_c8) {
              pcVar3 = "\x01";
            }
            pcVar4 = "";
            if (local_c8 != 2) {
              pcVar4 = pcVar3;
            }
            if (*pcVar4 != '\0') goto LAB_00ba8de4;
            local_d0 = (undefined **)&DAT_002aa829;
          }
          else {
            ppuVar21 = local_d0;
            pbVar20 = &DAT_00278081;
            do {
              uVar22 = uVar22 - 1;
              bVar5 = *(byte *)ppuVar21;
              bVar6 = *pbVar20;
              uVar9 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar9 = (uint)bVar5;
              }
              uVar19 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar19 = (uint)bVar6;
              }
              pcVar3 = &DAT_002cdcd4;
              if (uVar19 <= uVar9) {
                pcVar3 = "\x01";
              }
              pcVar4 = "";
              if (uVar9 != uVar19) {
                pcVar4 = pcVar3;
              }
            } while ((*pcVar4 == '\0') &&
                    (ppuVar21 = (undefined **)((long)ppuVar21 + 1), pbVar20 = pbVar20 + 1,
                    uVar22 != 0));
            if (*pcVar4 == '\0') goto LAB_00ba8dd0;
LAB_00ba8de4:
            if ((local_c8 != 1) ||
               (bVar5 = *(byte *)local_d0, local_d0 = (undefined **)&DAT_002aa829, bVar5 != 0x31)) {
              local_d0 = (undefined **)&DAT_002930b0;
            }
          }
          local_c8 = 1;
          local_e8 = FUN_0121b4a8(&local_d0);
          local_c8 = 7;
          local_d0 = (undefined **)0x2b63ac;
                    /* try { // try from 00ba8e38 to 00ba8e3f has its CatchHandler @ 00ba92ac */
          local_70 = (undefined **)FUN_0121b4a8(&local_d0);
          local_68 = 0;
          local_d0 = &PTR_LAB_013b7b70;
                    /* try { // try from 00ba8e54 to 00ba8e6b has its CatchHandler @ 00ba9278 */
          FUN_009994dc(lVar12,&local_90,&local_e8,&local_70,&local_d0);
          if (*(int *)((long)local_70 + -4) != 0) {
            ppuVar21 = local_70 + -1;
            iVar11 = FUN_013a0a00(0xffffffff,ppuVar21);
            if (iVar11 == 1) {
              operator_delete__(ppuVar21);
            }
          }
          if (*(int *)(local_e8 + -4) != 0) {
            pvVar25 = (void *)(local_e8 + -8);
            iVar11 = FUN_013a0a00(0xffffffff,pvVar25);
            if (iVar11 == 1) {
              operator_delete__(pvVar25);
            }
          }
          if (*(int *)((long)local_90 + -4) != 0) {
            ppuVar21 = local_90 + -1;
            iVar11 = FUN_013a0a00(0xffffffff,ppuVar21);
            if (iVar11 == 1) {
              operator_delete__(ppuVar21);
            }
          }
          local_d0 = (undefined **)0x2baa2a;
          local_c8 = 0x11;
          uVar9 = FUN_0122bc3c((long *)(lVar12 + 0x10),&local_d0,0xffffffff);
          if (((int)uVar9 < 0) ||
             (lVar16 = *(long *)(*(long *)(lVar12 + 0x10) + (ulong)uVar9 * 8), lVar16 == 0)) {
            lVar16 = FUN_0122c33c();
          }
          pbVar18 = *(byte **)(lVar16 + 8);
          uVar9 = *(uint *)(pbVar18 + -4);
          pbVar20 = (byte *)&DAT_002bc31a;
          if (pbVar18 != (byte *)0x0) {
            pbVar20 = pbVar18;
          }
          uVar19 = uVar9;
          if (1 < (int)uVar9) {
            uVar19 = 2;
          }
          uVar22 = (ulong)uVar19;
          if (uVar19 == 0) {
LAB_00ba8fa8:
            pcVar3 = &DAT_002cdcd4;
            if (1 < (int)uVar9) {
              pcVar3 = "\x01";
            }
            pcVar4 = "";
            if (uVar9 != 2) {
              pcVar4 = pcVar3;
            }
            if (*pcVar4 != '\0') goto LAB_00ba8fbc;
            bVar8 = true;
          }
          else {
            pbVar18 = pbVar20;
            pbVar23 = &DAT_00278081;
            do {
              uVar22 = uVar22 - 1;
              bVar5 = *pbVar18;
              bVar6 = *pbVar23;
              uVar19 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar19 = (uint)bVar5;
              }
              uVar24 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar24 = (uint)bVar6;
              }
              pcVar3 = &DAT_002cdcd4;
              if (uVar24 <= uVar19) {
                pcVar3 = "\x01";
              }
              pcVar4 = "";
              if (uVar19 != uVar24) {
                pcVar4 = pcVar3;
              }
            } while ((*pcVar4 == '\0') &&
                    (pbVar18 = pbVar18 + 1, pbVar23 = pbVar23 + 1, uVar22 != 0));
            if (*pcVar4 == '\0') goto LAB_00ba8fa8;
LAB_00ba8fbc:
            if (uVar9 == 1) {
              bVar8 = *pbVar20 == 0x31;
            }
            else {
              bVar8 = false;
            }
          }
          local_d0 = (undefined **)0x2ba456;
          local_c8 = 0x1d;
                    /* try { // try from 00ba8ff4 to 00ba8ffb has its CatchHandler @ 00ba9274 */
          local_90 = (undefined **)FUN_0121b4a8(&local_d0);
          local_d0 = (undefined **)&DAT_002aa829;
          if (!bVar8) {
            local_d0 = (undefined **)&DAT_002930b0;
          }
          local_c8 = 1;
                    /* try { // try from 00ba9024 to 00ba902b has its CatchHandler @ 00ba9270 */
          local_e8 = FUN_0121b4a8(&local_d0);
          local_c8 = 7;
          local_d0 = (undefined **)0x2b63ac;
                    /* try { // try from 00ba9040 to 00ba9047 has its CatchHandler @ 00ba926c */
          local_70 = (undefined **)FUN_0121b4a8(&local_d0);
          local_68 = 0;
          local_d0 = &PTR_LAB_013b7b70;
                    /* try { // try from 00ba905c to 00ba9073 has its CatchHandler @ 00ba9268 */
          FUN_009994dc(lVar12,&local_90,&local_e8,&local_70,&local_d0);
          if (*(int *)((long)local_70 + -4) != 0) {
            ppuVar21 = local_70 + -1;
            iVar11 = FUN_013a0a00(0xffffffff,ppuVar21);
            if (iVar11 == 1) {
              operator_delete__(ppuVar21);
            }
          }
          if (*(int *)(local_e8 + -4) != 0) {
            pvVar25 = (void *)(local_e8 + -8);
            iVar11 = FUN_013a0a00(0xffffffff,pvVar25);
            if (iVar11 == 1) {
              operator_delete__(pvVar25);
            }
          }
          if (*(int *)((long)local_90 + -4) != 0) {
            ppuVar21 = local_90 + -1;
            iVar11 = FUN_013a0a00(0xffffffff,ppuVar21);
            if (iVar11 == 1) {
              operator_delete__(ppuVar21);
            }
          }
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 != iVar10);
    }
    local_68 = 9;
    local_70 = (undefined **)0x2c097e;
    lVar12 = FUN_0081a9b4(plVar1,&local_70);
    local_d0 = (undefined **)&DAT_002aa829;
    local_c8 = 1;
    uVar13 = FUN_0121b4a8(&local_d0);
    lVar16 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar13;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar25 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar10 == 1) {
        operator_delete__(pvVar25);
      }
    }
  }
  return;
}

