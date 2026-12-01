// rea decompile_all
// name: FUN_0090b780
// address: 0x90b780
// body: available
// range: 0x90b780-0x90d0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090b780(long param_1,ulong *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  long *plVar15;
  int *piVar16;
  undefined8 uVar17;
  int *piVar18;
  ulong uVar19;
  undefined4 *puVar20;
  long lVar21;
  long *plVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  long *plVar26;
  long *plVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  byte *pbVar30;
  double dVar31;
  undefined1 auVar32 [12];
  byte *local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined7 uStack_190;
  undefined1 local_189;
  undefined7 uStack_188;
  long *local_180;
  long *local_178;
  void *local_170;
  undefined8 local_168;
  byte *local_160;
  ulong uStack_158;
  byte *local_150;
  undefined8 uStack_148;
  long *local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  long *local_110;
  long *local_108;
  undefined *local_100;
  undefined4 local_f8;
  byte *local_f0;
  ulong uStack_e8;
  undefined *local_e0;
  undefined4 local_d8;
  byte *local_d0;
  ulong uStack_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  long *local_a0;
  undefined4 local_98;
  long *local_90;
  ulong uStack_88;
  double local_68;
  
  uVar24 = *(uint *)(param_1 + 0x80);
  uVar19 = *param_2;
  uVar12 = 0;
  if (0 < (int)uVar24) {
    uVar23 = uVar24;
    do {
      uVar6 = uVar23 >> 1;
      uVar1 = uVar23 + ~uVar6;
      uVar25 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + (long)(int)(uVar6 + uVar12) * 8) + 8
                         );
      pcVar2 = &DAT_002cdcd4;
      if (uVar19 <= uVar25) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar25 != uVar19) {
        pcVar3 = pcVar2;
      }
      uVar23 = uVar6;
      if (*pcVar3 < '\0') {
        uVar12 = uVar6 + uVar12 + 1;
        uVar23 = uVar1;
      }
    } while (0 < (int)uVar23);
  }
  if (uVar12 == uVar24) {
LAB_0090b844:
    uVar12 = *(uint *)(param_1 + 0x70);
    if ((int)uVar12 < 1) {
      uVar24 = 0;
      if (uVar12 == 0) {
        return;
      }
    }
    else {
      uVar24 = 0;
      uVar23 = uVar12;
      do {
        uVar6 = uVar23 >> 1;
        uVar1 = uVar23 + ~uVar6;
        uVar25 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar6 + uVar24) * 8) +
                           8);
        pcVar2 = &DAT_002cdcd4;
        if (uVar19 <= uVar25) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar25 != uVar19) {
          pcVar3 = pcVar2;
        }
        uVar23 = uVar6;
        if (*pcVar3 < '\0') {
          uVar24 = uVar6 + uVar24 + 1;
          uVar23 = uVar1;
        }
      } while (0 < (int)uVar23);
      if (uVar24 == uVar12) {
        return;
      }
    }
    plVar22 = (long *)0x0;
    plVar15 = *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar24 * 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar19 <= (ulong)plVar15[1]) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (plVar15[1] != uVar19) {
      pcVar3 = pcVar2;
    }
    plVar27 = plVar15;
    if (*pcVar3 != '\0') {
      plVar15 = (long *)0x0;
      plVar27 = plVar15;
    }
joined_r0x0090b8ec:
    if (plVar27 == (long *)0x0) {
      return;
    }
    if (plVar15 == (long *)0x0) goto LAB_0090b994;
    bVar7 = false;
    plVar22 = plVar15;
  }
  else {
    lVar21 = *(long *)(param_1 + 0x78);
    uVar25 = *(ulong *)(*(long *)(lVar21 + (long)(int)uVar12 * 8) + 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar19 <= uVar25) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (uVar25 != uVar19) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_0090b844;
    if ((int)uVar24 < 1) {
      uVar12 = 0;
      if (uVar24 != 0) goto LAB_0090b958;
LAB_0090b974:
      plVar15 = (long *)0x0;
      plVar22 = *(long **)(lVar21 + (long)(int)uVar24 * 8);
      plVar27 = plVar22;
      goto joined_r0x0090b8ec;
    }
    uVar12 = 0;
    uVar23 = uVar24;
    do {
      uVar6 = uVar23 >> 1;
      uVar1 = uVar23 + ~uVar6;
      uVar25 = *(ulong *)(*(long *)(lVar21 + (long)(int)(uVar6 + uVar12) * 8) + 8);
      pcVar2 = &DAT_002cdcd4;
      if (uVar19 <= uVar25) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar25 != uVar19) {
        pcVar3 = pcVar2;
      }
      uVar23 = uVar6;
      if (*pcVar3 < '\0') {
        uVar12 = uVar6 + uVar12 + 1;
        uVar23 = uVar1;
      }
    } while (0 < (int)uVar23);
    if (uVar12 == uVar24) goto LAB_0090b974;
LAB_0090b958:
    plVar22 = *(long **)(lVar21 + (long)(int)uVar12 * 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar19 <= (ulong)plVar22[1]) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (plVar22[1] != uVar19) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_0090b974;
LAB_0090b994:
    bVar7 = true;
  }
  auVar32 = (**(code **)(*plVar22 + 0x200))(plVar22);
  iVar10 = (**(code **)(*plVar22 + 0xa0))(plVar22);
  if (!bVar7) {
    FUN_009085d8(&local_1b0,param_1,FUN_0090b780,0,plVar22 + 1);
    pbVar30 = local_1b0;
    local_1b0 = (byte *)0x0;
    pbVar14 = (byte *)plVar22[3];
    plVar22[3] = (long)pbVar30;
    if (((pbVar14 != pbVar30) && (pbVar14 != (byte *)0x0)) &&
       ((**(code **)(*(long *)pbVar14 + 8))(), local_1b0 != (byte *)0x0)) {
      (**(code **)(*(long *)local_1b0 + 8))();
    }
    FUN_0090e12c(param_1,plVar22);
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1ef0) + 0x18))
              (&local_1b0,*(long *)(DAT_014693a0 + 0x130) + 0x1ef0);
    uVar12 = (uint)uStack_1a8;
    if (1 < (int)(uint)uStack_1a8) {
      uVar12 = 2;
    }
    uVar19 = (ulong)uVar12;
    if (uVar12 == 0) {
LAB_0090bad4:
      pcVar2 = &DAT_002cdcd4;
      if (1 < (int)(uint)uStack_1a8) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if ((uint)uStack_1a8 != 2) {
        pcVar3 = pcVar2;
      }
      if (*pcVar3 != '\0') goto LAB_0090bae8;
LAB_0090bc78:
      bVar9 = iVar10 == 10;
      lVar21 = plVar22[0x17];
    }
    else {
      pbVar30 = local_1b0;
      pbVar14 = &DAT_00278081;
      do {
        uVar19 = uVar19 - 1;
        bVar4 = *pbVar30;
        bVar5 = *pbVar14;
        uVar12 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar12 = (uint)bVar4;
        }
        uVar24 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar24 = (uint)bVar5;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar24 <= uVar12) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar12 != uVar24) {
          pcVar3 = pcVar2;
        }
      } while ((*pcVar3 == '\0') && (pbVar30 = pbVar30 + 1, pbVar14 = pbVar14 + 1, uVar19 != 0));
      if (*pcVar3 == '\0') goto LAB_0090bad4;
