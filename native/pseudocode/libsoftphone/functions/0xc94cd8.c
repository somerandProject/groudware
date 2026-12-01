// rea decompile_all
// name: FUN_00c94cd8
// address: 0xc94cd8
// body: available
// range: 0xc94cd8-0xc95837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c94cd8(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  void *pvVar16;
  void *pvVar17;
  undefined4 uVar18;
  char *local_138;
  undefined4 local_130;
  byte *local_128;
  uint local_120;
  char *local_f8;
  undefined4 local_f0;
  pthread_mutex_t *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  byte *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  byte *local_80;
  undefined8 uStack_78;
  
  FUN_0132b0e0(&local_e8,param_1 + 0xf0);
  plVar8 = *(long **)(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0x150) = 0;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 8))();
  }
  plVar8 = *(long **)(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0x158) = 0;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 8))();
  }
  pvVar16 = *(void **)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x148) = 0;
  if (pvVar16 != (void *)0x0) {
    FUN_00cd82bc(pvVar16);
    operator_delete(pvVar16);
  }
                    /* try { // try from 00c94d74 to 00c94f17 has its CatchHandler @ 00c958a4 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x7350) + 0x18))
            (&local_128,*(long *)(DAT_014693a0 + 0x130) + 0x7350);
  uVar11 = local_120;
  if (1 < (int)local_120) {
    uVar11 = 2;
  }
  uVar12 = (ulong)uVar11;
  if (uVar11 == 0) {
LAB_00c94e08:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_120) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_120 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c94e1c;
    bVar5 = true;
  }
  else {
    pbVar13 = local_128;
    pbVar14 = &DAT_00278081;
    do {
      uVar12 = uVar12 - 1;
      bVar3 = *pbVar13;
      bVar4 = *pbVar14;
      uVar11 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar11 = (uint)bVar3;
      }
      uVar15 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar15 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar11) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar11 != uVar15) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
    if (*pcVar2 == '\0') goto LAB_00c94e08;
LAB_00c94e1c:
    if (local_120 == 1) {
      bVar5 = *local_128 == 0x31;
    }
    else {
      bVar5 = false;
    }
  }
  if (*(int *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x1f0) == 1) {
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x6228) + 0x18))
              (&local_128,*(long *)(DAT_014693a0 + 0x130) + 0x6228);
    uVar11 = local_120;
    if (1 < (int)local_120) {
      uVar11 = 2;
    }
    uVar12 = (ulong)uVar11;
    if (uVar11 == 0) {
LAB_00c94ee8:
      pcVar1 = &DAT_002cdcd4;
      if (1 < (int)local_120) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (local_120 != 2) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') goto LAB_00c94efc;
LAB_00c94f10:
      plVar8 = operator_new(0x68);
      iVar7 = *(int *)(param_1 + 0x178);
                    /* try { // try from 00c94f38 to 00c94f63 has its CatchHandler @ 00c95890 */
      (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1760) + 0x18))
                (&local_128,*(long *)(DAT_014693a0 + 0x130) + 0x1760);
      uVar18 = FUN_009cbd68(&local_128);
      FUN_00ca4fb4((float)iVar7,uVar18,0x3e19999a,plVar8);
      plVar9 = *(long **)(param_1 + 0x158);
      *(long **)(param_1 + 0x158) = plVar8;
      if ((plVar9 != plVar8) && (plVar9 != (long *)0x0)) {
        (**(code **)(*plVar9 + 8))();
      }
    }
    else {
      pbVar13 = local_128;
      pbVar14 = &DAT_00278081;
      do {
        uVar12 = uVar12 - 1;
        bVar3 = *pbVar13;
        bVar4 = *pbVar14;
        uVar11 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar11 = (uint)bVar3;
        }
        uVar15 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar15 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar15 <= uVar11) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar11 != uVar15) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
      if (*pcVar2 == '\0') goto LAB_00c94ee8;
LAB_00c94efc:
      if ((local_120 == 1) && (*local_128 == 0x31)) goto LAB_00c94f10;
    }
    if (!bVar5) {
      local_f0 = 0x29;
      local_f8 = "VoiceUnit: Using in-app audio processing\n";
                    /* try { // try from 00c94f9c to 00c94fa3 has its CatchHandler @ 00c95864 */
      FUN_00c30fe4(&local_f8);
                    /* try { // try from 00c94fbc to 00c9508b has its CatchHandler @ 00c9587c */
      (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x16c0) + 0x18))
                (&local_128,*(long *)(DAT_014693a0 + 0x130) + 0x16c0);
      uVar11 = local_120;
      if (1 < (int)local_120) {
        uVar11 = 2;
      }
      uVar12 = (ulong)uVar11;
      if (uVar11 == 0) {
LAB_00c95038:
        pcVar1 = &DAT_002cdcd4;
        if (1 < (int)local_120) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (local_120 != 2) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 != '\0') goto LAB_00c9504c;
        bVar6 = true;
      }
      else {
        pbVar13 = local_128;
        pbVar14 = &DAT_00278081;
        do {
          uVar12 = uVar12 - 1;
          bVar3 = *pbVar13;
          bVar4 = *pbVar14;
          uVar11 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar11 = (uint)bVar3;
          }
          uVar15 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar15 = (uint)bVar4;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar15 <= uVar11) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar11 != uVar15) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
        if (*pcVar2 == '\0') goto LAB_00c95038;
