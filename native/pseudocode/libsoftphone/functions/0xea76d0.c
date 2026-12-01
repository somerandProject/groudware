// rea decompile_all
// name: FUN_00ea76d0
// address: 0xea76d0
// body: available
// range: 0xea76d0-0xea82d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ea802c) */
/* WARNING: Removing unreachable block (ram,0x00ea8040) */
/* WARNING: Removing unreachable block (ram,0x00ea7b08) */
/* WARNING: Removing unreachable block (ram,0x00ea7b20) */
/* WARNING: Removing unreachable block (ram,0x00ea7954) */
/* WARNING: Removing unreachable block (ram,0x00ea796c) */
/* WARNING: Removing unreachable block (ram,0x00ea78f4) */
/* WARNING: Removing unreachable block (ram,0x00ea7910) */
/* WARNING: Removing unreachable block (ram,0x00ea791c) */
/* WARNING: Removing unreachable block (ram,0x00ea7924) */
/* WARNING: Removing unreachable block (ram,0x00ea7940) */
/* WARNING: Removing unreachable block (ram,0x00ea794c) */
/* WARNING: Removing unreachable block (ram,0x00ea7ad8) */
/* WARNING: Removing unreachable block (ram,0x00ea7af4) */
/* WARNING: Removing unreachable block (ram,0x00ea7b00) */
/* WARNING: Removing unreachable block (ram,0x00ea7d74) */
/* WARNING: Removing unreachable block (ram,0x00ea7d88) */
/* WARNING: Removing unreachable block (ram,0x00ea7d90) */
/* WARNING: Removing unreachable block (ram,0x00ea7d98) */
/* WARNING: Removing unreachable block (ram,0x00ea7dac) */
/* WARNING: Removing unreachable block (ram,0x00ea7ef8) */
/* WARNING: Removing unreachable block (ram,0x00ea7f0c) */

