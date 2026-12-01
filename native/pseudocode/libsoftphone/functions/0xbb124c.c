// rea decompile_all
// name: FUN_00bb124c
// address: 0xbb124c
// body: available
// range: 0xbb124c-0xbb1e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb124c(long *param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  byte *pbVar18;
  uint uVar19;
  long lVar20;
  undefined8 *puVar21;
  void *pvVar22;
  int *piVar23;
  int iVar24;
  byte *pbVar25;
  byte *local_118;
  undefined4 local_110;
  byte *local_108;
  undefined8 local_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  byte *local_a8;
  undefined4 local_a0;
  long *local_98;
  byte *local_90;
  undefined8 uStack_88;
  byte *local_80;
  undefined8 uStack_78;
  
  local_98 = param_1;
  FUN_00bb1f3c(&local_98,param_1[0x26] + 0x1620);
  lVar15 = param_1[0x26];
  if (((((*(char *)(lVar15 + 0x1fc8) != '\0') || (*(char *)(lVar15 + 0x2068) != '\0')) ||
       (*(char *)(lVar15 + 0x1f78) != '\0')) ||
      ((*(char *)(lVar15 + 0x2018) != '\0' || (*(char *)(lVar15 + 0x20b8) != '\0')))) ||
     ((*(char *)(lVar15 + 0x2108) != '\0' ||
      ((*(char *)(lVar15 + 0x21a8) != '\0' || (*(char *)(lVar15 + 0x2158) != '\0')))))) {
    FUN_00ba4914(param_1);
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x1248) != '\0') {
    lVar20 = param_1[0xed];
    (**(code **)(*(long *)(lVar15 + 0x1210) + 0x18))(&local_108,lVar15 + 0x1210);
    uVar16 = (uint)local_100;
    if (1 < (int)(uint)local_100) {
      uVar16 = 2;
    }
    uVar17 = (ulong)uVar16;
    if (uVar16 == 0) {
LAB_00bb1398:
      pcVar2 = &DAT_002cdcd4;
      if (1 < (int)(uint)local_100) {
        pcVar2 = "\x01";
      }
      pcVar5 = "";
      if ((uint)local_100 != 2) {
        pcVar5 = pcVar2;
      }
      if (*pcVar5 != '\0') goto LAB_00bb13ac;
      bVar11 = true;
    }
    else {
      pbVar25 = local_108;
      pbVar18 = &DAT_00278081;
      do {
        uVar17 = uVar17 - 1;
        bVar6 = *pbVar25;
        bVar7 = *pbVar18;
        uVar16 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar16 = (uint)bVar6;
        }
        uVar19 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar19 = (uint)bVar7;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar19 <= uVar16) {
          pcVar2 = "\x01";
        }
        pcVar5 = "";
        if (uVar16 != uVar19) {
          pcVar5 = pcVar2;
        }
      } while ((*pcVar5 == '\0') && (pbVar25 = pbVar25 + 1, pbVar18 = pbVar18 + 1, uVar17 != 0));
      if (*pcVar5 == '\0') goto LAB_00bb1398;