LAB_00c9504c:
        if (local_120 == 1) {
          bVar6 = *local_128 == 0x31;
        }
        else {
          bVar6 = false;
        }
      }
      (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x420) + 0x18))
                (&local_128,*(long *)(DAT_014693a0 + 0x130) + 0x420);
      uVar11 = local_120;
      if (1 < (int)local_120) {
        uVar11 = 2;
      }
      uVar12 = (ulong)uVar11;
      if (uVar11 == 0) {
LAB_00c95100:
        pcVar1 = &DAT_002cdcd4;
        if (1 < (int)local_120) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (local_120 != 2) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 != '\0') goto LAB_00c95114;
LAB_00c95128:
        if ((*(int *)(param_1 + 0x178) == 16000) || (*(int *)(param_1 + 0x178) == 8000)) {
          local_80 = (byte *)((long)&uStack_78 + 4);
          uStack_78 = 0;
                    /* try { // try from 00c95150 to 00c9517b has its CatchHandler @ 00c9585c */
          uVar10 = FUN_0108f990(0);
          FUN_01092b54(&local_128,
                       "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp"
                       ,0x1190000004c,&local_80,0,uVar10);
          FUN_0121c4d4(&local_80);
          pbVar13 = local_128;
          if (local_128 != (byte *)0x0) {
            local_80 = (byte *)0x0;
            uStack_78 = uStack_78 & 0xffffffff00000000;
            uStack_d8 = 3;
            local_e0 = &DAT_0029b1fb;
            uStack_98 = CONCAT44(uStack_d4,3);
            local_90 = (char *)0x0;
            uStack_88 = 0;
            local_a0 = "%{}";
                    /* try { // try from 00c951b8 to 00c9521b has its CatchHandler @ 00c95860 */
            FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
            pbVar13 = pbVar13 + 0x40;
            uStack_a8 = uStack_78;
            local_b0 = local_80;
            FUN_0117db64(pbVar13,&local_b0);
            uStack_c8 = CONCAT44(uStack_84,uStack_88);
            local_b8 = 0x17;
            local_c0 = "AEC: loading WebRTC AEC";
            local_d0 = local_90;
            FUN_0117d7a0(pbVar13,&local_c0,&local_d0);
            FUN_0117dc58(pbVar13,&local_e0);
          }
          FUN_0109275c(&local_128);
                    /* try { // try from 00c95224 to 00c9522b has its CatchHandler @ 00c9587c */
          plVar8 = operator_new(0x160);
                    /* try { // try from 00c95234 to 00c9523b has its CatchHandler @ 00c95840 */
          FUN_00ca5a04(plVar8,*(undefined4 *)(param_1 + 0x178),bVar6);
          plVar9 = *(long **)(param_1 + 0x150);
          *(long **)(param_1 + 0x150) = plVar8;
          if ((plVar9 != plVar8) && (plVar9 != (long *)0x0)) {
            (**(code **)(*plVar9 + 8))();
          }
        }
        else {
          local_130 = 0x42;
          local_138 = "VoiceUnit: Not enabling AEC because of unsupported sampling rate.\n";
                    /* try { // try from 00c95274 to 00c9527b has its CatchHandler @ 00c95838 */
          FUN_00c30fe4(&local_138);
        }
      }
      else {
        pbVar13 = local_128;
        pbVar14 = &DAT_00278081;
        do {
          uVar12 = uVar12 - 1;
          bVar3 = *pbVar13;
          bVar4 = *pbVar14;
          uVar11 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar11 = (uint)bVar3;
          }
          uVar15 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar15 = (uint)bVar4;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar15 <= uVar11) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar11 != uVar15) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
        if (*pcVar2 == '\0') goto LAB_00c95100;