void FUN_00ea76d0(long *param_1,long param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  uint *puVar24;
  char *pcVar25;
  long lVar26;
  char *local_190;
  undefined4 local_188;
  uint *local_180;
  int local_178;
  undefined4 *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined4 local_128;
  uint local_124;
  undefined2 uStack_120;
  undefined2 uStack_11e;
  undefined4 uStack_11c;
  undefined2 local_118;
  undefined2 uStack_116;
  undefined1 local_114 [4];
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined8 uStack_80;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  pvVar7 = operator_new(0x30);
  local_130._0_4_ = 0x282dff;
  local_130._4_4_ = 0;
  local_128 = 0xb;
                    /* try { // try from 00ea771c to 00ea7723 has its CatchHandler @ 00ea847c */
  local_180 = (uint *)FUN_0121b4a8(&local_130);
                    /* try { // try from 00ea7728 to 00ea7733 has its CatchHandler @ 00ea8448 */
  FUN_0122c578(pvVar7,&local_180);
  *param_1 = (long)pvVar7;
  if (local_180[-1] != 0) {
    puVar24 = local_180 + -2;
    iVar6 = FUN_013a0a00(0xffffffff,puVar24);
    if (iVar6 == 1) {
      operator_delete__(puVar24);
    }
  }
  lVar23 = *param_1;
  local_130._0_4_ = 0x27072c;
  local_130._4_4_ = 0;
  local_128 = 0x22;
                    /* try { // try from 00ea777c to 00ea7783 has its CatchHandler @ 00ea8440 */
  uVar8 = FUN_0121b4a8(&local_130);
  lVar23 = lVar23 + 0x20;
  local_128 = 5;
  local_130._0_4_ = 0x2936de;
  local_130._4_4_ = 0;
                    /* try { // try from 00ea77a0 to 00ea77af has its CatchHandler @ 00ea842c */
  lVar9 = FUN_008ad5b4(lVar23,&local_130);
  lVar13 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar7 = (void *)(lVar13 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar6 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_124 = 0;
  uStack_120 = 0;
  local_130._4_4_ = 0;
  local_128 = 0;
  uStack_11e = 0;
  uStack_11c = 0;
  local_118 = 0;
  local_130._0_4_ = 1;
                    /* try { // try from 00ea77f8 to 00ea7803 has its CatchHandler @ 00ea83f0 */
  FUN_0104f834(&local_130,param_3);
  local_180 = (uint *)((ulong)&local_130 | 4);
  local_178 = (int)local_130 + -1;
                    /* try { // try from 00ea7818 to 00ea781f has its CatchHandler @ 00ea83ec */
  uVar8 = FUN_0121b4a8(&local_180);
  local_180 = (uint *)0x28d2f6;
  local_178 = 7;
                    /* try { // try from 00ea7838 to 00ea7843 has its CatchHandler @ 00ea83bc */
  lVar9 = FUN_008ad5b4(lVar23,&local_180);
  lVar13 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar7 = (void *)(lVar13 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar6 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_178 = 4;
  local_180 = (uint *)&DAT_0028a8ee;
                    /* try { // try from 00ea7888 to 00ea788f has its CatchHandler @ 00ea83a8 */
  uVar8 = FUN_0121b4a8(&local_180);
  local_180 = (uint *)0x28a077;
  local_178 = 5;
                    /* try { // try from 00ea78a8 to 00ea78b3 has its CatchHandler @ 00ea8368 */
  lVar23 = FUN_008ad5b4(lVar23,&local_180);
  lVar9 = *(long *)(lVar23 + 8);
  *(undefined8 *)(lVar23 + 8) = uVar8;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar7 = (void *)(lVar9 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar6 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_e8 = 0xc;
  local_f0 = "watcher-list";
                    /* try { // try from 00ea7994 to 00ea799b has its CatchHandler @ 00ea8360 */
  lVar23 = FUN_0081a9b4(*param_1 + 0x10,&local_f0);
                    /* try { // try from 00ea79ac to 00ea79b3 has its CatchHandler @ 00ea8358 */
  FUN_00e9548c(&local_180,*(long *)(param_2 + 8) + 0x4e0,*(long *)(param_2 + 8) + 0x500);
  local_f8 = 5;
  local_100 = "xmpp:";
                    /* try { // try from 00ea79c8 to 00ea79ff has its CatchHandler @ 00ea8498 */
  puVar10 = (undefined8 *)FUN_0121da74(&local_180,0,&local_100);
  puVar16 = &DAT_002bc31a;
  if ((undefined4 *)*puVar10 != (undefined4 *)0x0) {
    puVar16 = (undefined4 *)*puVar10;
  }
  local_128 = *(undefined4 *)(puVar10 + 1);
  local_130._0_4_ = (int)puVar16;
  local_130._4_4_ = (undefined4)((ulong)puVar16 >> 0x20);
  uVar8 = FUN_0121b4a8(&local_130);
  local_128 = 8;
  local_130._0_4_ = 0x2a5d43;
  local_130._4_4_ = 0;
                    /* try { // try from 00ea7a1c to 00ea7a27 has its CatchHandler @ 00ea8328 */
  lVar9 = FUN_008ad5b4(lVar23 + 0x20,&local_130);
  lVar13 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar7 = (void *)(lVar13 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar6 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_128 = 8;
  local_130._0_4_ = 0x28bc84;
  local_130._4_4_ = 0;
                    /* try { // try from 00ea7a6c to 00ea7a73 has its CatchHandler @ 00ea8314 */
  uVar8 = FUN_0121b4a8(&local_130);
  local_130._0_4_ = 0x2b117d;
  local_130._4_4_ = 0;
  local_128 = 7;
                    /* try { // try from 00ea7a8c to 00ea7a97 has its CatchHandler @ 00ea82d8 */
  lVar9 = FUN_008ad5b4(lVar23 + 0x20,&local_130);
  lVar13 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar7 = (void *)(lVar13 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar6 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_180);
  lVar9 = (long)*(int *)(param_2 + 0x28);
  local_130 = &local_124;
  local_110 = local_104;
  local_128 = 0;
  local_124 = local_124 & 0xffffff00;
  local_118 = 0;
  uStack_116 = 0;
  uStack_120 = SUB82(local_114,0);
  uStack_11e = (undefined2)((ulong)local_114 >> 0x10);
  uStack_11c = (undefined4)((ulong)local_114 >> 0x20);
  local_114[0] = 0;
  local_108 = 0;
  local_104[0] = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    do {
      local_178 = 7;
      local_180 = (uint *)0x27fd79;
                    /* try { // try from 00ea7bbc to 00ea7bc3 has its CatchHandler @ 00ea85f8 */
      local_78 = (char *)FUN_0121b4a8(&local_180);
                    /* try { // try from 00ea7bc8 to 00ea7bd3 has its CatchHandler @ 00ea85e0 */
      lVar13 = FUN_0122afdc(lVar23 + 0x10,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pcVar25 = local_78 + -8;
        iVar6 = FUN_013a0a00(0xffffffff,pcVar25);
        if (iVar6 == 1) {
          operator_delete__(pcVar25);
        }
      }
      local_178 = 7;
      local_180 = (uint *)0x2b820c;
                    /* try { // try from 00ea7c14 to 00ea7c1b has its CatchHandler @ 00ea85d8 */
      uVar8 = FUN_0121b4a8(&local_180);
      lVar12 = lVar13 + 0x20;
      local_180 = (uint *)0x26c825;
      local_178 = 6;
                    /* try { // try from 00ea7c38 to 00ea7c43 has its CatchHandler @ 00ea85a8 */
      lVar11 = FUN_008ad5b4(lVar12,&local_180);
      lVar14 = *(long *)(lVar11 + 8);
      *(undefined8 *)(lVar11 + 8) = uVar8;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar7 = (void *)(lVar14 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar6 == 1) {
          operator_delete__(pvVar7);
        }
      }
      local_180 = (uint *)0x291bbd;
      local_178 = 9;
                    /* try { // try from 00ea7c88 to 00ea7c8f has its CatchHandler @ 00ea8594 */
      uVar8 = FUN_0121b4a8(&local_180);
      local_180 = (uint *)0x27dbd8;
      local_178 = 5;
                    /* try { // try from 00ea7ca8 to 00ea7cb3 has its CatchHandler @ 00ea8554 */
      lVar11 = FUN_008ad5b4(lVar12,&local_180);
      lVar14 = *(long *)(lVar11 + 8);
      *(undefined8 *)(lVar11 + 8) = uVar8;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar7 = (void *)(lVar14 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar6 == 1) {
          operator_delete__(pvVar7);
        }
      }
      lVar14 = *(long *)(param_2 + 0x20);
      local_180 = (uint *)&DAT_00286a4e;
      local_178 = 2;
                    /* try { // try from 00ea7cfc to 00ea7d07 has its CatchHandler @ 00ea8540 */
      lVar11 = FUN_008ad5b4(lVar12,&local_180);
      lVar9 = lVar9 + -1;
      lVar26 = lVar9 * 0x10;
      lVar14 = *(long *)(lVar14 + lVar26);
      if (*(int *)(lVar14 + -4) != 0) {
        FUN_013a0a00(1,lVar14 + -8);
      }
      lVar15 = *(long *)(lVar11 + 8);
      *(long *)(lVar11 + 8) = lVar14;
      if (*(int *)(lVar15 + -4) != 0) {
        pvVar7 = (void *)(lVar15 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar6 == 1) {
          operator_delete__(pvVar7);
        }
      }
      puVar16 = *(undefined4 **)(*(long *)(param_2 + 0x20) + lVar26);
      local_140 = &DAT_002bc31a;
      if (puVar16 != (undefined4 *)0x0) {
        local_140 = puVar16;
      }
      local_138 = puVar16[-1];
                    /* try { // try from 00ea7dd0 to 00ea7ddb has its CatchHandler @ 00ea8538 */
      FUN_00eaaa34(&local_130,&local_140);
      pbVar19 = (byte *)CONCAT44(uStack_11c,CONCAT22(uStack_11e,uStack_120));
      uVar5 = CONCAT22(uStack_116,local_118);
      pbVar18 = *(byte **)(*(long *)(param_2 + 8) + 0x4f0);
      uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x4f8);
      pbVar17 = (byte *)&DAT_002bc31a;
      if (pbVar19 != (byte *)0x0) {
        pbVar17 = pbVar19;
      }
      pbVar19 = (byte *)&DAT_002bc31a;
      if (pbVar18 != (byte *)0x0) {
        pbVar19 = pbVar18;
      }
      uVar21 = uVar2;
      if ((int)uVar5 <= (int)uVar2) {
        uVar21 = uVar5;
      }
      uVar20 = (ulong)uVar21;
      if (uVar21 == 0) {
LAB_00ea7e5c:
        pcVar25 = &DAT_002cdcd4;
        if ((int)uVar2 <= (int)uVar5) {
          pcVar25 = "\x01";
        }
        pcVar1 = "";
        if (uVar5 != uVar2) {
          pcVar1 = pcVar25;
        }
        if (*pcVar1 != '\0') goto LAB_00ea7e70;
        local_180 = &DAT_002bc31a;
        if (local_130 != (uint *)0x0) {
          local_180 = local_130;
        }
        local_178 = local_128;
                    /* try { // try from 00ea7fc0 to 00ea7fc7 has its CatchHandler @ 00ea84cc */
        uVar8 = FUN_0121b4a8(&local_180);
        local_180 = (uint *)0x284518;
        local_178 = 0xc;
                    /* try { // try from 00ea7fe0 to 00ea7feb has its CatchHandler @ 00ea84bc */
        lVar12 = FUN_008ad5b4(lVar12,&local_180);
        lVar11 = *(long *)(lVar12 + 8);
        *(undefined8 *)(lVar12 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar7 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar6 == 1) {
            operator_delete__(pvVar7);
          }
        }
      }
      else {
        do {
          uVar20 = uVar20 - 1;
          bVar3 = *pbVar17;
          bVar4 = *pbVar19;
          uVar21 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar21 = (uint)bVar3;
          }
          uVar22 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar22 = (uint)bVar4;
          }
          pcVar25 = &DAT_002cdcd4;
          if (uVar22 <= uVar21) {
            pcVar25 = "\x01";
          }
          pcVar1 = "";
          if (uVar21 != uVar22) {
            pcVar1 = pcVar25;
          }
        } while ((*pcVar1 == '\0') && (pbVar17 = pbVar17 + 1, pbVar19 = pbVar19 + 1, uVar20 != 0));
        if (*pcVar1 == '\0') goto LAB_00ea7e5c;
LAB_00ea7e70:
        uStack_80 = 0;
                    /* try { // try from 00ea7e7c to 00ea7e8b has its CatchHandler @ 00ea8524 */
        local_88 = (undefined *)((long)&uStack_80 + 4);
        FUN_00e9548c(&local_78,&local_130,&local_88);
                    /* try { // try from 00ea7e8c to 00ea7e93 has its CatchHandler @ 00ea8514 */
        uVar8 = FUN_0121b69c(&local_78);
        local_180 = (uint *)0x284518;
        local_178 = 0xc;
                    /* try { // try from 00ea7eac to 00ea7eb7 has its CatchHandler @ 00ea84e4 */
        lVar12 = FUN_008ad5b4(lVar12,&local_180);
        lVar11 = *(long *)(lVar12 + 8);
        *(undefined8 *)(lVar12 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar7 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar6 == 1) {
            operator_delete__(pvVar7);
          }
        }
        FUN_0121c4d4(&local_78);
        FUN_0121c4d4(&local_88);
      }
      local_180 = (uint *)0x2c629b;
      local_178 = 5;
                    /* try { // try from 00ea7f38 to 00ea7f43 has its CatchHandler @ 00ea8530 */
      FUN_0121c414(&local_78,&local_180);
      puVar16 = *(undefined4 **)(*(long *)(param_2 + 0x20) + lVar26);
      local_150 = &DAT_002bc31a;
      if (puVar16 != (undefined4 *)0x0) {
        local_150 = puVar16;
      }
      local_148 = puVar16[-1];
                    /* try { // try from 00ea7f60 to 00ea7f6f has its CatchHandler @ 00ea8600 */
      FUN_0121d03c(&local_78,&local_150);
      uVar8 = FUN_0121b69c();
      lVar12 = *(long *)(lVar13 + 8);
      *(undefined8 *)(lVar13 + 8) = uVar8;
      if (*(int *)(lVar12 + -4) != 0) {
        pvVar7 = (void *)(lVar12 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar6 == 1) {
          operator_delete__(pvVar7);
        }
      }
      FUN_0121c4d4(&local_78);
    } while ((int)lVar9 != 0);
  }
  lVar23 = *(long *)(param_2 + 8);
                    /* try { // try from 00ea8050 to 00ea807b has its CatchHandler @ 00ea8490 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_180,"/builds/master/acrobits/siplib/src/Xmpp_Contacts.cpp",0x6c900000034,
               lVar23 + 0x80,0,uVar8);
  if (local_180 != (uint *)0x0) {
    uStack_70 = 10;
    local_78 = "Account Id";
    local_88 = &DAT_0029b1fb;
    uStack_80._0_4_ = 3;
                    /* try { // try from 00ea80b8 to 00ea81db has its CatchHandler @ 00ea84d4 */
    FUN_008ad3f0(&local_180,&local_78,&local_88,*(long *)(param_2 + 8) + 0x10);
    puVar24 = local_180;
    local_e0 = &DAT_0029b1fb;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_88 = (undefined *)0x0;
    uStack_80 = (ulong)uStack_80._4_4_ << 0x20;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    puVar24 = puVar24 + 0x10;
    local_b0 = local_78;
    FUN_0117db64(puVar24,&local_b0);
    local_b8 = 0x26;
    local_c0 = "Xmpp::Contacts::makePendingWatcherInfo";
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(puVar24,&local_c0,&local_d0);
    FUN_0117dc58(puVar24,&local_e0);
    puVar24 = local_180;
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    puVar24 = puVar24 + 0x10;
    local_b0 = local_78;
    FUN_0117db64(puVar24,&local_b0);
    local_b8 = 0x30;
    local_c0 = "\nTranslated XMPP pending presence subscriptions:";
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(puVar24,&local_c0,&local_d0);
    FUN_0117dc58(puVar24,&local_e0);
                    /* try { // try from 00ea81e0 to 00ea81ef has its CatchHandler @ 00ea82d4 */
    FUN_0122cb4c(&local_190,*param_1,2,0);
    puVar24 = local_180;
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00ea8218 to 00ea8287 has its CatchHandler @ 00ea84ac */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    puVar24 = puVar24 + 0x18;
    local_b0 = local_78;
    FUN_0117db64(puVar24,&local_b0);
    local_c0 = "";
    if (local_190 != (char *)0x0) {
      local_c0 = local_190;
    }
    local_b8 = local_188;
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(puVar24,&local_c0,&local_d0);
    FUN_0117dc58(puVar24,&local_e0);
    FUN_0121c4d4(&local_190);
  }
  FUN_0109275c(&local_180);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&uStack_120);
  FUN_0121c4d4(&local_130);
  return;
}