LAB_0090bae8:
      if ((uint)uStack_1a8 == 1) {
        bVar9 = *local_1b0 == 0x31;
      }
      else {
        bVar9 = false;
      }
      if (((iVar10 != 10) || (bVar9)) || (auVar32._8_4_ != 0)) goto LAB_0090bc78;
      (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x240) + 0x18))
                (&local_1b0,*(long *)(DAT_014693a0 + 0x130) + 0x240);
      uVar12 = (uint)uStack_1a8;
      if (1 < (int)(uint)uStack_1a8) {
        uVar12 = 2;
      }
      uVar19 = (ulong)uVar12;
      if (uVar12 == 0) {
LAB_0090bbb0:
        pcVar2 = &DAT_002cdcd4;
        if (1 < (int)(uint)uStack_1a8) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if ((uint)uStack_1a8 != 2) {
          pcVar3 = pcVar2;
        }
        if (*pcVar3 != '\0') goto LAB_0090bbc4;
LAB_0090bcc4:
        uVar12 = FUN_00906608(param_1,param_2);
        if (((int)uVar12 < 0) || (*(int *)(param_1 + 0x90) <= (int)uVar12)) {
          local_1b0 = (byte *)((long)&uStack_1a8 + 4);
          uStack_1a8 = 0;
        }
        else {
          FUN_0121c350(&local_1b0,*(long *)(param_1 + 0x88) + (ulong)uVar12 * 0x20,0,0x7fffffff);
        }
                    /* try { // try from 0090bd0c to 0090bd17 has its CatchHandler @ 0090d18c */
        FUN_0090b0e8(param_1,&local_1b0);
        FUN_0121c4d4(&local_1b0);
      }
      else {
        pbVar30 = local_1b0;
        pbVar14 = &DAT_00278081;
        do {
          uVar19 = uVar19 - 1;
          bVar4 = *pbVar30;
          bVar5 = *pbVar14;
          uVar12 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar12 = (uint)bVar4;
          }
          uVar24 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar24 = (uint)bVar5;
          }
          pcVar2 = &DAT_002cdcd4;
          if (uVar24 <= uVar12) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar12 != uVar24) {
            pcVar3 = pcVar2;
          }
        } while ((*pcVar3 == '\0') && (pbVar30 = pbVar30 + 1, pbVar14 = pbVar14 + 1, uVar19 != 0));
        if (*pcVar3 == '\0') goto LAB_0090bbb0;