LAB_00bb13ac:
      if ((uint)local_100 == 1) {
        bVar11 = *local_108 == 0x31;
      }
      else {
        bVar11 = false;
      }
    }
    *(bool *)(lVar20 + 8) = bVar11;
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x35f0) != '\0') {
    FUN_00ba4dd4(param_1);
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x3640) != '\0') {
    FUN_00ba4e80(param_1);
  }
  (**(code **)(*(long *)param_1[0xd6] + 0x28))();
  FUN_00adef44(param_1[0xfc]);
  if (*(char *)(param_1[0x26] + 0x3768) != '\0') {
    plVar14 = (long *)(**(code **)(*(long *)param_1[0xf1] + 0xa8))();
    (**(code **)(*(long *)(param_1[0x26] + 0x3730) + 0x18))(&local_80,param_1[0x26] + 0x3730);
    local_108 = local_80;
    local_100._0_4_ = (int)uStack_78;
    local_80 = (byte *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    FUN_0121c414(&local_a8,&local_108);
    local_90 = (byte *)0x0;
    uStack_88 = 0;
    local_108 = (byte *)&DAT_002bc31a;
    if (local_a8 != (byte *)0x0) {
      local_108 = local_a8;
    }
    local_80 = &DAT_0028a274;
    local_100 = CONCAT44(local_100._4_4_,local_a0);
    uStack_78 = CONCAT44(uStack_78._4_4_,1);
                    /* try { // try from 00bb14b8 to 00bb14cf has its CatchHandler @ 00bb1ec8 */
    FUN_0121bea4(&local_90,&local_108,&local_80,0x7fffffff,1);
    FUN_0121c4d4(&local_a8);
    local_108 = (byte *)0x0;
    local_100 = 0;
    local_80 = (byte *)0x0;
    uStack_78 = 0;
    if ((int)uStack_88 != 0) {
      pbVar18 = local_90 + (long)(int)uStack_88 * 0x10;
      pbVar25 = local_90;
      do {
        iVar13 = (int)plVar14[1];
        puVar3 = &DAT_002bc31a;
        if (*(undefined4 **)pbVar25 != (undefined4 *)0x0) {
          puVar3 = *(undefined4 **)pbVar25;
        }
        if (iVar13 != 0) {
          iVar8 = *(int *)(pbVar25 + 8);
          iVar24 = 1 - iVar13;
          piVar23 = (int *)(*plVar14 + (long)iVar13 * 0x10 + -8);
          do {
            puVar4 = &DAT_002bc31a;
            if (*(undefined4 **)(piVar23 + -2) != (undefined4 *)0x0) {
              puVar4 = *(undefined4 **)(piVar23 + -2);
            }
            if ((*piVar23 == iVar8) &&
               ((iVar8 == 0 || (iVar12 = memcmp(puVar4,puVar3,(long)iVar8), iVar12 == 0)))) {
              if (-iVar24 != iVar13) goto LAB_00bb14f4;
              break;
            }
            iVar24 = iVar24 + 1;
            piVar23 = piVar23 + -4;
          } while (iVar24 != 1);
        }
                    /* try { // try from 00bb1590 to 00bb159f has its CatchHandler @ 00bb1f18 */
        (**(code **)(*param_1 + 0x1b0))(&local_a8,param_1,pbVar25);
        pbVar9 = local_a8;
        if (local_a8 != (byte *)0x0) {
          local_a8 = (byte *)0x0;
          if ((uint)local_100 == local_100._4_4_) {
                    /* try { // try from 00bb15bc to 00bb15cf has its CatchHandler @ 00bb1ee8 */
            FUN_00bbbb58(&local_108,(long)(int)(uint)local_100,0,pbVar9,1);
            if (local_a8 != (byte *)0x0) {
              (**(code **)(*(long *)local_a8 + 8))();
            }
          }
          else {
            *(byte **)(local_108 + (long)(int)(uint)local_100 * 8) = pbVar9;
            local_100 = CONCAT44(local_100._4_4_,(uint)local_100 + 1);
          }
        }
LAB_00bb14f4:
        pbVar25 = pbVar25 + 0x10;
      } while (pbVar25 != pbVar18);
    }
    if ((int)plVar14[1] != 0) {
      puVar21 = (undefined8 *)*plVar14;
      puVar1 = puVar21 + (long)(int)plVar14[1] * 2;
      do {
        iVar13 = (int)uStack_88;
        puVar3 = &DAT_002bc31a;
        if ((undefined4 *)*puVar21 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)*puVar21;
        }
        if ((int)uStack_88 != 0) {
          iVar24 = 1 - (int)uStack_88;
          iVar8 = *(int *)(puVar21 + 1);
          pbVar25 = local_90 + (long)(int)uStack_88 * 0x10 + -8;
          do {
            puVar4 = &DAT_002bc31a;
            if (*(undefined4 **)(pbVar25 + -8) != (undefined4 *)0x0) {
              puVar4 = *(undefined4 **)(pbVar25 + -8);
            }
            if ((*(int *)pbVar25 == iVar8) &&
               ((iVar8 == 0 || (iVar12 = memcmp(puVar4,puVar3,(long)iVar8), iVar12 == 0)))) {
              if (-iVar24 != iVar13) goto LAB_00bb1630;
              break;
            }
            iVar24 = iVar24 + 1;
            pbVar25 = pbVar25 + -0x10;
          } while (iVar24 != 1);
        }
        if ((int)uStack_78 == uStack_78._4_4_) {
                    /* try { // try from 00bb161c to 00bb16e7 has its CatchHandler @ 00bb1f14 */
          FUN_008b2610(&local_80,(long)(int)uStack_78,0,puVar21,1);
        }
        else {
          FUN_0121c350(local_80 + (long)(int)uStack_78 * 0x10,puVar21,0,0x7fffffff);
          uStack_78 = CONCAT44(uStack_78._4_4_,(int)uStack_78 + 1);
        }
LAB_00bb1630:
        puVar21 = puVar21 + 2;
      } while (puVar21 != puVar1);
    }
    if ((uint)local_100 == 0) {
      if ((int)uStack_78 != 0) goto LAB_00bb1720;
    }
    else {
                    /* try { // try from 00bb170c to 00bb1737 has its CatchHandler @ 00bb1ee4 */
      FUN_00bb1f3c(&local_98,param_1[0x26] + 0x3730);
LAB_00bb1720:
      (**(code **)(*(long *)param_1[0xf1] + 0xb0))((long *)param_1[0xf1],&local_108,&local_80);
      if ((int)uStack_78 != 0) {
        iVar13 = (int)uStack_78 + -1;
        uStack_78 = CONCAT44(uStack_78._4_4_,iVar13);
        FUN_0121c4d4(local_80 + (long)iVar13 * 0x10);
        for (; iVar13 != 0; iVar13 = iVar13 + -1) {
          lVar15 = (long)(int)uStack_78;
          uStack_78._4_4_ = (int)(uStack_78 >> 0x20);
          uStack_78 = CONCAT44(uStack_78._4_4_,(int)(lVar15 + -1));
          FUN_0121c4d4(local_80 + (lVar15 + -1) * 0x10);
        }
      }
    }
    if (uStack_78._4_4_ != 0) {
      memset(local_80,0,(long)uStack_78._4_4_ << 4);
    }
    if (local_80 != (byte *)0x0) {
      operator_delete__(local_80);
    }
    FUN_00bb2010(&local_108);
    if ((int)uStack_88 != 0) {
      iVar13 = (int)uStack_88 + -1;
      uStack_88 = CONCAT44(uStack_88._4_4_,iVar13);
      FUN_0121c4d4(local_90 + (long)iVar13 * 0x10);
      for (; iVar13 != 0; iVar13 = iVar13 + -1) {
        lVar15 = (long)(int)uStack_88;
        uStack_88._4_4_ = (int)(uStack_88 >> 0x20);
        uStack_88 = CONCAT44(uStack_88._4_4_,(int)(lVar15 + -1));
        FUN_0121c4d4(local_90 + (lVar15 + -1) * 0x10);
      }
    }
    if (uStack_88._4_4_ != 0) {
      memset(local_90,0,(long)uStack_88._4_4_ << 4);
    }
    if (local_90 != (byte *)0x0) {
      operator_delete__(local_90);
    }
  }
  if (param_1[0xf0] != 0) {
    FUN_009a4494();
  }
  if ((long *)param_1[0xf1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xf1] + 0x98))();
  }
  if ((param_1[0x6a] != 0) && (*(char *)(param_1[0x26] + 0x38a8) != '\0')) {
    FUN_00975a64();
  }
  if (*(char *)(param_1[0x26] + 0x39e0) != '\0') {
    (**(code **)(*param_1 + 0x1a8))(param_1);
  }
  lVar15 = param_1[0xf4];
  if ((lVar15 != 0) &&
     ((*(char *)(param_1[0x26] + 0x3b20) != '\0' || (*(char *)(param_1[0x26] + 0x3ad0) != '\0')))) {
    (**(code **)(*param_1 + 0x1d8))(&local_108,param_1);
                    /* try { // try from 00bb18bc to 00bb18c7 has its CatchHandler @ 00bb1e90 */
    FUN_00bea6e4(lVar15,&local_108);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_e8);
    FUN_0121c4d4(auStack_f8);
    FUN_0121c4d4(&local_108);
  }
  lVar15 = param_1[0x26];
  if (*(char *)(lVar15 + 0x408) != '\0') {
    (**(code **)(*(long *)(lVar15 + 0x3d0) + 0x18))(&local_108,lVar15 + 0x3d0);
    uVar16 = (uint)local_100;
    if (1 < (int)(uint)local_100) {
      uVar16 = 2;
    }
    uVar17 = (ulong)uVar16;
    if (uVar16 == 0) {
LAB_00bb1990:
      pcVar2 = &DAT_002cdcd4;
      if (1 < (int)(uint)local_100) {
        pcVar2 = "\x01";
      }
      pcVar5 = "";
      if ((uint)local_100 != 2) {
        pcVar5 = pcVar2;
      }
      if (*pcVar5 != '\0') goto LAB_00bb19a4;
      bVar11 = true;
    }
    else {
      pbVar25 = local_108;
      pbVar18 = &DAT_00278081;
      do {
        uVar17 = uVar17 - 1;
        bVar6 = *pbVar25;
        bVar7 = *pbVar18;
        uVar16 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar16 = (uint)bVar6;
        }
        uVar19 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar19 = (uint)bVar7;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar19 <= uVar16) {
          pcVar2 = "\x01";
        }
        pcVar5 = "";
        if (uVar16 != uVar19) {
          pcVar5 = pcVar2;
        }
      } while ((*pcVar5 == '\0') && (pbVar25 = pbVar25 + 1, pbVar18 = pbVar18 + 1, uVar17 != 0));
      if (*pcVar5 == '\0') goto LAB_00bb1990;