LAB_00c95114:
        if ((local_120 == 1) && (*local_128 == 0x31)) goto LAB_00c95128;
      }
      if (bVar6 == true && (*(byte *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x180) & 2) == 0) {
                    /* try { // try from 00c95298 to 00c9529f has its CatchHandler @ 00c95854 */
        pvVar16 = operator_new(0x1038);
                    /* try { // try from 00c952a8 to 00c952ab has its CatchHandler @ 00c95850 */
        FUN_00cd8278(pvVar16,*(undefined4 *)(param_1 + 0x178));
        pvVar17 = *(void **)(param_1 + 0x148);
        *(void **)(param_1 + 0x148) = pvVar16;
        if ((pvVar17 != pvVar16) && (pvVar17 != (void *)0x0)) {
          FUN_00cd82bc(pvVar17);
          operator_delete(pvVar17);
        }
      }
    }
  }
  local_80 = (byte *)((long)&uStack_78 + 4);
  uStack_78 = 0;
                    /* try { // try from 00c952dc to 00c95307 has its CatchHandler @ 00c958b4 */
  uVar10 = FUN_0108f990(0);
  FUN_01092bb8(&local_128,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
               0x1270000004c,&local_80,0,uVar10);
  FUN_0121c4d4(&local_80);
  if (local_128 == (byte *)0x0) goto LAB_00c95808;
  local_80 = (byte *)0x0;
  uStack_78 = uStack_78 & 0xffffffff00000000;
  uStack_d8 = 3;
  local_e0 = &DAT_0029b1fb;
  uStack_98._0_4_ = 3;
  uStack_98._4_4_ = uStack_d4;
  local_90 = (char *)0x0;
  uStack_88 = 0;
  local_a0 = "%{}";
                    /* try { // try from 00c95344 to 00c953a7 has its CatchHandler @ 00c958c4 */
  FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
  pbVar13 = local_128 + 0x40;
  uStack_a8 = uStack_78;
  local_b0 = local_80;
  FUN_0117db64(pbVar13,&local_b0);
  uStack_c8 = CONCAT44(uStack_84,uStack_88);
  local_b8 = 0x15;
  local_c0 = "configuration updated";
  local_d0 = local_90;
  FUN_0117d7a0(pbVar13,&local_c0,&local_d0);
  FUN_0117dc58(pbVar13,&local_e0);
  bVar6 = *(long *)(param_1 + 0x158) != 0;
  local_a0 = "false";
  if (bVar6) {
    local_a0 = "true";
  }
  local_80 = &DAT_0027f65a;
  uStack_98._0_4_ = 4;
  if (!bVar6) {
    uStack_98._0_4_ = 5;
  }
  local_90 = "%{}";
  uStack_78._0_4_ = 3;
  uStack_88 = 3;
                    /* try { // try from 00c953f0 to 00c95403 has its CatchHandler @ 00c9588c */
  uVar10 = FUN_008e22fc(&local_128,&local_80,&local_90,&local_a0);
                    /* try { // try from 00c9541c to 00c95463 has its CatchHandler @ 00c958b0 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0xc40) + 0x18))
            (&local_80,*(long *)(DAT_014693a0 + 0x130) + 0xc40);
  uVar18 = FUN_009cbc30(&local_80);
  local_b0 = (byte *)CONCAT44(local_b0._4_4_,uVar18);
  local_90 = "%{}";
  uStack_78._0_4_ = 0x13;
  local_80 = (byte *)0x2c0994;
  uStack_88 = 3;
  uVar10 = FUN_008e24ac(uVar10,&local_80,&local_90,&local_b0);
                    /* try { // try from 00c9547c to 00c954c3 has its CatchHandler @ 00c958ac */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0xbf0) + 0x18))
            (&local_80,*(long *)(DAT_014693a0 + 0x130) + 0xbf0);
  uVar18 = FUN_009cbc30(&local_80);
  local_c0 = (char *)CONCAT44(local_c0._4_4_,uVar18);
  local_90 = "%{}";
  uStack_78._0_4_ = 0x15;
  local_80 = (byte *)0x29c8c5;
  uStack_88 = 3;
  FUN_008e24ac(uVar10,&local_80,&local_90,&local_c0);
  if (bVar5) {
    local_90 = "%{}";
    local_a0 = "system";
    uStack_98 = CONCAT44(uStack_98._4_4_,6);
    local_80 = &DAT_00279343;
    uStack_78._0_4_ = 3;
    uStack_88 = 3;
                    /* try { // try from 00c954f8 to 00c9550b has its CatchHandler @ 00c95878 */
    uVar10 = FUN_008e22fc(&local_128,&local_80,&local_90,&local_a0);
    local_b0 = (byte *)0x2aa98b;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,6);
    uStack_78 = CONCAT44(uStack_78._4_4_,3);
    local_90 = "%{}";
    local_80 = &DAT_002c6efe;
    uStack_88 = 3;
                    /* try { // try from 00c9552c to 00c9553b has its CatchHandler @ 00c95874 */
    FUN_008e22fc(uVar10,&local_80,&local_90,&local_b0);
    goto LAB_00c95808;
  }
  bVar5 = *(long *)(param_1 + 0x150) != 0;
  local_90 = "%{}";
  local_80 = (byte *)0x26d6fd;
  local_a0 = "false";
  if (bVar5) {
    local_a0 = "true";
  }
  uVar18 = 4;
  if (!bVar5) {
    uVar18 = 5;
  }
  uStack_78._0_4_ = 0xc;
  uStack_88 = 3;
  uStack_98 = CONCAT44(uStack_98._4_4_,uVar18);
                    /* try { // try from 00c9557c to 00c9558f has its CatchHandler @ 00c95870 */
  uVar10 = FUN_008e22fc(&local_128,&local_80,&local_90,&local_a0);
  uStack_78._0_4_ = 0xc;
  bVar5 = *(long *)(param_1 + 0x150) != 0;
  local_90 = "%{}";
  local_80 = (byte *)0x2ae839;
  local_b0 = (byte *)0x281eb9;
  if (bVar5) {
    local_b0 = &DAT_00299a80;
  }
  uVar18 = 4;
  if (!bVar5) {
    uVar18 = 5;
  }
  uStack_88 = 3;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar18);
                    /* try { // try from 00c955c8 to 00c955d7 has its CatchHandler @ 00c9586c */
  uVar10 = FUN_008e22fc(uVar10,&local_80,&local_90,&local_b0);
                    /* try { // try from 00c955fc to 00c956fb has its CatchHandler @ 00c95888 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1670) + 0x18))
            (&local_80,*(long *)(DAT_014693a0 + 0x130) + 0x1670);
  uVar11 = (uint)uStack_78;
  if (1 < (int)(uint)uStack_78) {
    uVar11 = 2;
  }
  uVar12 = (ulong)uVar11;
  if (uVar11 == 0) {
LAB_00c95688:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_78) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)uStack_78 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c9569c;
LAB_00c956b0:
    local_b8 = 4;
    local_c0 = "true";
  }
  else {
    pbVar13 = local_80;
    pbVar14 = &DAT_00278081;
    do {
      uVar12 = uVar12 - 1;
      bVar3 = *pbVar13;
      bVar4 = *pbVar14;
      uVar11 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar11 = (uint)bVar3;
      }
      uVar15 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar15 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar11) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar11 != uVar15) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
    if (*pcVar2 == '\0') goto LAB_00c95688;
LAB_00c9569c:
    if (((uint)uStack_78 == 1) && (*local_80 == 0x31)) goto LAB_00c956b0;
    local_b8 = 5;
    local_c0 = "false";
  }
  local_90 = "%{}";
  local_80 = (byte *)0x299fad;
  uStack_78._0_4_ = 0xc;
  uStack_88 = 3;
  uVar10 = FUN_008e22fc(uVar10,&local_80,&local_90,&local_c0);
                    /* try { // try from 00c95718 to 00c95807 has its CatchHandler @ 00c95884 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x16c0) + 0x18))
            (&local_80,*(long *)(DAT_014693a0 + 0x130) + 0x16c0);
  uVar11 = (uint)uStack_78;
  if (1 < (int)(uint)uStack_78) {
    uVar11 = 2;
  }
  uVar12 = (ulong)uVar11;
  if (uVar11 == 0) {
LAB_00c95794:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_78) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)uStack_78 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c957a8;
LAB_00c957bc:
    uVar18 = 4;
    local_d0 = "true";
  }
  else {
    pbVar13 = local_80;
    pbVar14 = &DAT_00278081;
    do {
      uVar12 = uVar12 - 1;
      bVar3 = *pbVar13;
      bVar4 = *pbVar14;
      uVar11 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar11 = (uint)bVar3;
      }
      uVar15 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar15 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar11) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar11 != uVar15) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
    if (*pcVar2 == '\0') goto LAB_00c95794;
LAB_00c957a8:
    if (((uint)uStack_78 == 1) && (*local_80 == 0x31)) goto LAB_00c957bc;
    uVar18 = 5;
    local_d0 = "false";
  }
  uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar18);
  local_90 = "%{}";
  local_80 = (byte *)0x27c7f7;
  uStack_78 = CONCAT44(uStack_78._4_4_,0xc);
  uStack_88 = 3;
  FUN_008e22fc(uVar10,&local_80,&local_90,&local_d0);
LAB_00c95808:
  FUN_0109275c(&local_128);
                    /* try { // try from 00c95814 to 00c95817 has its CatchHandler @ 00c958a0 */
  iVar7 = pthread_mutex_unlock(local_e8);
  return iVar7;
}