LAB_0090bbc4:
        if (((uint)uStack_1a8 == 1) && (*local_1b0 == 0x31)) goto LAB_0090bcc4;
        pbVar30 = (byte *)*param_2;
        if (pbVar30 != (byte *)0x0) {
          *(int *)(pbVar30 + 0xa4) = *(int *)(pbVar30 + 0xa4) + 1;
        }
        uStack_1a8 = 0x11;
        local_1b0 = (byte *)0x2992cc;
                    /* try { // try from 0090bc04 to 0090bc0b has its CatchHandler @ 0090d180 */
        local_150 = pbVar30;
        iVar11 = FUN_006b734c(pbVar30 + 0x70,&local_1b0);
        puVar20 = &DAT_0145a300;
        if (iVar11 != *(int *)(pbVar30 + 0x78)) {
          puVar20 = (undefined4 *)(*(long *)(pbVar30 + 0x70) + (long)iVar11 * 0x28 + 0x10);
        }
        if (puVar20[4] == 1) {
          pcVar2 = "";
          if (*(char **)(puVar20 + 2) != (char *)0x0) {
            pcVar2 = *(char **)(puVar20 + 2);
          }
          bVar9 = *pcVar2 == '1';
        }
        else {
          bVar9 = false;
        }
        if (*(int *)(pbVar30 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090bc98 to 0090bc9f has its CatchHandler @ 0090d10c */
          FUN_0096ea60(pbVar30);
        }
        iVar11 = *(int *)(pbVar30 + 0xa4);
        iVar13 = iVar11 + -1;
        *(int *)(pbVar30 + 0xa4) = iVar13;
        if (iVar13 == 0 || iVar11 < 1) {
          (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
        }
        if (bVar9) goto LAB_0090bcc4;
      }
      bVar9 = true;
      lVar21 = plVar22[0x17];
    }
    if ((lVar21 != 0) && (uVar19 = FUN_00902a14(iVar10), (uVar19 & 1) != 0)) {
      uVar12 = *(uint *)(param_1 + 0x70);
      uVar19 = plVar22[0x17];
      if ((int)uVar12 < 1) {
        uVar24 = 0;
        if (uVar12 != 0) goto LAB_0090bda8;
      }
      else {
        uVar24 = 0;
        uVar23 = uVar12;
        do {
          uVar6 = uVar23 >> 1;
          uVar1 = uVar23 + ~uVar6;
          uVar25 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar6 + uVar24) * 8)
                             + 8);
          pcVar2 = &DAT_002cdcd4;
          if (uVar19 <= uVar25) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar25 != uVar19) {
            pcVar3 = pcVar2;
          }
          uVar23 = uVar6;
          if (*pcVar3 < '\0') {
            uVar24 = uVar6 + uVar24 + 1;
            uVar23 = uVar1;
          }
        } while (0 < (int)uVar23);
        if (uVar24 != uVar12) {
LAB_0090bda8:
          lVar21 = *(long *)(*(long *)(param_1 + 0x68) + (long)(int)uVar24 * 8);
          uVar25 = *(ulong *)(lVar21 + 8);
          pcVar2 = &DAT_002cdcd4;
          if (uVar19 <= uVar25) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar25 != uVar19) {
            pcVar3 = pcVar2;
          }
          if (*pcVar3 == '\0') {
            local_1b0 = (byte *)0x0;
                    /* try { // try from 0090d030 to 0090d037 has its CatchHandler @ 0090d0dc */
            FUN_009041cc(lVar21,&local_1b0);
            pbVar30 = local_1b0;
            if (local_1b0 != (byte *)0x0) {
              if (*(int *)(local_1b0 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090d050 to 0090d057 has its CatchHandler @ 0090d0d0 */
                FUN_0096ea60(local_1b0);
              }
              iVar11 = *(int *)(pbVar30 + 0xa4);
              iVar13 = iVar11 + -1;
              *(int *)(pbVar30 + 0xa4) = iVar13;
              if (iVar13 == 0 || iVar11 < 1) {
                (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
              }
            }
          }
        }
      }
      local_1b0 = (byte *)0x0;
                    /* try { // try from 0090bdcc to 0090bdd7 has its CatchHandler @ 0090d19c */
      FUN_00904150(plVar22,&local_1b0);
      pbVar30 = local_1b0;
      if (local_1b0 != (byte *)0x0) {
        if (*(int *)(local_1b0 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090bdf0 to 0090bdf7 has its CatchHandler @ 0090d0f0 */
          FUN_0096ea60(local_1b0);
        }
        iVar11 = *(int *)(pbVar30 + 0xa4);
        iVar13 = iVar11 + -1;
        *(int *)(pbVar30 + 0xa4) = iVar13;
        if (iVar13 == 0 || iVar11 < 1) {
          (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
        }
      }
    }
    if ((plVar22[0x18] != 0) && (uVar19 = FUN_00902a14(iVar10), (uVar19 & 1) != 0)) {
      uVar12 = *(uint *)(param_1 + 0x70);
      uVar19 = plVar22[0x18];
      if ((int)uVar12 < 1) {
        uVar24 = 0;
        if (uVar12 != 0) goto LAB_0090be9c;
      }
      else {
        uVar24 = 0;
        uVar23 = uVar12;
        do {
          uVar6 = uVar23 >> 1;
          uVar1 = uVar23 + ~uVar6;
          uVar25 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar6 + uVar24) * 8)
                             + 8);
          pcVar2 = &DAT_002cdcd4;
          if (uVar19 <= uVar25) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar25 != uVar19) {
            pcVar3 = pcVar2;
          }
          uVar23 = uVar6;
          if (*pcVar3 < '\0') {
            uVar24 = uVar6 + uVar24 + 1;
            uVar23 = uVar1;
          }
        } while (0 < (int)uVar23);
        if (uVar24 != uVar12) {
LAB_0090be9c:
          lVar21 = *(long *)(*(long *)(param_1 + 0x68) + (long)(int)uVar24 * 8);
          uVar25 = *(ulong *)(lVar21 + 8);
          pcVar2 = &DAT_002cdcd4;
          if (uVar19 <= uVar25) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar25 != uVar19) {
            pcVar3 = pcVar2;
          }
          if (*pcVar3 == '\0') {
            local_1b0 = (byte *)0x0;
                    /* try { // try from 0090d080 to 0090d087 has its CatchHandler @ 0090d0d8 */
            FUN_00904150(lVar21,&local_1b0);
            pbVar30 = local_1b0;
            if (local_1b0 != (byte *)0x0) {
              if (*(int *)(local_1b0 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090d0a0 to 0090d0a7 has its CatchHandler @ 0090d0cc */
                FUN_0096ea60(local_1b0);
              }
              iVar11 = *(int *)(pbVar30 + 0xa4);
              iVar13 = iVar11 + -1;
              *(int *)(pbVar30 + 0xa4) = iVar13;
              if (iVar13 == 0 || iVar11 < 1) {
                (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
              }
            }
          }
        }
      }
      local_1b0 = (byte *)0x0;
                    /* try { // try from 0090bec0 to 0090becb has its CatchHandler @ 0090d198 */
      FUN_009041cc(plVar22,&local_1b0);
      pbVar30 = local_1b0;
      if (local_1b0 != (byte *)0x0) {
        if (*(int *)(local_1b0 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090bee4 to 0090beeb has its CatchHandler @ 0090d0ec */
          FUN_0096ea60(local_1b0);
        }
        iVar11 = *(int *)(pbVar30 + 0xa4);
        iVar13 = iVar11 + -1;
        *(int *)(pbVar30 + 0xa4) = iVar13;
        if (iVar13 == 0 || iVar11 < 1) {
          (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
        }
      }
    }
    if ((plVar22[0x1a] != 0) && (uVar19 = FUN_00902a14(iVar10), (uVar19 & 1) != 0)) {
      uVar12 = *(uint *)(param_1 + 0x70);
      uVar19 = plVar22[0x1a];
      if ((int)uVar12 < 1) {
        uVar24 = 0;
        if (uVar12 != 0) goto LAB_0090bf90;
LAB_0090bfb0:
        lVar21 = FUN_009292d0();
      }
      else {
        uVar24 = 0;
        uVar23 = uVar12;
        do {
          uVar6 = uVar23 >> 1;
          uVar1 = uVar23 + ~uVar6;
          uVar25 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar6 + uVar24) * 8)
                             + 8);
          pcVar2 = &DAT_002cdcd4;
          if (uVar19 <= uVar25) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar25 != uVar19) {
            pcVar3 = pcVar2;
          }
          uVar23 = uVar6;
          if (*pcVar3 < '\0') {
            uVar24 = uVar6 + uVar24 + 1;
            uVar23 = uVar1;
          }
        } while (0 < (int)uVar23);
        if (uVar24 == uVar12) goto LAB_0090bfb0;
