// rea decompile_all
// name: FUN_00c6ec4c
// address: 0xc6ec4c
// body: available
// range: 0xc6ec4c-0xc6f6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6ec4c(long param_1)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  uint *puVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  uint *puVar11;
  uint **ppuVar12;
  ushort uVar13;
  uint uVar14;
  ushort uVar15;
  ulong uVar16;
  byte *pbVar17;
  uint uVar18;
  long lVar19;
  uint *local_98;
  char *local_90;
  void *local_88;
  undefined8 local_80;
  uint *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  uint *local_40;
  undefined4 local_38;
  
  *(undefined1 *)(param_1 + 0xa10) = 1;
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x380) + 0x18))
            (&local_98,*(long *)(param_1 + 0x130) + 0x380);
  uVar14 = (uint)local_90;
  if (1 < (int)(uint)local_90) {
    uVar14 = 2;
  }
  uVar16 = (ulong)uVar14;
  if (uVar14 == 0) {
LAB_00c6ed10:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_90) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if ((uint)local_90 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_00c6ed24;
LAB_00c6ed38:
    uVar10 = 1;
  }
  else {
    puVar11 = local_98;
    pbVar17 = &DAT_00278081;
    do {
      uVar16 = uVar16 - 1;
      bVar5 = (byte)*puVar11;
      bVar6 = *pbVar17;
      uVar14 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar14 = (uint)bVar5;
      }
      uVar18 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar18 = (uint)bVar6;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar18 <= uVar14) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar14 != uVar18) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') &&
            (puVar11 = (uint *)((long)puVar11 + 1), pbVar17 = pbVar17 + 1, uVar16 != 0));
    if (*pcVar3 == '\0') goto LAB_00c6ed10;
LAB_00c6ed24:
    if (((uint)local_90 == 1) && ((byte)*local_98 == 0x31)) goto LAB_00c6ed38;
    uVar10 = 2;
  }
  FUN_013070b8(uVar10);
  FUN_00ba82d8(param_1);
  local_50 = "migration";
  local_48 = 9;
  puVar11 = (uint *)FUN_009cf704(*(undefined8 *)(param_1 + 0x128),&local_50);
  local_88 = (void *)CONCAT44(local_88._4_4_,9);
  local_90 = "m20130109";
  local_98 = puVar11;
  uVar16 = FUN_00ba096c(&local_98);
  if ((uVar16 & 1) != 0) {
    FUN_00ba09c8(&local_98);
  }
  local_88 = (void *)CONCAT44(local_88._4_4_,9);
  local_90 = "m20150327";
                    /* try { // try from 00c6eda8 to 00c6edeb has its CatchHandler @ 00c6f76c */
  local_98 = puVar11;
  uVar16 = FUN_00ba096c(&local_98);
  if ((uVar16 & 1) != 0) {
    (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x67c8) + 0x18))
              (&local_78,*(long *)(param_1 + 0x130) + 0x67c8);
    iVar9 = FUN_009cbc30(&local_78);
    if (iVar9 == 0) {
      lVar19 = *(long *)(param_1 + 0x130);
      FUN_009cbbb4(&local_40,16000);
      plVar1 = (long *)(lVar19 + 0x67c8);
      local_78 = &DAT_002bc31a;
      if (local_40 != (uint *)0x0) {
        local_78 = local_40;
      }
      _local_70 = CONCAT44(uStack_6c,local_38);
                    /* try { // try from 00c6ee1c to 00c6ee23 has its CatchHandler @ 00c6f6d4 */
      (**(code **)(*plVar1 + 0x20))(plVar1,&local_78);
      FUN_0121c4d4(&local_40);
    }
                    /* try { // try from 00c6ee2c to 00c6ee33 has its CatchHandler @ 00c6f76c */
    FUN_00ba09c8(&local_98);
  }
  local_88 = (void *)CONCAT44(local_88._4_4_,9);
  local_90 = "m20150805";
                    /* try { // try from 00c6ee48 to 00c6ee5f has its CatchHandler @ 00c6f768 */
  local_98 = puVar11;
  uVar16 = FUN_00ba096c(&local_98);
  if ((uVar16 & 1) != 0) {
    iVar9 = FUN_006af304(&DAT_014a8e98);
    if (iVar9 < 0x17) {
                    /* try { // try from 00c6ee78 to 00c6eea3 has its CatchHandler @ 00c6f728 */
      (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x600) + 0x18))
                (&local_40,*(long *)(param_1 + 0x130) + 0x600);
      uVar8 = local_38;
      local_78 = local_40;
      local_40 = (uint *)0x0;
      local_38 = 0;
      _local_70 = CONCAT44(uStack_6c,uVar8);
      FUN_0121c414(&local_60,&local_78);
      if ((int)local_58 == 8) {
        puVar4 = &DAT_002bc31a;
        if (local_60 != (uint *)0x0) {
          puVar4 = local_60;
        }
        lVar19 = *(long *)puVar4;
        FUN_0121c4d4(&local_60);
        if (lVar19 != 0x4733726566657270) goto LAB_00c6ef4c;
        lVar19 = *(long *)(param_1 + 0x130);
        local_78 = &DAT_002bc31a;
        if (*(uint **)(lVar19 + 0x628) != (uint *)0x0) {
          local_78 = *(uint **)(lVar19 + 0x628);
        }
                    /* try { // try from 00c6ef04 to 00c6ef0f has its CatchHandler @ 00c6f768 */
        local_70 = *(undefined4 *)(lVar19 + 0x630);
        FUN_0121c414(&local_40,&local_78);
        local_78 = &DAT_002bc31a;
        if (local_40 != (uint *)0x0) {
          local_78 = local_40;
        }
        _local_70 = CONCAT44(uStack_6c,local_38);
                    /* try { // try from 00c6ef34 to 00c6ef3b has its CatchHandler @ 00c6f6b0 */
        (**(code **)(*(long *)(lVar19 + 0x600) + 0x20))((long *)(lVar19 + 0x600),&local_78);
        ppuVar12 = &local_40;
      }
      else {
        ppuVar12 = &local_60;
      }
      FUN_0121c4d4(ppuVar12);
    }