LAB_00bb19a4:
      if ((uint)local_100 == 1) {
        bVar11 = *local_108 == 0x31;
      }
      else {
        bVar11 = false;
      }
    }
    FUN_00bbdfd8(param_1 + 0x14,bVar11);
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x3d90) != '\0') {
    local_a8 = (byte *)((ulong)local_a8 & 0xffffffff00000000);
    (**(code **)(*(long *)(lVar15 + 0x3d58) + 0x18))(&local_80,lVar15 + 0x3d58);
    local_108 = local_80;
    uVar10 = (int)uStack_78;
    local_80 = (byte *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_100 = CONCAT44(local_100._4_4_,uVar10);
    FUN_0121c414(&local_90,&local_108);
    local_118 = (byte *)&DAT_002bc31a;
    if (local_90 != (byte *)0x0) {
      local_118 = local_90;
    }
    local_110 = (int)uStack_88;
                    /* try { // try from 00bb1a38 to 00bb1a43 has its CatchHandler @ 00bb1ebc */
    uVar17 = FUN_010ff57c(&local_a8,&local_118);
    if ((uVar17 & 1) == 0) {
      FUN_0121c4d4(&local_90);
    }
    else {
      iVar13 = (int)local_a8;
      FUN_0121c4d4(&local_90);
      if (iVar13 != 0) {
        local_108 = (byte *)0x0;
        local_100 = 0;
                    /* try { // try from 00bb1a5c to 00bb1a7f has its CatchHandler @ 00bb1e7c */
        FUN_00aea594(&local_108,0,0,&local_a8,1);
        FUN_010a9f5c(param_1[0x23],&local_108);
        uVar16 = local_100._4_4_;
        lVar15 = (long)(int)local_100._4_4_;
        local_100 = (ulong)local_100._4_4_ << 0x20;
        if (uVar16 != 0) {
          memset(local_108,0,lVar15 << 2);
        }
        if (local_108 != (byte *)0x0) {
          operator_delete__(local_108);
        }
      }
    }
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x32d8) != '\0') {
    lVar20 = param_1[0xee];
    (**(code **)(*(long *)(lVar15 + 0x32a0) + 0x18))(&local_90,lVar15 + 0x32a0);
    FUN_0122c3b8(&local_108);
    uStack_78 = uStack_88;
    local_80 = local_90;
                    /* try { // try from 00bb1af4 to 00bb1b03 has its CatchHandler @ 00bb1ea8 */
    FUN_01229028(&local_108,&local_80,0);
                    /* try { // try from 00bb1b04 to 00bb1b0f has its CatchHandler @ 00bb1ea4 */
    FUN_009c8264(lVar20,&local_108);
    FUN_0122c6f4(&local_108);
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x5b30) != '\0') {
    pvVar22 = (void *)param_1[0x127];
    param_1[0x127] = 0;
    if (pvVar22 != (void *)0x0) {
      FUN_00bbe8d0(pvVar22);
      operator_delete(pvVar22);
    }
    (**(code **)(*param_1 + 0x150))(param_1);
    lVar15 = param_1[0x26];
  }
  if ((*(char *)(lVar15 + 0x3e28) != '\0') || (*(char *)(lVar15 + 0x3e78) != '\0')) {
    pvVar22 = (void *)param_1[0xef];
    param_1[0xef] = 0;
    if (pvVar22 != (void *)0x0) {
      FUN_00b51ef0(pvVar22);
      operator_delete(pvVar22);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x14c8) != '\0') {
    lVar20 = param_1[0xd7];
    (**(code **)(*(long *)(lVar15 + 0x1490) + 0x18))(&local_108,lVar15 + 0x1490);
    uVar16 = (uint)local_100;
    if (1 < (int)(uint)local_100) {
      uVar16 = 2;
    }
    uVar17 = (ulong)uVar16;
    if (uVar16 == 0) {
LAB_00bb1c3c:
      pcVar2 = &DAT_002cdcd4;
      if (1 < (int)(uint)local_100) {
        pcVar2 = "\x01";
      }
      pcVar5 = "";
      if ((uint)local_100 != 2) {
        pcVar5 = pcVar2;
      }
      if (*pcVar5 != '\0') goto LAB_00bb1c50;
      bVar11 = true;
    }
    else {
      pbVar25 = local_108;
      pbVar18 = &DAT_00278081;
      do {
        uVar17 = uVar17 - 1;
        bVar6 = *pbVar25;
        bVar7 = *pbVar18;
        uVar16 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar16 = (uint)bVar6;
        }
        uVar19 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar19 = (uint)bVar7;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar19 <= uVar16) {
          pcVar2 = "\x01";
        }
        pcVar5 = "";
        if (uVar16 != uVar19) {
          pcVar5 = pcVar2;
        }
      } while ((*pcVar5 == '\0') && (pbVar25 = pbVar25 + 1, pbVar18 = pbVar18 + 1, uVar17 != 0));
      if (*pcVar5 == '\0') goto LAB_00bb1c3c;