LAB_0090bf90:
        lVar21 = *(long *)(*(long *)(param_1 + 0x68) + (long)(int)uVar24 * 8);
        pcVar2 = &DAT_002cdcd4;
        if (uVar19 <= *(ulong *)(lVar21 + 8)) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (*(ulong *)(lVar21 + 8) != uVar19) {
          pcVar3 = pcVar2;
        }
        if (*pcVar3 != '\0') goto LAB_0090bfb0;
      }
      local_1b0 = (byte *)0x0;
                    /* try { // try from 0090bfb8 to 0090bfbf has its CatchHandler @ 0090d194 */
      FUN_00904248(lVar21,&local_1b0);
      pbVar30 = local_1b0;
      if (local_1b0 != (byte *)0x0) {
        if (*(int *)(local_1b0 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090bfd8 to 0090bfdf has its CatchHandler @ 0090d0e8 */
          FUN_0096ea60(local_1b0);
        }
        iVar11 = *(int *)(pbVar30 + 0xa4);
        iVar13 = iVar11 + -1;
        *(int *)(pbVar30 + 0xa4) = iVar13;
        if (iVar13 == 0 || iVar11 < 1) {
          (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
        }
      }
      local_1b0 = (byte *)0x0;
                    /* try { // try from 0090c004 to 0090c00f has its CatchHandler @ 0090d190 */
      FUN_009042c4(plVar22,&local_1b0);
      pbVar30 = local_1b0;
      if (local_1b0 != (byte *)0x0) {
        if (*(int *)(local_1b0 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090c028 to 0090c02f has its CatchHandler @ 0090d0e4 */
          FUN_0096ea60(local_1b0);
        }
        iVar11 = *(int *)(pbVar30 + 0xa4);
        iVar13 = iVar11 + -1;
        *(int *)(pbVar30 + 0xa4) = iVar13;
        if (iVar13 == 0 || iVar11 < 1) {
          (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
        }
      }
    }
    uVar19 = plVar22[0x19];
    if (uVar19 != 0) {
      if (!bVar9) {
        uVar19 = FUN_00902a14(iVar10);
        if ((uVar19 & 1) == 0) goto LAB_0090c1a0;
        uVar19 = plVar22[0x19];
      }
      uVar12 = *(uint *)(param_1 + 0x70);
      if ((int)uVar12 < 1) {
        uVar24 = 0;
        if (uVar12 != 0) goto LAB_0090c0d8;
LAB_0090c0f8:
        lVar21 = FUN_009292d0();
      }
      else {
        uVar24 = 0;
        uVar23 = uVar12;
        do {
          uVar6 = uVar23 >> 1;
          uVar1 = uVar23 + ~uVar6;
          uVar25 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar6 + uVar24) * 8)
                             + 8);
          pcVar2 = &DAT_002cdcd4;
          if (uVar19 <= uVar25) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar25 != uVar19) {
            pcVar3 = pcVar2;
          }
          uVar23 = uVar6;
          if (*pcVar3 < '\0') {
            uVar24 = uVar6 + uVar24 + 1;
            uVar23 = uVar1;
          }
        } while (0 < (int)uVar23);
        if (uVar24 == uVar12) goto LAB_0090c0f8;
LAB_0090c0d8:
        lVar21 = *(long *)(*(long *)(param_1 + 0x68) + (long)(int)uVar24 * 8);
        pcVar2 = &DAT_002cdcd4;
        if (uVar19 <= *(ulong *)(lVar21 + 8)) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (*(ulong *)(lVar21 + 8) != uVar19) {
          pcVar3 = pcVar2;
        }
        if (*pcVar3 != '\0') goto LAB_0090c0f8;
      }
      local_1b0 = (byte *)0x0;
                    /* try { // try from 0090c104 to 0090c10f has its CatchHandler @ 0090d230 */
      FUN_00904248(plVar22,&local_1b0);
      pbVar30 = local_1b0;
      if (local_1b0 != (byte *)0x0) {
        if (*(int *)(local_1b0 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090c128 to 0090c12f has its CatchHandler @ 0090d118 */
          FUN_0096ea60(local_1b0);
        }
        iVar11 = *(int *)(pbVar30 + 0xa4);
        iVar13 = iVar11 + -1;
        *(int *)(pbVar30 + 0xa4) = iVar13;
        if (iVar13 == 0 || iVar11 < 1) {
          (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
        }
      }
      local_1b0 = (byte *)0x0;
                    /* try { // try from 0090c154 to 0090c15f has its CatchHandler @ 0090d22c */
      FUN_009042c4(lVar21,&local_1b0);
      pbVar30 = local_1b0;
      if (local_1b0 != (byte *)0x0) {
        if (*(int *)(local_1b0 + 0xa0) - 1U < 2) {
                    /* try { // try from 0090c178 to 0090c17f has its CatchHandler @ 0090d114 */
          FUN_0096ea60(local_1b0);
        }
        iVar11 = *(int *)(pbVar30 + 0xa4);
        iVar13 = iVar11 + -1;
        *(int *)(pbVar30 + 0xa4) = iVar13;
        if (iVar13 == 0 || iVar11 < 1) {
          (**(code **)(*(long *)pbVar30 + 8))(pbVar30);
        }
      }
    }
LAB_0090c1a0:
    uVar19 = FUN_00902a14(iVar10);
    if ((uVar19 & 1) != 0) {
      uVar12 = FUN_00906608(param_1,plVar22 + 1);
      if (((int)uVar12 < 0) || (*(int *)(param_1 + 0x90) <= (int)uVar12)) {
        local_1b0 = (byte *)((long)&uStack_1a8 + 4);
        uStack_1a8 = 0;
      }
      else {
        FUN_0121c350(&local_1b0,*(long *)(param_1 + 0x88) + (ulong)uVar12 * 0x20,0,0x7fffffff);
      }
      lVar21 = param_1 + 0xc0;
                    /* try { // try from 0090c200 to 0090c207 has its CatchHandler @ 0090d27c */
      FUN_0132b680(lVar21);
                    /* try { // try from 0090c20c to 0090c21f has its CatchHandler @ 0090d268 */
      FUN_0121c350(&local_150,param_1 + 0xa8,0,0x7fffffff);
                    /* try { // try from 0090c220 to 0090c227 has its CatchHandler @ 0090d264 */
      FUN_0132b91c(lVar21);
      pbVar30 = (byte *)&DAT_002bc31a;
      if (local_150 != (byte *)0x0) {
        pbVar30 = local_150;
      }
      pbVar14 = (byte *)&DAT_002bc31a;
      if (local_1b0 != (byte *)0x0) {
        pbVar14 = local_1b0;
      }
      if (((int)uStack_148 == (uint)uStack_1a8) &&
         (((int)uStack_148 == 0 ||
          (iVar11 = memcmp(pbVar30,pbVar14,(long)(int)uStack_148), iVar11 == 0)))) {
                    /* try { // try from 0090c268 to 0090c273 has its CatchHandler @ 0090d11c */
        iVar11 = FUN_0090fba8((long *)(param_1 + 0x88),&local_1b0);
        if (iVar11 == *(int *)(param_1 + 0x90)) goto LAB_0090c2d0;
        iVar11 = *(int *)(*(long *)(*(long *)(param_1 + 0x88) + (long)iVar11 * 0x20 + 0x10) + 0x10);
        FUN_0121c4d4(&local_150);
        if (iVar11 == 1) {
          local_150 = (byte *)((long)&uStack_148 + 4);
          uStack_148 = 0;
                    /* try { // try from 0090c2c4 to 0090c2cf has its CatchHandler @ 0090d0d4 */
          (**(code **)(**(long **)(DAT_014693a0 + 0x7e8) + 0xd0))
                    (*(long **)(DAT_014693a0 + 0x7e8),&local_150,1);
          goto LAB_0090c2d0;
        }
      }
      else {
LAB_0090c2d0:
        FUN_0121c4d4(&local_150);
      }
                    /* try { // try from 0090c2d8 to 0090c2e3 has its CatchHandler @ 0090d260 */
      iVar11 = FUN_00904e9c(param_1,&local_1b0);
                    /* try { // try from 0090c2e8 to 0090c2ef has its CatchHandler @ 0090d25c */
      FUN_0132b680(lVar21);
                    /* try { // try from 0090c2f0 to 0090c303 has its CatchHandler @ 0090d248 */
      FUN_0121c350(&local_150,param_1 + 0xa8,0,0x7fffffff);
                    /* try { // try from 0090c304 to 0090c30b has its CatchHandler @ 0090d244 */
      FUN_0132b91c(lVar21);
      pbVar30 = (byte *)&DAT_002bc31a;
      if (local_150 != (byte *)0x0) {
        pbVar30 = local_150;
      }
      pbVar14 = (byte *)&DAT_002bc31a;
      if (local_1b0 != (byte *)0x0) {
        pbVar14 = local_1b0;
      }
      if (((int)uStack_148 == (uint)uStack_1a8) &&
         (((int)uStack_148 == 0 ||
          (iVar13 = memcmp(pbVar30,pbVar14,(long)(int)uStack_148), iVar13 == 0)))) {
        FUN_0121c4d4(&local_150);
      }
      else {
        FUN_0121c4d4(&local_150);
        if (iVar11 == 1) {
          local_a8 = 0x3a;
          local_b0 = "putting last remaining call in inactive conference on hold";
                    /* try { // try from 0090c364 to 0090c36b has its CatchHandler @ 0090d130 */
          FUN_00c30fe4(&local_b0);
          lVar21 = 0;
          do {
                    /* try { // try from 0090c37c to 0090c387 has its CatchHandler @ 0090d2f0 */
            iVar11 = FUN_0090fba8((long *)(param_1 + 0x88),&local_1b0);
            if (iVar11 == *(int *)(param_1 + 0x90)) {
              if (-1 < lVar21) break;
            }
            else if (*(int *)(*(long *)(*(long *)(param_1 + 0x88) + (long)iVar11 * 0x20 + 0x10) +
                             0x10) <= lVar21) break;
            plVar15 = *(long **)(*(long *)(param_1 + 0x68) + lVar21 * 8);
                    /* try { // try from 0090c3d0 to 0090c3e7 has its CatchHandler @ 0090d2f4 */
            (**(code **)(*plVar15 + 0xa0))(plVar15);
            uVar19 = FUN_00902a14();
            if ((uVar19 & 1) == 0) {
              FUN_00903cd8(plVar15);
            }
            lVar21 = lVar21 + 1;
          } while( true );
        }
      }
      FUN_0121c4d4(&local_1b0);
    }
  }
  if (iVar10 != 0x10) {
    if (iVar10 == 0xd) {
      puVar20 = *(undefined4 **)(*param_2 + 0x58);
      local_b8 = *(undefined4 *)(*param_2 + 0x60);
      local_c0 = &DAT_002bc31a;
      if (puVar20 != (undefined4 *)0x0) {
        local_c0 = puVar20;
      }
      FUN_00ae0700(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_c0);
      uVar19 = (**(code **)(*plVar22 + 0x160))(plVar22);
      if ((uVar19 & 1) != 0) {
        plVar15 = *(long **)(DAT_014693a0 + 0x700);
        if (plVar15 != (long *)0x0) {
          (**(code **)(*plVar15 + 0x18))(plVar15,plVar22);
        }
        local_150 = (byte *)((long)&uStack_148 + 4);
        uStack_148 = 0;
                    /* try { // try from 0090c47c to 0090c4a3 has its CatchHandler @ 0090d1b0 */
        FUN_01092bb8(&local_1b0,
                     "/builds/master/acrobits/libsoftphone/shared/Call/CallRepository.cpp",
                     0x4e600000043,&local_150,2,&PTR_PTR_0141b4c0);
        FUN_0121c4d4(&local_150);
        if (local_1b0 != (byte *)0x0) {
          local_90 = (long *)&DAT_0029b1fb;
          uStack_148 = uRam000000000141b258;
          local_150 = PTR_s_timing_0141b250;
          uStack_88._0_4_ = 3;
                    /* try { // try from 0090c4d8 to 0090c4ef has its CatchHandler @ 0090d144 */
          FUN_008bcf9c(&local_1b0,&local_150,&local_90,&PTR_s_callDuration_0141b330);
          local_e0 = &DAT_002b9a9a;
          uStack_c8 = uRam000000000141b268;
          local_d0 = PTR_DAT_0141b260;
          local_d8 = 4;
                    /* try { // try from 0090c518 to 0090c53f has its CatchHandler @ 0090d208 */
          local_68 = (double)FUN_0096a7d8(*param_2);
          local_68 = local_68 * 1000.0;
          FUN_0090e31c(&local_a0,&local_e0,&local_68);
          local_90 = (long *)&DAT_0029b1fb;
          uStack_148 = uStack_c8;
          local_150 = local_d0;
          uStack_88 = CONCAT44(uStack_88._4_4_,3);
                    /* try { // try from 0090c554 to 0090c567 has its CatchHandler @ 0090d134 */
          FUN_008ad3f0(&local_1b0,&local_150,&local_90,&local_a0);
          FUN_0121c4d4(&local_a0);
        }
        FUN_0109275c(&local_1b0);
        if (0.0 < auVar32._0_8_) {
          local_150 = (byte *)((long)&uStack_148 + 4);
          uStack_148 = 0;
                    /* try { // try from 0090c590 to 0090c5b7 has its CatchHandler @ 0090d12c */
          FUN_01092bb8(&local_1b0,
                       "/builds/master/acrobits/libsoftphone/shared/Call/CallRepository.cpp",
                       0x4ef00000043,&local_150,2,&PTR_PTR_0141b4c0);
          FUN_0121c4d4(&local_150);
          if (local_1b0 != (byte *)0x0) {
            local_90 = (long *)&DAT_0029b1fb;
            uStack_148 = uRam000000000141b258;
            local_150 = PTR_s_timing_0141b250;
            uStack_88._0_4_ = 3;
                    /* try { // try from 0090c5ec to 0090c603 has its CatchHandler @ 0090d0fc */
            FUN_008bcf9c(&local_1b0,&local_150,&local_90,&PTR_s_recDuration_0141b340);
            uStack_e8 = uRam000000000141b268;
            local_f0 = PTR_DAT_0141b260;
            local_100 = &DAT_002b9a9a;
            local_68 = auVar32._0_8_ * 1000.0;
            local_f8 = 4;
                    /* try { // try from 0090c63c to 0090c64b has its CatchHandler @ 0090d0f8 */
            FUN_0090e31c(&local_a0,&local_100,&local_68);
            local_90 = (long *)&DAT_0029b1fb;
            uStack_148 = uStack_e8;
            local_150 = local_f0;
            uStack_88 = CONCAT44(uStack_88._4_4_,3);
                    /* try { // try from 0090c660 to 0090c673 has its CatchHandler @ 0090d0f4 */
            FUN_008ad3f0(&local_1b0,&local_150,&local_90,&local_a0);
            FUN_0121c4d4(&local_a0);
          }
          FUN_0109275c(&local_1b0);
        }
        lVar21 = *(long *)(DAT_014693a0 + 0x130);
        (**(code **)(*(long *)(lVar21 + 0x880) + 0x18))(&local_1b0,lVar21 + 0x880);
        iVar11 = FUN_009cbc30(&local_1b0);
        dVar31 = (double)FUN_0096a7d8(*param_2);
        FUN_009cbbb4(&local_150,(long)((int)dVar31 + iVar11));
        local_1b0 = (byte *)&DAT_002bc31a;
        if (local_150 != (byte *)0x0) {
          local_1b0 = local_150;
        }
        uStack_1a8._0_4_ = (int)uStack_148;
                    /* try { // try from 0090c6ec to 0090c6f7 has its CatchHandler @ 0090d1ac */
        (**(code **)(*(long *)(lVar21 + 0x880) + 0x20))(lVar21 + 0x880,&local_1b0);
        FUN_0121c4d4(&local_150);
        lVar21 = *(long *)(DAT_014693a0 + 0x130);
        (**(code **)(*(long *)(lVar21 + 0x7e0) + 0x18))(&local_1b0,lVar21 + 0x7e0);
        iVar11 = FUN_009cbc30(&local_1b0);
        dVar31 = (double)FUN_0096a7d8(*param_2);
        FUN_009cbbb4(&local_150,(long)((int)dVar31 + iVar11));
        local_1b0 = (byte *)&DAT_002bc31a;
        if (local_150 != (byte *)0x0) {
          local_1b0 = local_150;
        }
        uStack_1a8._0_4_ = (int)uStack_148;
                    /* try { // try from 0090c768 to 0090c773 has its CatchHandler @ 0090d1a8 */
        (**(code **)(*(long *)(lVar21 + 0x7e0) + 0x20))(lVar21 + 0x7e0,&local_1b0);
        FUN_0121c4d4(&local_150);
        lVar21 = *(long *)(DAT_014693a0 + 0x130);
        (**(code **)(*(long *)(lVar21 + 0x920) + 0x18))(&local_1b0,lVar21 + 0x920);
        iVar11 = FUN_009cbc30(&local_1b0);
        FUN_009cbbb4(&local_150,(long)(iVar11 + 1));
        local_1b0 = (byte *)&DAT_002bc31a;
        if (local_150 != (byte *)0x0) {
          local_1b0 = local_150;
        }
        uStack_1a8._0_4_ = (int)uStack_148;
                    /* try { // try from 0090c7d4 to 0090c7df has its CatchHandler @ 0090d1a4 */
        (**(code **)(*(long *)(lVar21 + 0x920) + 0x20))(lVar21 + 0x920,&local_1b0);
        FUN_0121c4d4(&local_150);
        lVar21 = *(long *)(DAT_014693a0 + 0x130);
        (**(code **)(*(long *)(lVar21 + 0x970) + 0x18))(&local_1b0,lVar21 + 0x970);
        iVar11 = FUN_009cbc30(&local_1b0);
        FUN_009cbbb4(&local_150,(long)(iVar11 + 1));
        local_1b0 = (byte *)&DAT_002bc31a;
        if (local_150 != (byte *)0x0) {
          local_1b0 = local_150;
        }
        uStack_1a8 = CONCAT44(uStack_1a8._4_4_,(int)uStack_148);
                    /* try { // try from 0090c840 to 0090c84b has its CatchHandler @ 0090d1a0 */
        (**(code **)(*(long *)(lVar21 + 0x970) + 0x20))(lVar21 + 0x970,&local_1b0);
        FUN_0121c4d4(&local_150);
      }
    }
    uVar19 = FUN_00902a14(iVar10);
    if ((uVar19 & 1) != 0) {
      local_150 = (byte *)((long)&uStack_148 + 4);
      uStack_148 = 0;
                    /* try { // try from 0090c870 to 0090c897 has its CatchHandler @ 0090d294 */
      FUN_01092bb8(&local_1b0,"/builds/master/acrobits/libsoftphone/shared/Call/CallRepository.cpp",
                   0x52300000043,&local_150,1,&PTR_PTR_0141b4c0);
      FUN_0121c4d4(&local_150);
      if (local_1b0 != (byte *)0x0) {
        local_90 = (long *)&DAT_0029b1fb;
        uStack_148 = uRam000000000141b248;
        local_150 = PTR_s_event_0141b240;
        uStack_88 = CONCAT44(uStack_88._4_4_,3);
                    /* try { // try from 0090c8cc to 0090c8e3 has its CatchHandler @ 0090d204 */
        FUN_008bcf9c(&local_1b0,&local_150,&local_90,&PTR_s_callEnd_0141b2b0);
        uStack_128 = uRam000000000141b278;
        local_130 = (long *)PTR_s_number_0141b270;
                    /* try { // try from 0090c8fc to 0090c90b has its CatchHandler @ 0090d200 */
        FUN_0121c350(&local_90,*(undefined8 *)(*param_2 + 0x80),0,0x7fffffff);
                    /* try { // try from 0090c90c to 0090c91b has its CatchHandler @ 0090d1f0 */
        FUN_010832b0(&local_150,&local_90);
        FUN_0121c4d4(&local_90);
        local_a0 = (long *)&DAT_0029b1fb;
        uStack_88 = uStack_128;
        local_90 = local_130;
        local_98 = 3;
                    /* try { // try from 0090c93c to 0090c94b has its CatchHandler @ 0090d1dc */
        FUN_008ad3f0(&local_1b0,&local_90,&local_a0,&uStack_148);
        FUN_0121c4d4(&uStack_148);
        uStack_158 = uRam000000000141b2c8;
        local_160 = PTR_s_callState_0141b2c0;
                    /* try { // try from 0090c970 to 0090c9a7 has its CatchHandler @ 0090d2b8 */
        (**(code **)(*plVar22 + 0xa0))(plVar22);
        FUN_009031c0(&local_a0);
        local_90 = (long *)&DAT_0029b1fb;
        uStack_148 = uStack_158;
        local_150 = local_160;
        uStack_88 = CONCAT44(uStack_88._4_4_,3);
        FUN_008e22fc(&local_1b0,&local_150,&local_90,&local_a0);
      }
      FUN_0109275c(&local_1b0);
    }
    if (iVar10 == 0xb) {
      local_150 = (byte *)0x0;
      uStack_148 = 0;
                    /* try { // try from 0090c9c4 to 0090c9d3 has its CatchHandler @ 0090d280 */
      (**(code **)(*plVar22 + 0xa8))(&local_170,plVar22,&local_150);
      if ((int)local_168 != 0) {
        iVar11 = (int)local_168 + -1;
        local_168 = CONCAT44(local_168._4_4_,iVar11);
        FUN_0121c4d4((long)local_170 + (long)iVar11 * 0x30 + 0x20);
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          lVar21 = (long)(int)local_168;
          local_168._4_4_ = (int)((ulong)local_168 >> 0x20);
          local_168 = CONCAT44(local_168._4_4_,(int)(lVar21 + -1));
          FUN_0121c4d4((long)local_170 + (lVar21 + -1) * 0x30 + 0x20);
        }
      }
      if (local_168._4_4_ != 0) {
        memset(local_170,0,(long)local_168._4_4_ * 0x30);
      }
      if (local_170 != (void *)0x0) {
        operator_delete__(local_170);
      }
      local_170 = (void *)0xffffffffffffffff;
      uVar19 = uStack_148 & 0xffffffff;
      local_168 = 0x3fffffff7fffffff;
      if ((int)uStack_148 != 0) {
        pbVar30 = local_150 + 0x20;
        do {
          if (*(undefined ***)(pbVar30 + -0x18) == &PTR_PTR_0141b680) {
            local_90 = (long *)0x0;
            uStack_88 = 0;
            local_98 = 7;
            local_a0 = (long *)0x27db03;
            uStack_1a8 = (long)&uStack_1a0 + 4;
            local_1b0 = (byte *)CONCAT44(local_1b0._4_4_,1);
            uStack_1a0 = 0;
                    /* try { // try from 0090ccc0 to 0090cccb has its CatchHandler @ 0090d170 */
            FUN_0121cbc8(&uStack_1a8,pbVar30,0,0x7fffffff);
                    /* try { // try from 0090cccc to 0090ccdb has its CatchHandler @ 0090d15c */
            FUN_008bee48(&local_90,&local_a0,&local_1b0);
                    /* try { // try from 0090ccdc to 0090cce3 has its CatchHandler @ 0090d158 */
            FUN_01096c14(&local_1b0);
            local_178 = (long *)0x0;
                    /* try { // try from 0090ccf8 to 0090cd07 has its CatchHandler @ 0090d148 */
            (**(code **)(**(long **)(DAT_014693a0 + 0x930) + 0x10))
                      (*(long **)(DAT_014693a0 + 0x930),2,&local_178,&local_90);
            plVar15 = local_178;
            if (local_178 != (long *)0x0) {
              if ((int)local_178[0x14] - 1U < 2) {
                    /* try { // try from 0090cd20 to 0090cd27 has its CatchHandler @ 0090d0e0 */
                FUN_0096ea60(local_178);
              }
              iVar11 = *(int *)((long)plVar15 + 0xa4);
              iVar13 = iVar11 + -1;
              *(int *)((long)plVar15 + 0xa4) = iVar13;
              if (iVar13 == 0 || iVar11 < 1) {
                (**(code **)(*plVar15 + 8))(plVar15);
              }
            }
            FUN_006772d4(&local_90);
            break;
          }
          pbVar30 = pbVar30 + 0x30;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
        if ((int)uStack_148 != 0) {
          uVar19 = (long)(int)uStack_148 - 1;
          uVar12 = (uint)uVar19;
          uStack_148 = CONCAT44(uStack_148._4_4_,uVar12);
          FUN_0121c4d4(local_150 + uVar19 * 0x30 + 0x20);
          while (uVar12 != 0) {
            lVar21 = (long)(int)uStack_148;
            uStack_148._4_4_ = (int)(uStack_148 >> 0x20);
            uStack_148 = CONCAT44(uStack_148._4_4_,(int)(lVar21 + -1));
            FUN_0121c4d4(local_150 + (lVar21 + -1) * 0x30 + 0x20);
            uVar12 = (int)uVar19 - 1;
            uVar19 = (ulong)uVar12;
          }
        }
      }
      if (uStack_148._4_4_ != 0) {
        memset(local_150,0,(long)uStack_148._4_4_ * 0x30);
      }
      if (local_150 != (byte *)0x0) {
        operator_delete__(local_150);
      }
    }
    if ((!bVar7) && (*(int *)(param_1 + 0x168) != 0)) {
      puVar28 = *(undefined8 **)(param_1 + 0x160);
      puVar29 = puVar28 + (long)*(int *)(param_1 + 0x168) * 7;
      do {
        local_1b0 = (byte *)*puVar28;
        local_180 = (long *)0x0;
        uStack_1a0 = 0;
        uStack_1a8 = 0;
        uStack_190 = 0;
        uStack_198 = 0;
        local_189 = 0;
        uStack_188 = 0;
        plVar15 = (long *)puVar28[6];
                    /* try { // try from 0090ce3c to 0090ce47 has its CatchHandler @ 0090d2dc */
        if (((plVar15 != (long *)0x0) &&
            (local_180 = (long *)(**(code **)(*plVar15 + 8))(plVar15,&uStack_1a8),
            local_180 != (long *)0x0)) &&
           ((**(code **)*local_180)(local_180,param_2,iVar10), local_180 != (long *)0x0)) {
                    /* try { // try from 0090ce58 to 0090ce5f has its CatchHandler @ 0090d2d8 */
          (**(code **)(*local_180 + 0x18))(local_180,&uStack_1a8);
        }
        puVar28 = puVar28 + 7;
      } while (puVar28 != puVar29);
    }
    goto LAB_0090cfe0;
  }
  (**(code **)(*plVar22 + 0x1e0))(&local_150,plVar22);
  pbVar30 = (byte *)&DAT_002bc31a;
  if (local_150 != (byte *)0x0) {
    pbVar30 = local_150;
  }
  puVar20 = &DAT_002bc31a;
  if (DAT_0145a180 != (undefined4 *)0x0) {
    puVar20 = DAT_0145a180;
  }
  if (((int)uStack_148 != DAT_0145a188) ||
     (((int)uStack_148 != 0 && (iVar10 = memcmp(pbVar30,puVar20,(long)(int)uStack_148), iVar10 != 0)
      ))) {
    plVar15 = plVar22 + 1;
    local_108 = (long *)*plVar15;
    plVar27 = *(long **)(DAT_014693a0 + 0x7e8);
    if (local_108 != (long *)0x0) {
      *(int *)((long)local_108 + 0xa4) = *(int *)((long)local_108 + 0xa4) + 1;
    }
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,0x24);
    local_1b0 = (byte *)0x29eabb;
                    /* try { // try from 0090cb28 to 0090cb33 has its CatchHandler @ 0090d21c */
    FUN_0121c414(&local_90,&local_1b0);
                    /* try { // try from 0090cb3c to 0090cb4b has its CatchHandler @ 0090d20c */
    (**(code **)(*plVar27 + 200))(plVar27,&local_108,&local_90);
    FUN_0121c4d4(&local_90);
    plVar27 = local_108;
    if (local_108 != (long *)0x0) {
      if ((int)local_108[0x14] - 1U < 2) {
                    /* try { // try from 0090cb6c to 0090cb73 has its CatchHandler @ 0090d110 */
        FUN_0096ea60(local_108);
      }
      iVar10 = *(int *)((long)plVar27 + 0xa4);
      iVar11 = iVar10 + -1;
      *(int *)((long)plVar27 + 0xa4) = iVar11;
      if (iVar11 == 0 || iVar10 < 1) {
        (**(code **)(*plVar27 + 8))(plVar27);
      }
    }
                    /* try { // try from 0090cb94 to 0090cbfb has its CatchHandler @ 0090d2cc */
    FUN_00908254(param_1,plVar15);
    FUN_0090e3d8(*(undefined8 *)(DAT_014693a0 + 0x6c0),*(undefined8 *)(*plVar15 + 0x20));
    piVar16 = (int *)FUN_0073a84c(*plVar15 + 0x10,&PTR_s_alternativeSourceRedirects_013ccb30);
    if (*piVar16 == 5) {
      if (4 < *(long *)(piVar16 + 2)) goto LAB_0090cfd8;
    }
    else {
      if (*piVar16 - 1U < 3) {
        FUN_01096c14(piVar16);
      }
      piVar16[2] = 0;
      piVar16[3] = 0;
      *piVar16 = 5;
    }
    local_1b0 = (byte *)0x0;
    uStack_1a8 = uStack_1a8 & 0xffffffff00000000;
    local_90 = (long *)&DAT_002bc31a;
    uStack_88 = uStack_88 & 0xffffffff00000000;
                    /* try { // try from 0090cc18 to 0090cc33 has its CatchHandler @ 0090d298 */
    uVar17 = FUN_0090e480(&local_1b0,&local_90);
    FUN_0121cbc8(uVar17,&local_150,0,0x7fffffff);
                    /* try { // try from 0090cc38 to 0090cc3f has its CatchHandler @ 0090d1d4 */
    FUN_0096e4a8(&local_a0,*plVar15);
    plVar27 = local_a0;
    if (local_a0 == (long *)0x0) {
      local_90 = (long *)0x0;
    }
    else {
      local_90 = local_a0;
      *(int *)((long)local_a0 + 0xa4) = *(int *)((long)local_a0 + 0xa4) + 1;
      if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 0090cc64 to 0090cc6b has its CatchHandler @ 0090d108 */
        FUN_0096ea60(local_a0);
      }
      iVar10 = *(int *)((long)plVar27 + 0xa4);
      iVar11 = iVar10 + -1;
      *(int *)((long)plVar27 + 0xa4) = iVar11;
      if (iVar11 == 0 || iVar10 < 1) {
        (**(code **)(*plVar27 + 8))(plVar27);
      }
    }
                    /* try { // try from 0090ce6c to 0090ceeb has its CatchHandler @ 0090d2a0 */
    piVar16 = (int *)FUN_0073a84c(plVar27 + 2,&PTR_s_alternativeSourceRedirects_013ccb30);
    if (*piVar16 != 5) {
      if (*piVar16 - 1U < 3) {
        FUN_01096c14(piVar16);
      }
      piVar16[2] = 0;
      piVar16[3] = 0;
      *piVar16 = 5;
    }
    piVar18 = (int *)FUN_0073a84c(*plVar15 + 0x10,&PTR_s_alternativeSourceRedirects_013ccb30);
    if (*piVar18 == 5) {
      lVar21 = *(long *)(piVar18 + 2) + 1;
    }
    else {
      if (*piVar18 - 1U < 3) {
        FUN_01096c14(piVar18);
      }
      lVar21 = 1;
      piVar18[2] = 0;
      piVar18[3] = 0;
      *piVar18 = 5;
    }
    lVar8 = DAT_014693a0;
    *(long *)(piVar16 + 2) = lVar21;
    local_110 = plVar27;
    plVar15 = *(long **)(lVar8 + 0x7e8);
    if (plVar27 == (long *)0x0) {
      plVar26 = (long *)0x0;
    }
    else {
      *(int *)((long)plVar27 + 0xa4) = *(int *)((long)plVar27 + 0xa4) + 1;
      plVar26 = plVar27;
    }
                    /* try { // try from 0090cf28 to 0090cf33 has its CatchHandler @ 0090d1c4 */
    FUN_0090f4c8(auStack_120,&local_1b0);
                    /* try { // try from 0090cf3c to 0090cf4b has its CatchHandler @ 0090d1b4 */
    (**(code **)(*plVar15 + 0x10))(plVar15,&local_110,auStack_120);
    FUN_006970b4(auStack_120);
    plVar15 = local_110;
    if (local_110 != (long *)0x0) {
      if ((int)local_110[0x14] - 1U < 2) {
                    /* try { // try from 0090cf6c to 0090cf73 has its CatchHandler @ 0090d104 */
        FUN_0096ea60(local_110);
      }
      iVar10 = *(int *)((long)plVar15 + 0xa4);
      iVar11 = iVar10 + -1;
      *(int *)((long)plVar15 + 0xa4) = iVar11;
      if (iVar11 == 0 || iVar10 < 1) {
        (**(code **)(*plVar15 + 8))(plVar15);
      }
    }
    if (plVar27 != (long *)0x0) {
      if ((int)plVar26[0x14] - 1U < 2) {
                    /* try { // try from 0090cfa8 to 0090cfaf has its CatchHandler @ 0090d100 */
        FUN_0096ea60(plVar26);
      }
      iVar10 = *(int *)((long)plVar26 + 0xa4);
      iVar11 = iVar10 + -1;
      *(int *)((long)plVar26 + 0xa4) = iVar11;
      if (iVar11 == 0 || iVar10 < 1) {
        (**(code **)(*plVar26 + 8))(plVar26);
      }
    }
    FUN_006970b4(&local_1b0);
  }
LAB_0090cfd8:
  FUN_0121c4d4(&local_150);
LAB_0090cfe0:
  (**(code **)(**(long **)(DAT_014693a0 + 0x6b0) + 0x10))(*(long **)(DAT_014693a0 + 0x6b0),plVar22);
  FUN_00ae4348(*(undefined8 *)(DAT_014693a0 + 0x7e0),plVar22);
  return;
}