LAB_00c6ef4c:
                    /* try { // try from 00c6ef4c to 00c6ef53 has its CatchHandler @ 00c6f768 */
    FUN_00ba09c8(&local_98);
  }
  local_88 = (void *)CONCAT44(local_88._4_4_,9);
  local_90 = "m20170531";
                    /* try { // try from 00c6ef68 to 00c6ef97 has its CatchHandler @ 00c6f764 */
  local_98 = puVar11;
  uVar16 = FUN_00ba096c(&local_98);
  if ((uVar16 & 1) != 0) {
    lVar19 = *(long *)(param_1 + 0x130);
    local_78 = (uint *)&DAT_002ad1ae;
    local_70 = 3;
    FUN_0121c414(&local_40,&local_78);
    plVar1 = (long *)(lVar19 + 0x6c28);
    local_78 = &DAT_002bc31a;
    if (local_40 != (uint *)0x0) {
      local_78 = local_40;
    }
    _local_70 = CONCAT44(uStack_6c,local_38);
                    /* try { // try from 00c6efc8 to 00c6efcf has its CatchHandler @ 00c6f71c */
    (**(code **)(*plVar1 + 0x20))(plVar1,&local_78);
    FUN_0121c4d4(&local_40);
                    /* try { // try from 00c6efd8 to 00c6efdf has its CatchHandler @ 00c6f764 */
    FUN_00ba09c8(&local_98);
  }
  local_88 = (void *)CONCAT44(local_88._4_4_,9);
  local_90 = "m20171017";
                    /* try { // try from 00c6eff4 to 00c6effb has its CatchHandler @ 00c6f758 */
  local_98 = puVar11;
  uVar16 = FUN_00ba096c(&local_98);
  if ((uVar16 & 1) != 0) {
                    /* try { // try from 00c6f014 to 00c6f03f has its CatchHandler @ 00c6f754 */
    (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x6728) + 0x18))
              (&local_40,*(long *)(param_1 + 0x130) + 0x6728);
    uVar8 = local_38;
    local_78 = local_40;
    local_40 = (uint *)0x0;
    local_38 = 0;
    _local_70 = CONCAT44(uStack_6c,uVar8);
    FUN_0121c414(&local_60,&local_78);
    puVar4 = &DAT_002bc31a;
    if (local_60 != (uint *)0x0) {
      puVar4 = local_60;
    }
    if ((int)local_58 == 6) {
      uVar14 = *puVar4;
      uVar13 = (ushort)puVar4[1];
      uVar18 = 0x61776c61;
      uVar15 = 0x7379;
LAB_00c6f098:
      if (uVar14 == uVar18 && uVar13 == uVar15) {
        lVar19 = *(long *)(param_1 + 0x130);
        local_78 = (uint *)0x29f4b0;
        local_70 = 7;
                    /* try { // try from 00c6f0c0 to 00c6f0cb has its CatchHandler @ 00c6f6d0 */
        FUN_0121c414(&local_40,&local_78);
        local_78 = &DAT_002bc31a;
        if (local_40 != (uint *)0x0) {
          local_78 = local_40;
        }
        local_70 = local_38;
                    /* try { // try from 00c6f0f4 to 00c6f0fb has its CatchHandler @ 00c6f6c0 */
        (**(code **)(*(long *)(lVar19 + 0x6728) + 0x20))(lVar19 + 0x6728,&local_78);
        FUN_0121c4d4(&local_40);
        lVar19 = *(long *)(param_1 + 0x130);
                    /* try { // try from 00c6f108 to 00c6f11f has its CatchHandler @ 00c6f72c */
        FUN_0121c350(&local_40,&DAT_0145a0f0,0,0x7fffffff);
        plVar1 = (long *)(lVar19 + 0x6778);
        _local_70 = CONCAT44(uStack_6c,local_38);
        local_78 = &DAT_002bc31a;
        if (local_40 != (uint *)0x0) {
          local_78 = local_40;
        }
                    /* try { // try from 00c6f148 to 00c6f14f has its CatchHandler @ 00c6f6bc */
        (**(code **)(*plVar1 + 0x20))(plVar1,&local_78);
LAB_00c6f1cc:
        FUN_0121c4d4(&local_40);
      }
    }
    else if ((int)local_58 == 5) {
      if (*puVar4 == 0x6576656e && (char)puVar4[1] == 'r') {
        lVar19 = *(long *)(param_1 + 0x130);
        local_78 = (uint *)0x2b69da;
        local_70 = 8;
                    /* try { // try from 00c6f190 to 00c6f19b has its CatchHandler @ 00c6f6ac */
        FUN_0121c414(&local_40,&local_78);
        local_78 = &DAT_002bc31a;
        if (local_40 != (uint *)0x0) {
          local_78 = local_40;
        }
        _local_70 = CONCAT44(uStack_6c,local_38);
                    /* try { // try from 00c6f1c4 to 00c6f1cb has its CatchHandler @ 00c6f6a8 */
        (**(code **)(*(long *)(lVar19 + 0x6728) + 0x20))(lVar19 + 0x6728,&local_78);
        goto LAB_00c6f1cc;
      }
    }
    else if ((int)local_58 == 3) {
      uVar14 = (uint)(ushort)*puVar4;
      uVar18 = 0x7361;
      uVar13 = (ushort)*(byte *)((long)puVar4 + 2);
      uVar15 = 0x6b;
      goto LAB_00c6f098;
    }
                    /* try { // try from 00c6f1d4 to 00c6f1db has its CatchHandler @ 00c6f72c */
    FUN_00ba09c8(&local_98);
    FUN_0121c4d4(&local_60);
  }
  local_88 = (void *)CONCAT44(local_88._4_4_,9);
  local_90 = "m20171018";
                    /* try { // try from 00c6f1f8 to 00c6f1ff has its CatchHandler @ 00c6f75c */
  local_98 = puVar11;
  uVar16 = FUN_00ba096c(&local_98);
  if ((uVar16 & 1) != 0) {
                    /* try { // try from 00c6f218 to 00c6f243 has its CatchHandler @ 00c6f750 */
    (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x18f0) + 0x18))
              (&local_40,*(long *)(param_1 + 0x130) + 0x18f0);
    uVar8 = local_38;
    local_78 = local_40;
    local_40 = (uint *)0x0;
    local_38 = 0;
    _local_70 = CONCAT44(uStack_6c,uVar8);
    FUN_0121c414(&local_60,&local_78);
    if ((int)local_58 == 4) {
      puVar4 = &DAT_002bc31a;
      if (local_60 != (uint *)0x0) {
        puVar4 = local_60;
      }
      uVar14 = *puVar4;
      FUN_0121c4d4(&local_60);
      if (uVar14 != 0x656e6f6e) goto LAB_00c6f28c;
    }
    else {
      FUN_0121c4d4(&local_60);
LAB_00c6f28c:
      lVar19 = *(long *)(param_1 + 0x130);
      local_78 = (uint *)&DAT_002851a2;
      local_70 = 4;
                    /* try { // try from 00c6f2a4 to 00c6f2af has its CatchHandler @ 00c6f6f8 */
      FUN_0121c414(&local_40,&local_78);
      local_78 = &DAT_002bc31a;
      if (local_40 != (uint *)0x0) {
        local_78 = local_40;
      }
      _local_70 = CONCAT44(uStack_6c,local_38);
                    /* try { // try from 00c6f2e0 to 00c6f2e7 has its CatchHandler @ 00c6f6f4 */
      (**(code **)(*(long *)(lVar19 + 0x18f0) + 0x20))(lVar19 + 0x18f0,&local_78);
      FUN_0121c4d4(&local_40);
    }
                    /* try { // try from 00c6f2f0 to 00c6f2f7 has its CatchHandler @ 00c6f75c */
    FUN_00ba09c8(&local_98);
  }
  local_68 = 9;
  local_70 = 0x27c6cc;
  uStack_6c = 0;
                    /* try { // try from 00c6f30c to 00c6f313 has its CatchHandler @ 00c6f74c */
  local_78 = puVar11;
  uVar16 = FUN_00ba096c(&local_78);
  if ((uVar16 & 1) != 0) {
                    /* try { // try from 00c6f32c to 00c6f33f has its CatchHandler @ 00c6f748 */
    (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1d78) + 0x18))
              (&local_40,*(long *)(param_1 + 0x130) + 0x1d78);
    FUN_009cbe68(&local_98,&local_40);
    if ((uint)local_90 != 0 || (int)local_80 != 0) {
      lVar19 = *(long *)(param_1 + 0x130);
      local_60 = (uint *)((long)&local_58 + 4);
      local_58 = 0;
                    /* try { // try from 00c6f360 to 00c6f36b has its CatchHandler @ 00c6f6e4 */
      FUN_010816cc(&local_98,&local_60);
      local_40 = &DAT_002bc31a;
      if (local_60 != (uint *)0x0) {
        local_40 = local_60;
      }
      local_38 = (int)local_58;
                    /* try { // try from 00c6f39c to 00c6f3a3 has its CatchHandler @ 00c6f6e0 */
      (**(code **)(*(long *)(lVar19 + 0x1d28) + 0x20))(lVar19 + 0x1d28,&local_40);
      FUN_0121c4d4(&local_60);
    }
                    /* try { // try from 00c6f3ac to 00c6f3b3 has its CatchHandler @ 00c6f704 */
    FUN_00ba09c8(&local_78);
    if ((int)local_80 != 0) {
      iVar9 = (int)local_80 + -1;
      local_80 = CONCAT44(local_80._4_4_,iVar9);
      FUN_0121c4d4((void *)((long)local_88 + (long)iVar9 * 0x10));
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        lVar19 = (long)(int)local_80;
        local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
        local_80 = CONCAT44(local_80._4_4_,(int)(lVar19 + -1));
        FUN_0121c4d4((void *)((long)local_88 + (lVar19 + -1) * 0x10));
      }
    }
    if (local_80._4_4_ != 0) {
      memset(local_88,0,(long)local_80._4_4_ << 4);
    }
    if (local_88 != (void *)0x0) {
      operator_delete__(local_88);
    }
    local_88 = (void *)0xffffffffffffffff;
    local_80 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_98);
  }
  local_88 = (void *)CONCAT44(local_88._4_4_,9);
  local_90 = "m20190301";
                    /* try { // try from 00c6f448 to 00c6f44f has its CatchHandler @ 00c6f744 */
  local_98 = puVar11;
  uVar16 = FUN_00ba096c(&local_98);
  if ((uVar16 & 1) != 0) {
                    /* try { // try from 00c6f468 to 00c6f493 has its CatchHandler @ 00c6f740 */
    (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x6318) + 0x18))
              (&local_40,*(long *)(param_1 + 0x130) + 0x6318);
    local_70 = local_38;
    local_78 = local_40;
    local_40 = (uint *)0x0;
    local_38 = 0;
    FUN_0121c414(&local_60,&local_78);
    if ((int)local_58 == 0xb) {
      puVar4 = &DAT_002bc31a;
      if (local_60 != (uint *)0x0) {
        puVar4 = local_60;
      }
      if (*(long *)puVar4 == 0x616e614d666c6573 && *(long *)((long)puVar4 + 3) == 0x646567616e614d66
         ) {
        lVar19 = *(long *)(param_1 + 0x130);
        local_78 = (uint *)0x29cba6;
        local_70 = 10;
                    /* try { // try from 00c6f504 to 00c6f50f has its CatchHandler @ 00c6f6b8 */
        FUN_0121c414(&local_40,&local_78);
        local_78 = &DAT_002bc31a;
        if (local_40 != (uint *)0x0) {
          local_78 = local_40;
        }
        local_70 = local_38;
                    /* try { // try from 00c6f538 to 00c6f53f has its CatchHandler @ 00c6f6b4 */
        (**(code **)(*(long *)(lVar19 + 0x6318) + 0x20))(lVar19 + 0x6318,&local_78);
        FUN_0121c4d4(&local_40);
      }
    }
                    /* try { // try from 00c6f548 to 00c6f54f has its CatchHandler @ 00c6f700 */
    FUN_00ba09c8(&local_98);
    FUN_0121c4d4(&local_60);
  }
  local_88 = (void *)CONCAT44(local_88._4_4_,9);
  local_90 = "m20211104";
                    /* try { // try from 00c6f56c to 00c6f583 has its CatchHandler @ 00c6f760 */
  local_98 = puVar11;
  uVar16 = FUN_00ba096c(&local_98);
  if ((uVar16 & 1) == 0) goto LAB_00c6f684;
  iVar9 = FUN_006af304(&DAT_014a8e98);
  if (iVar9 < 0x1c) {
                    /* try { // try from 00c6f5a0 to 00c6f5cb has its CatchHandler @ 00c6f6fc */
    (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x6318) + 0x18))
              (&local_40,*(long *)(param_1 + 0x130) + 0x6318);
    local_70 = local_38;
    local_78 = local_40;
    local_40 = (uint *)0x0;
    local_38 = 0;
    FUN_0121c414(&local_60,&local_78);
    if ((int)local_58 == 3) {
      puVar11 = &DAT_002bc31a;
      if (local_60 != (uint *)0x0) {
        puVar11 = local_60;
      }
      uVar14 = *puVar11;
      cVar7 = *(char *)((long)puVar11 + 2);
      FUN_0121c4d4(&local_60);
      if ((ushort)uVar14 == 0x666f && cVar7 == 'f') goto LAB_00c6f67c;
    }
    else {
      FUN_0121c4d4(&local_60);
    }
    lVar19 = *(long *)(param_1 + 0x130);
    local_78 = (uint *)0x29cba6;
    local_70 = 10;
                    /* try { // try from 00c6f638 to 00c6f643 has its CatchHandler @ 00c6f6dc */
    FUN_0121c414(&local_40,&local_78);
    local_78 = &DAT_002bc31a;
    if (local_40 != (uint *)0x0) {
      local_78 = local_40;
    }
    local_70 = local_38;
                    /* try { // try from 00c6f66c to 00c6f673 has its CatchHandler @ 00c6f6d8 */
    (**(code **)(*(long *)(lVar19 + 0x6318) + 0x20))(lVar19 + 0x6318,&local_78);
    FUN_0121c4d4(&local_40);
  }
LAB_00c6f67c:
                    /* try { // try from 00c6f67c to 00c6f683 has its CatchHandler @ 00c6f760 */
  FUN_00ba09c8(&local_98);
LAB_00c6f684:
  (**(code **)(*(long *)(*(long *)(param_1 + 0x128) + 0x60) + 0x20))();
  return;
}