LAB_00bb1c50:
      if ((uint)local_100 == 1) {
        bVar11 = *local_108 == 0x31;
      }
      else {
        bVar11 = false;
      }
    }
    FUN_00e85e6c(lVar20,bVar11);
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x1608) != '\0') {
    FUN_00bb2140(param_1);
  }
  uVar17 = (**(code **)(*(long *)param_1[0xdb] + 0x20))();
  if (((((uVar17 & 1) == 0) && (uVar17 = FUN_00bb26fc(param_1), (uVar17 & 1) != 0)) ||
      (lVar15 = param_1[0x26], *(char *)(lVar15 + 0x98) != '\0')) ||
     (*(char *)(lVar15 + 0xe8) != '\0')) {
    plVar14 = (long *)param_1[0xdb];
    param_1[0xdb] = 0;
    if (plVar14 != (long *)0x0) {
      (**(code **)(*plVar14 + 8))();
    }
    (**(code **)(*param_1 + 0x140))(param_1);
    lVar15 = param_1[0x26];
  }
  if ((((*(char *)(lVar15 + 0x4960) != '\0') || (*(char *)(lVar15 + 0x5720) != '\0')) ||
      ((*(char *)(lVar15 + 0x49b0) != '\0' ||
       ((*(char *)(lVar15 + 0x4b40) != '\0' || (*(char *)(lVar15 + 0x4ff0) != '\0')))))) ||
     (*(char *)(lVar15 + 0x53b0) != '\0')) {
    (**(code **)(*param_1 + 400))(param_1);
    lVar15 = param_1[0x26];
  }
  if (*(char *)(lVar15 + 0x3b8) == '\0') goto LAB_00bb1e10;
  (**(code **)(*(long *)(lVar15 + 0x380) + 0x18))(&local_108,lVar15 + 0x380);
  uVar16 = (uint)local_100;
  if (1 < (int)(uint)local_100) {
    uVar16 = 2;
  }
  uVar17 = (ulong)uVar16;
  if (uVar16 == 0) {
LAB_00bb1dd0:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_100) {
      pcVar2 = "\x01";
    }
    pcVar5 = "";
    if ((uint)local_100 != 2) {
      pcVar5 = pcVar2;
    }
    if (*pcVar5 != '\0') goto LAB_00bb1de4;
    bVar11 = true;
  }
  else {
    pbVar25 = local_108;
    pbVar18 = &DAT_00278081;
    do {
      uVar17 = uVar17 - 1;
      bVar6 = *pbVar25;
      bVar7 = *pbVar18;
      uVar16 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar16 = (uint)bVar6;
      }
      uVar19 = bVar7 | 0x20;
      if (0x19 < bVar7 - 0x41) {
        uVar19 = (uint)bVar7;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar19 <= uVar16) {
        pcVar2 = "\x01";
      }
      pcVar5 = "";
      if (uVar16 != uVar19) {
        pcVar5 = pcVar2;
      }
    } while ((*pcVar5 == '\0') && (pbVar25 = pbVar25 + 1, pbVar18 = pbVar18 + 1, uVar17 != 0));
    if (*pcVar5 == '\0') goto LAB_00bb1dd0;
LAB_00bb1de4:
    if ((uint)local_100 == 1) {
      bVar11 = *local_108 == 0x31;
    }
    else {
      bVar11 = false;
    }
  }
  FUN_00c31488(bVar11);
  lVar15 = param_1[0x26];
LAB_00bb1e10:
  if (*(char *)(lVar15 + 0x4820) != '\0') {
    (**(code **)(*(long *)(lVar15 + 0x47e8) + 0x18))(&local_108,lVar15 + 0x47e8);
    iVar13 = FUN_009cbc30(&local_108);
    if (iVar13 < 2) {
      iVar13 = 1;
    }
    *(int *)(param_1 + 0xf8) = iVar13;
  }
  if ((undefined8 *)param_1[10] != (undefined8 *)0x0) {
    (*(code *)**(undefined8 **)param_1[10])();
  }
  return;
}

