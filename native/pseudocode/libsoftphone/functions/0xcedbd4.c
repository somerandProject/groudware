// rea decompile_all
// name: FUN_00cedbd4
// address: 0xcedbd4
// body: available
// range: 0xcedbd4-0xceefe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cedbd4(long param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  long lVar18;
  uint uVar19;
  long *plVar20;
  undefined4 *puVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint uVar26;
  byte *pbVar27;
  uint uVar28;
  ulong uVar29;
  long *plVar30;
  void *pvVar31;
  undefined8 *puVar32;
  long lVar33;
  undefined8 *puVar34;
  undefined8 uVar35;
  char *pcVar36;
  long lVar37;
  undefined8 *local_178;
  int iStack_170;
  undefined4 uStack_16c;
  undefined1 local_168;
  char *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  char *local_140;
  undefined4 local_138;
  undefined1 auStack_110 [16];
  char *local_100;
  undefined4 local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  
  uVar3 = *(undefined4 *)(param_2 + 1);
  FUN_00cef164();
  uVar15 = *(uint *)(param_3 + 0x18);
  local_f0 = (void *)0x0;
  local_e8 = 0;
  if (uVar15 != 0) {
    uVar29 = 0;
    do {
      puVar32 = *(undefined8 **)(*(long *)(param_3 + 0x10) + uVar29 * 8);
      plVar20 = (long *)*puVar32;
      switch(*(int *)((long)plVar20 + -4)) {
      case 4:
        if ((int)*plVar20 == 0x7473696c) {
LAB_00cedcf4:
                    /* try { // try from 00cedcf4 to 00cedd17 has its CatchHandler @ 00cef120 */
          FUN_00ce54fc(&local_140,puVar32);
          lVar18 = FUN_008f6710(puVar32 + 4,&local_140);
          puVar34 = (undefined8 *)FUN_00cef988(&local_f0,lVar18 + 8);
          *puVar34 = puVar32;
          uVar15 = *(uint *)(param_3 + 0x18);
        }
        break;
      case 5:
        if ((int)*plVar20 == 0x72746e65 && *(char *)((long)plVar20 + 4) == 'y') goto LAB_00cedcf4;
        break;
      case 8:
        if (*plVar20 == 0x6c616e7265747865) goto LAB_00cedcf4;
        break;
      case 0xe:
        if (*plVar20 == 0x656372756f736572 && *(long *)((long)plVar20 + 6) == 0x737473696c2d6563)
        goto LAB_00cedcf4;
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 != uVar15);
  }
  if (*(int *)(param_4 + 0x18) != 0) {
    uVar29 = 0;
    do {
      puVar32 = *(undefined8 **)(*(long *)(param_4 + 0x10) + uVar29 * 8);
      plVar20 = (long *)*puVar32;
      switch(*(int *)((long)plVar20 + -4)) {
      case 4:
        if ((int)*plVar20 == 0x7473696c) {
LAB_00ceddf4:
                    /* try { // try from 00ceddf4 to 00cede43 has its CatchHandler @ 00cef13c */
          FUN_00ce54fc(&local_140,puVar32);
          lVar18 = FUN_008f6710(puVar32 + 4,&local_140);
          if (*(int *)(*(long *)(lVar18 + 8) + -4) != 0) {
            lVar33 = *(long *)(*(long *)(param_4 + 0x10) + uVar29 * 8);
            FUN_00ce54fc(&local_140,lVar33);
            lVar18 = FUN_008f6710(lVar33 + 0x20,&local_140);
            lVar18 = FUN_00cef988(&local_f0,lVar18 + 8);
            *(long *)(lVar18 + 8) = lVar33;
          }
        }
        break;
      case 5:
        if ((int)*plVar20 == 0x72746e65 && *(char *)((long)plVar20 + 4) == 'y') goto LAB_00ceddf4;
        break;
      case 8:
        if (*plVar20 == 0x6c616e7265747865) goto LAB_00ceddf4;
        break;
      case 0xe:
        if (*plVar20 == 0x656372756f736572 && *(long *)((long)plVar20 + 6) == 0x737473696c2d6563)
        goto LAB_00ceddf4;
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 != *(uint *)(param_4 + 0x18));
  }
  lVar18 = param_1 + 8;
  lVar33 = param_1 + 0x18;
  puVar1 = (undefined *)((long)&uStack_78 + 4);
  if (*(int *)(param_4 + 0x18) != 0) {
    uVar29 = 0;
    puVar32 = (undefined8 *)((ulong)&local_140 | 4);
    do {
      puVar34 = *(undefined8 **)(*(long *)(param_4 + 0x10) + uVar29 * 8);
      plVar20 = (long *)*puVar34;
      if (*(int *)((long)plVar20 + -4) == 4) {
        if ((int)*plVar20 == 0x7473696c) goto LAB_00cedf28;
      }
      else if ((*(int *)((long)plVar20 + -4) == 0xe) &&
              (*plVar20 == 0x656372756f736572 && *(long *)((long)plVar20 + 6) == 0x737473696c2d6563)
              ) {
LAB_00cedf28:
                    /* try { // try from 00cedf28 to 00cedf3f has its CatchHandler @ 00cef118 */
        FUN_00ce54fc(&local_140,puVar34);
        lVar10 = FUN_008f6710(puVar34 + 4,&local_140);
        pbVar24 = *(byte **)(lVar10 + 8);
        uVar15 = (uint)local_e8;
        pbVar22 = (byte *)&DAT_002bc31a;
        if (pbVar24 != (byte *)0x0) {
          pbVar22 = pbVar24;
        }
        if ((int)(uint)local_e8 < 1) {
          uVar19 = 0;
        }
        else {
          uVar19 = 0;
          uVar23 = *(uint *)(pbVar24 + -4);
          uVar28 = (uint)local_e8;
          do {
            uVar26 = uVar28 >> 1;
            pbVar27 = *(byte **)((long)local_f0 + (long)(int)(uVar26 + uVar19) * 0x18);
            uVar5 = *(uint *)(pbVar27 + -4);
            pbVar25 = (byte *)&DAT_002bc31a;
            if (pbVar27 != (byte *)0x0) {
              pbVar25 = pbVar27;
            }
            uVar13 = uVar23;
            if ((int)uVar5 <= (int)uVar23) {
              uVar13 = uVar5;
            }
            uVar11 = (ulong)uVar13;
            if (uVar13 == 0) {
LAB_00cedf70:
              pcVar36 = &DAT_002cdcd4;
              if ((int)uVar23 <= (int)uVar5) {
                pcVar36 = "\x01";
              }
              pcVar2 = "";
              if (uVar5 != uVar23) {
                pcVar2 = pcVar36;
              }
              cVar12 = *pcVar2;
            }
            else {
              pbVar27 = pbVar22;
              do {
                uVar11 = uVar11 - 1;
                bVar6 = *pbVar25;
                bVar7 = *pbVar27;
                uVar13 = bVar6 | 0x20;
                if (0x19 < bVar6 - 0x41) {
                  uVar13 = (uint)bVar6;
                }
                uVar14 = bVar7 | 0x20;
                if (0x19 < bVar7 - 0x41) {
                  uVar14 = (uint)bVar7;
                }
                pcVar36 = &DAT_002cdcd4;
                if (uVar14 <= uVar13) {
                  pcVar36 = "\x01";
                }
                pcVar2 = "";
                if (uVar13 != uVar14) {
                  pcVar2 = pcVar36;
                }
                cVar12 = *pcVar2;
              } while ((cVar12 == '\0') &&
                      (pbVar27 = pbVar27 + 1, pbVar25 = pbVar25 + 1, uVar11 != 0));
              if (cVar12 == '\0') goto LAB_00cedf70;
            }
            uVar5 = uVar28 + ~uVar26;
            uVar28 = uVar26;
            if (cVar12 < '\0') {
              uVar19 = uVar26 + uVar19 + 1;
              uVar28 = uVar5;
            }
          } while (0 < (int)uVar28);
        }
        uVar28 = (uint)local_e8;
        if (uVar19 == (uint)local_e8) {
          uVar23 = *(uint *)(pbVar24 + -4);
        }
        else {
          uVar23 = *(uint *)(pbVar24 + -4);
          pbVar25 = *(byte **)((long)local_f0 + (long)(int)uVar19 * 0x18);
          uVar5 = *(uint *)(pbVar25 + -4);
          pbVar24 = (byte *)&DAT_002bc31a;
          if (pbVar25 != (byte *)0x0) {
            pbVar24 = pbVar25;
          }
          uVar26 = uVar23;
          if ((int)uVar5 <= (int)uVar23) {
            uVar26 = uVar5;
          }
          uVar11 = (ulong)uVar26;
          if (uVar26 != 0) {
            do {
              uVar11 = uVar11 - 1;
              bVar6 = *pbVar24;
              bVar7 = *pbVar22;
              uVar26 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar26 = (uint)bVar6;
              }
              uVar13 = bVar7 | 0x20;
              if (0x19 < bVar7 - 0x41) {
                uVar13 = (uint)bVar7;
              }
              pcVar36 = &DAT_002cdcd4;
              if (uVar13 <= uVar26) {
                pcVar36 = "\x01";
              }
              pcVar2 = "";
              if (uVar26 != uVar13) {
                pcVar2 = pcVar36;
              }
            } while ((*pcVar2 == '\0') &&
                    (pbVar22 = pbVar22 + 1, pbVar24 = pbVar24 + 1, uVar11 != 0));
            if (*pcVar2 != '\0') goto LAB_00cee0c4;
          }
          pcVar36 = &DAT_002cdcd4;
          if ((int)uVar23 <= (int)uVar5) {
            pcVar36 = "\x01";
          }
          pcVar2 = "";
          if (uVar5 != uVar23) {
            pcVar2 = pcVar36;
          }
          if (*pcVar2 == '\0') {
            uVar28 = uVar19;
          }
        }
LAB_00cee0c4:
        puVar34 = (undefined8 *)0x0;
        if (uVar28 != (uint)local_e8) {
          puVar34 = (undefined8 *)((long)local_f0 + (long)(int)uVar28 * 0x18 + 8);
        }
        if (uVar23 == 0) {
LAB_00cee118:
          if (uVar28 != uVar15) {
            puVar34[1] = 0;
          }
          uVar35 = *(undefined8 *)(*(long *)(param_4 + 0x10) + uVar29 * 8);
                    /* try { // try from 00cee12c to 00cee137 has its CatchHandler @ 00cef0d4 */
          FUN_00cefd90(&local_140,&local_f0);
                    /* try { // try from 00cee138 to 00cee13f has its CatchHandler @ 00cef0c4 */
          local_b0 = (char *)FUN_0121b69c(&local_140);
                    /* try { // try from 00cee148 to 00cee153 has its CatchHandler @ 00cef090 */
          FUN_00ce4e1c(uVar35,&local_b0);
          if (*(int *)(local_b0 + -4) != 0) {
            pcVar36 = local_b0 + -8;
            iVar8 = FUN_013a0a00(0xffffffff,pcVar36);
            if (iVar8 == 1) {
              operator_delete__(pcVar36);
            }
          }
          FUN_0121c4d4(&local_140);
          local_b0 = "/*%5b";
          uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
                    /* try { // try from 00cee19c to 00cee1a7 has its CatchHandler @ 00cef11c */
          uVar35 = FUN_0121d03c(param_2,&local_b0);
          *puVar32 = 0;
          puVar32[1] = 0;
          *(undefined8 *)((long)puVar32 + 0xe) = 0;
          local_140 = (char *)CONCAT44(local_140._4_4_,1);
                    /* try { // try from 00cee1bc to 00cee1c7 has its CatchHandler @ 00cef078 */
          FUN_0104f834(&local_140,uVar29 & 0xffffffff);
          iStack_170 = (int)local_140 + -1;
                    /* try { // try from 00cee1d8 to 00cee1e3 has its CatchHandler @ 00cef074 */
          local_178 = puVar32;
          uVar35 = FUN_0121d03c(uVar35,&local_178);
          uStack_78 = CONCAT44(uStack_78._4_4_,3);
          local_80 = &DAT_002854ad;
                    /* try { // try from 00cee1f8 to 00cee1ff has its CatchHandler @ 00cef070 */
          FUN_0121d03c(uVar35,&local_80);
          local_100 = "/@name";
          local_f8 = 6;
                    /* try { // try from 00cee214 to 00cee21f has its CatchHandler @ 00cef06c */
          FUN_0121d03c(param_2,&local_100);
          lVar10 = *(long *)(*(long *)(param_4 + 0x10) + uVar29 * 8);
                    /* try { // try from 00cee228 to 00cee263 has its CatchHandler @ 00cef114 */
          FUN_00ce54fc(&local_140,lVar10);
          lVar10 = FUN_008f6710(lVar10 + 0x20,&local_140);
          pcVar36 = *(char **)(lVar10 + 8);
          local_140 = "";
          if (pcVar36 != (char *)0x0) {
            local_140 = pcVar36;
          }
          local_138 = *(undefined4 *)(pcVar36 + -4);
          FUN_0121c414(auStack_110,&local_140);
                    /* try { // try from 00cee264 to 00cee28f has its CatchHandler @ 00cef0f8 */
          uVar35 = FUN_0108f990(0);
          FUN_01092b54(&local_140,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                       0x2eb0000003c,lVar18,0,uVar35);
          if (local_140 != (char *)0x0) {
            iStack_170 = 3;
            local_b0 = "Account Id";
            uStack_a8._0_4_ = 10;
            local_178 = (undefined8 *)&DAT_0029b1fb;
                    /* try { // try from 00cee2bc to 00cee3ef has its CatchHandler @ 00cef124 */
            FUN_008ad3f0(&local_140,&local_b0,&local_178,lVar33);
            pcVar36 = local_140;
            uStack_d8 = 3;
            local_b0 = (char *)0x0;
            uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
            local_e0 = &DAT_0029b1fb;
            uStack_78 = CONCAT44(uStack_d4,3);
            local_178 = (undefined8 *)0x0;
            iStack_170 = 0;
            local_80 = &DAT_0029b1fb;
            FUN_0117da1c(&local_b0,&local_178,&local_e0,&local_80);
            pcVar36 = pcVar36 + 0x40;
            uStack_88 = uStack_a8;
            local_90 = local_b0;
            FUN_0117db64(pcVar36,&local_90);
            uStack_c8 = CONCAT44(uStack_16c,iStack_170);
            local_d0 = local_178;
            local_c0 = "ResourceLists::Storage::mergeInListFromXcapStorage";
            local_b8 = 0x32;
            FUN_0117d7a0(pcVar36,&local_c0,&local_d0);
            FUN_0117dc58(pcVar36,&local_e0);
            pcVar36 = local_140;
            uStack_d8 = 3;
            local_b0 = (char *)0x0;
            uStack_a8 = uStack_a8 & 0xffffffff00000000;
            local_e0 = &DAT_0029b1fb;
            uStack_78 = CONCAT44(uStack_d4,3);
            local_178 = (undefined8 *)0x0;
            iStack_170 = 0;
            local_80 = &DAT_0029b1fb;
            FUN_0117da1c(&local_b0,&local_178,&local_e0,&local_80);
            pcVar36 = pcVar36 + 0x40;
            uStack_88 = uStack_a8;
            local_90 = local_b0;
            FUN_0117db64(pcVar36,&local_90);
            uStack_c8 = CONCAT44(uStack_16c,iStack_170);
            local_d0 = local_178;
            local_c0 = "\nFixing nameless or incompatible list entry in XCAP storage.";
            local_b8 = 0x3c;
            FUN_0117d7a0(pcVar36,&local_c0,&local_d0);
            FUN_0117dc58(pcVar36,&local_e0);
            local_178 = (undefined8 *)0x0;
            iStack_170 = 0;
            local_168 = 0;
            pcVar36 = (char *)*param_2;
            uVar4 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00cee408 to 00cee40f has its CatchHandler @ 00cef01c */
            puVar34 = (undefined8 *)FUN_01223c54(&local_178);
            uStack_158 = puVar34[1];
            local_160 = (char *)*puVar34;
            uStack_88 = CONCAT44(uStack_88._4_4_,uVar4);
            local_150 = puVar34[2];
            uStack_78 = 0;
            local_90 = "";
            if (pcVar36 != (char *)0x0) {
              local_90 = pcVar36;
            }
                    /* try { // try from 00cee440 to 00cee463 has its CatchHandler @ 00cef0d8 */
            local_b0 = local_160;
            uStack_a8 = uStack_158;
            local_a0 = local_150;
            local_80 = puVar1;
            uVar35 = FUN_01223d98(&local_80,&local_90,&local_b0);
            FUN_0121c350(&local_c0,uVar35,0,0x7fffffff);
            FUN_0121c4d4(&local_80);
            local_b0 = "Node Selector";
            uStack_a8._0_4_ = 0xd;
            local_80 = &DAT_0029b1fb;
            uStack_78._0_4_ = 3;
                    /* try { // try from 00cee494 to 00cee4a7 has its CatchHandler @ 00cef010 */
            uVar35 = FUN_008ad3f0(&local_140,&local_b0,&local_80,&local_c0);
            uStack_a8 = CONCAT44(uStack_a8._4_4_,0xd);
            local_80 = &DAT_0029b1fb;
            uStack_78 = CONCAT44(uStack_78._4_4_,3);
            local_b0 = "New List Name";
                    /* try { // try from 00cee4c0 to 00cee4cf has its CatchHandler @ 00cef00c */
            FUN_008ad3f0(uVar35,&local_b0,&local_80,auStack_110);
            FUN_0121c4d4(&local_c0);
          }
          FUN_0109275c(&local_140);
                    /* try { // try from 00cee4e0 to 00cee4ff has its CatchHandler @ 00cef10c */
          uVar35 = FUN_0121dcc0(auStack_110,0,0x22,1);
          FUN_0121d138(uVar35,0x22,1);
          local_138 = 0x18;
          local_140 = "application/xcap-att+xml";
                    /* try { // try from 00cee510 to 00cee51b has its CatchHandler @ 00cef064 */
          FUN_0121c414(&local_b0,&local_140);
                    /* try { // try from 00cee51c to 00cee52f has its CatchHandler @ 00cef054 */
          FUN_00cf00d0(param_1,param_2,&local_b0,auStack_110);
          FUN_0121c4d4(&local_b0);
                    /* try { // try from 00cee538 to 00cee547 has its CatchHandler @ 00cef10c */
          FUN_0121cf68(param_2,uVar3,0);
          FUN_0121c4d4(auStack_110);
          lVar37 = *(long *)(*(long *)(param_4 + 0x10) + uVar29 * 8);
                    /* try { // try from 00cee558 to 00cee57b has its CatchHandler @ 00cef11c */
          FUN_00ce54fc(&local_140,lVar37);
          lVar10 = FUN_008f6710(lVar37 + 0x20,&local_140);
          lVar10 = FUN_00cef988(&local_f0,lVar10 + 8);
          *(long *)(lVar10 + 8) = lVar37;
        }
        else if ((undefined8 *)*puVar34 != (undefined8 *)0x0) {
          puVar16 = *(undefined4 **)*puVar34;
          puVar21 = *(undefined4 **)puVar34[1];
          iVar8 = puVar16[-1];
          puVar17 = &DAT_002bc31a;
          if (puVar16 != (undefined4 *)0x0) {
            puVar17 = puVar16;
          }
          puVar16 = &DAT_002bc31a;
          if (puVar21 != (undefined4 *)0x0) {
            puVar16 = puVar21;
          }
          if ((iVar8 != puVar21[-1]) ||
             ((iVar8 != 0 && (iVar8 = memcmp(puVar17,puVar16,(long)iVar8), iVar8 != 0))))
          goto LAB_00cee118;
        }
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 != *(uint *)(param_4 + 0x18));
  }
  if ((uint)local_e8 != 0) {
    lVar10 = 0;
    uVar29 = 0;
    do {
      pvVar31 = local_f0;
      puVar32 = *(undefined8 **)((long)local_f0 + lVar10 + 8);
      puVar34 = *(undefined8 **)((long)local_f0 + lVar10 + 0x10);
      if (puVar32 == (undefined8 *)0x0) {
                    /* try { // try from 00cee5b0 to 00cee677 has its CatchHandler @ 00cef140 */
        FUN_00cf01d4(param_1,param_2,param_3);
      }
      else if (puVar34 == (undefined8 *)0x0) {
        FUN_00ced7cc(param_2,puVar32);
                    /* try { // try from 00cee678 to 00cee6a3 has its CatchHandler @ 00cef108 */
        uVar35 = FUN_0108f990(0);
        FUN_01092b54(&local_140,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                     0x31b0000003c,lVar18,0,uVar35);
        if (local_140 != (char *)0x0) {
          local_178 = (undefined8 *)&DAT_0029b1fb;
          iStack_170 = 3;
          local_b0 = "Account Id";
          uStack_a8._0_4_ = 10;
                    /* try { // try from 00cee6d0 to 00cee7f3 has its CatchHandler @ 00cef148 */
          FUN_008ad3f0(&local_140,&local_b0,&local_178,lVar33);
          pcVar36 = local_140;
          local_e0 = &DAT_0029b1fb;
          uStack_d8 = 3;
          uStack_78 = CONCAT44(uStack_d4,3);
          local_b0 = (char *)0x0;
          uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
          local_178 = (undefined8 *)0x0;
          iStack_170 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_b0,&local_178,&local_e0,&local_80);
          pcVar36 = pcVar36 + 0x40;
          uStack_88 = uStack_a8;
          local_90 = local_b0;
          FUN_0117db64(pcVar36,&local_90);
          uStack_c8 = CONCAT44(uStack_16c,iStack_170);
          local_d0 = local_178;
          local_c0 = "ResourceLists::Storage::mergeInListFromXcapStorage";
          local_b8 = 0x32;
          FUN_0117d7a0(pcVar36,&local_c0,&local_d0);
          FUN_0117dc58(pcVar36,&local_e0);
          pcVar36 = local_140;
          local_e0 = &DAT_0029b1fb;
          uStack_d8 = 3;
          uStack_78 = CONCAT44(uStack_d4,3);
          local_b0 = (char *)0x0;
          uStack_a8 = uStack_a8 & 0xffffffff00000000;
          local_178 = (undefined8 *)0x0;
          iStack_170 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_b0,&local_178,&local_e0,&local_80);
          pcVar36 = pcVar36 + 0x40;
          uStack_88 = uStack_a8;
          local_90 = local_b0;
          FUN_0117db64(pcVar36,&local_90);
          uStack_c8 = CONCAT44(uStack_16c,iStack_170);
          local_d0 = local_178;
          local_c0 = "\nCopying entry to XCAP storage.";
          local_b8 = 0x1f;
          FUN_0117d7a0(pcVar36,&local_c0,&local_d0);
          FUN_0117dc58(pcVar36,&local_e0);
          pcVar36 = (char *)*param_2;
          local_178 = (undefined8 *)0x0;
          uVar4 = *(undefined4 *)(param_2 + 1);
          iStack_170 = 0;
          local_168 = 0;
                    /* try { // try from 00cee808 to 00cee80f has its CatchHandler @ 00cef050 */
          puVar32 = (undefined8 *)FUN_01223c54(&local_178);
          uStack_a8 = puVar32[1];
          local_b0 = (char *)*puVar32;
          uStack_88 = CONCAT44(uStack_88._4_4_,uVar4);
          local_a0 = puVar32[2];
          uStack_78 = 0;
          local_90 = "";
          if (pcVar36 != (char *)0x0) {
            local_90 = pcVar36;
          }
                    /* try { // try from 00cee840 to 00cee863 has its CatchHandler @ 00cef0e8 */
          local_80 = puVar1;
          uVar35 = FUN_01223d98(&local_80,&local_90,&local_b0);
          FUN_0121c350(&local_c0,uVar35,0,0x7fffffff);
          FUN_0121c4d4(&local_80);
          local_80 = &DAT_0029b1fb;
          uStack_78._0_4_ = 3;
          local_b0 = "Node Selector";
          uStack_a8._0_4_ = 0xd;
                    /* try { // try from 00cee888 to 00cee89b has its CatchHandler @ 00cef044 */
          uVar35 = FUN_008ad3f0(&local_140,&local_b0,&local_80,&local_c0);
                    /* try { // try from 00cee8a8 to 00cee8b7 has its CatchHandler @ 00cef040 */
          FUN_0122cb4c(&local_90,*(undefined8 *)((long)pvVar31 + lVar10 + 8),2,0);
          local_80 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_78._4_4_,3);
          local_b0 = "Entry";
          uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
                    /* try { // try from 00cee8d4 to 00cee8e7 has its CatchHandler @ 00cef02c */
          FUN_00aa5c60(uVar35,&local_b0,&local_80,&local_90);
          FUN_0121c4d4(&local_90);
          FUN_0121c4d4(&local_c0);
        }
        FUN_0109275c(&local_140);
                    /* try { // try from 00cee904 to 00cee91f has its CatchHandler @ 00cef140 */
        FUN_00cf05b8(param_1,param_2,*(undefined8 *)((long)pvVar31 + lVar10 + 8));
        FUN_0121cf68(param_2,uVar3,0);
      }
      else {
        plVar30 = (long *)*puVar32;
        puVar17 = (undefined4 *)*puVar34;
        iVar8 = *(int *)((long)plVar30 + -4);
        plVar20 = (long *)&DAT_002bc31a;
        if (plVar30 != (long *)0x0) {
          plVar20 = plVar30;
        }
        puVar16 = &DAT_002bc31a;
        if (puVar17 != (undefined4 *)0x0) {
          puVar16 = puVar17;
        }
        if (iVar8 == puVar17[-1]) {
          if (iVar8 != 0) {
            iVar9 = memcmp(plVar20,puVar16,(long)iVar8);
            if (iVar9 != 0) goto LAB_00cee620;
            if (iVar8 == 4) {
              if ((int)*plVar30 == 0x7473696c) {
LAB_00ceeec0:
                FUN_00ced7cc(param_2,puVar32);
                FUN_00cedbd4(param_1,param_2,*(undefined8 *)((long)pvVar31 + lVar10 + 8),
                             *(undefined8 *)((long)pvVar31 + lVar10 + 0x10));
                FUN_0121cf68(param_2,uVar3,0);
              }
            }
            else if (iVar8 == 5) {
              if ((int)*plVar30 == 0x72746e65 && *(char *)((long)plVar30 + 4) == 'y') {
                FUN_00ced7cc(param_2,puVar32);
                FUN_00cef164(param_1,param_2,*(undefined8 *)((long)pvVar31 + lVar10 + 8),
                             *(undefined8 *)((long)pvVar31 + lVar10 + 0x10));
                FUN_0121cf68(param_2,uVar3,0);
              }
            }
            else if ((iVar8 == 0xe) &&
                    (*plVar30 == 0x656372756f736572 &&
                     *(long *)((long)plVar30 + 6) == 0x737473696c2d6563)) goto LAB_00ceeec0;
          }
        }
        else {
LAB_00cee620:
          if (iVar8 == 4) {
            if ((int)*plVar30 == 0x7473696c) goto LAB_00cee938;
          }
          else if ((iVar8 == 0xe) &&
                  (*plVar30 == 0x656372756f736572 &&
                   *(long *)((long)plVar30 + 6) == 0x737473696c2d6563)) {
LAB_00cee938:
                    /* try { // try from 00cee938 to 00cee943 has its CatchHandler @ 00cef004 */
            FUN_00cefd90(&local_140,&local_f0);
                    /* try { // try from 00cee944 to 00cee94b has its CatchHandler @ 00cef000 */
            local_b0 = (char *)FUN_0121b69c(&local_140);
                    /* try { // try from 00cee950 to 00cee95b has its CatchHandler @ 00ceeffc */
            FUN_00ce4e1c(puVar32,&local_b0);
            if (*(int *)(local_b0 + -4) != 0) {
              pcVar36 = local_b0 + -8;
              iVar8 = FUN_013a0a00(0xffffffff,pcVar36);
              if (iVar8 == 1) {
                operator_delete__(pcVar36);
              }
            }
            FUN_0121c4d4(&local_140);
                    /* try { // try from 00cee990 to 00cee9bb has its CatchHandler @ 00cef028 */
            uVar35 = FUN_0108f990(0);
            FUN_01092b54(&local_140,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                         0x3390000003c,lVar18,0,uVar35);
            if (local_140 != (char *)0x0) {
              iStack_170 = 3;
              local_b0 = "Account Id";
              local_178 = (undefined8 *)&DAT_0029b1fb;
              uStack_a8._0_4_ = 10;
                    /* try { // try from 00cee9e8 to 00ceeb0b has its CatchHandler @ 00cef104 */
              FUN_008ad3f0(&local_140,&local_b0,&local_178,lVar33);
              pcVar36 = local_140;
              local_e0 = &DAT_0029b1fb;
              uStack_d8 = 3;
              uStack_78 = CONCAT44(uStack_d4,3);
              local_b0 = (char *)0x0;
              uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
              local_178 = (undefined8 *)0x0;
              iStack_170 = 0;
              local_80 = &DAT_0029b1fb;
              FUN_0117da1c(&local_b0,&local_178,&local_e0,&local_80);
              pcVar36 = pcVar36 + 0x40;
              uStack_88 = uStack_a8;
              local_90 = local_b0;
              FUN_0117db64(pcVar36,&local_90);
              uStack_c8 = CONCAT44(uStack_16c,iStack_170);
              local_d0 = local_178;
              local_c0 = "ResourceLists::Storage::mergeInListFromXcapStorage";
              local_b8 = 0x32;
              FUN_0117d7a0(pcVar36,&local_c0,&local_d0);
              FUN_0117dc58(pcVar36,&local_e0);
              pcVar36 = local_140;
              local_e0 = &DAT_0029b1fb;
              uStack_d8 = 3;
              uStack_78 = CONCAT44(uStack_d4,3);
              local_b0 = (char *)0x0;
              uStack_a8 = uStack_a8 & 0xffffffff00000000;
              local_178 = (undefined8 *)0x0;
              iStack_170 = 0;
              local_80 = &DAT_0029b1fb;
              FUN_0117da1c(&local_b0,&local_178,&local_e0,&local_80);
              pcVar36 = pcVar36 + 0x40;
              uStack_88 = uStack_a8;
              local_90 = local_b0;
              FUN_0117db64(pcVar36,&local_90);
              uStack_c8 = CONCAT44(uStack_16c,iStack_170);
              local_d0 = local_178;
              local_c0 = "\nFixing incompatible local list.";
              local_b8 = 0x20;
              FUN_0117d7a0(pcVar36,&local_c0,&local_d0);
              FUN_0117dc58(pcVar36,&local_e0);
              local_178 = (undefined8 *)&DAT_0029b1fb;
              iStack_170 = 3;
              local_b0 = "Current List Name";
              uStack_a8._0_4_ = 0x11;
                    /* try { // try from 00ceeb30 to 00ceeb3f has its CatchHandler @ 00ceeff8 */
              uVar35 = FUN_00a01164(&local_140,&local_b0,&local_178,(long)local_f0 + lVar10);
              lVar37 = *(long *)((long)pvVar31 + lVar10 + 8);
                    /* try { // try from 00ceeb48 to 00ceeb97 has its CatchHandler @ 00cef020 */
              FUN_00ce54fc(&local_b0,lVar37);
              lVar37 = FUN_008f6710(lVar37 + 0x20,&local_b0);
              iStack_170 = 3;
              local_b0 = "New List Name";
              uStack_a8 = CONCAT44(uStack_a8._4_4_,0xd);
              local_178 = (undefined8 *)&DAT_0029b1fb;
              FUN_00a01164(uVar35,&local_b0,&local_178,lVar37 + 8);
            }
            FUN_0109275c(&local_140);
                    /* try { // try from 00ceeba4 to 00ceebab has its CatchHandler @ 00cef140 */
            FUN_00ced7cc(param_2,*(undefined8 *)((long)pvVar31 + lVar10 + 8));
                    /* try { // try from 00ceebac to 00ceebd7 has its CatchHandler @ 00cef024 */
            uVar35 = FUN_0108f990(0);
            FUN_01092b54(&local_140,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                         0x3460000003c,lVar18,0,uVar35);
            if (local_140 != (char *)0x0) {
              local_178 = (undefined8 *)&DAT_0029b1fb;
              iStack_170 = 3;
              local_b0 = "Account Id";
              uStack_a8._0_4_ = 10;
                    /* try { // try from 00ceec04 to 00ceed27 has its CatchHandler @ 00cef100 */
              FUN_008ad3f0(&local_140,&local_b0,&local_178,lVar33);
              pcVar36 = local_140;
              local_e0 = &DAT_0029b1fb;
              uStack_d8 = 3;
              uStack_78 = CONCAT44(uStack_d4,3);
              local_b0 = (char *)0x0;
              uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
              local_178 = (undefined8 *)0x0;
              iStack_170 = 0;
              local_80 = &DAT_0029b1fb;
              FUN_0117da1c(&local_b0,&local_178,&local_e0,&local_80);
              pcVar36 = pcVar36 + 0x40;
              uStack_88 = uStack_a8;
              local_90 = local_b0;
              FUN_0117db64(pcVar36,&local_90);
              uStack_c8 = CONCAT44(uStack_16c,iStack_170);
              local_d0 = local_178;
              local_c0 = "ResourceLists::Storage::mergeInListFromXcapStorage";
              local_b8 = 0x32;
              FUN_0117d7a0(pcVar36,&local_c0,&local_d0);
              FUN_0117dc58(pcVar36,&local_e0);
              pcVar36 = local_140;
              local_e0 = &DAT_0029b1fb;
              uStack_d8 = 3;
              uStack_78 = CONCAT44(uStack_d4,3);
              local_b0 = (char *)0x0;
              uStack_a8 = uStack_a8 & 0xffffffff00000000;
              local_178 = (undefined8 *)0x0;
              iStack_170 = 0;
              local_80 = &DAT_0029b1fb;
              FUN_0117da1c(&local_b0,&local_178,&local_e0,&local_80);
              pcVar36 = pcVar36 + 0x40;
              uStack_88 = uStack_a8;
              local_90 = local_b0;
              FUN_0117db64(pcVar36,&local_90);
              uStack_c8 = CONCAT44(uStack_16c,iStack_170);
              local_d0 = local_178;
              local_c0 = "\nCopying entry to XCAP storage.";
              local_b8 = 0x1f;
              FUN_0117d7a0(pcVar36,&local_c0,&local_d0);
              FUN_0117dc58(pcVar36,&local_e0);
              pcVar36 = (char *)*param_2;
              local_178 = (undefined8 *)0x0;
              uVar4 = *(undefined4 *)(param_2 + 1);
              iStack_170 = 0;
              local_168 = 0;
                    /* try { // try from 00ceed3c to 00ceed43 has its CatchHandler @ 00ceeff4 */
              puVar32 = (undefined8 *)FUN_01223c54(&local_178);
              uStack_a8 = puVar32[1];
              local_b0 = (char *)*puVar32;
              uStack_88 = CONCAT44(uStack_88._4_4_,uVar4);
              local_a0 = puVar32[2];
              uStack_78 = 0;
              local_90 = "";
              if (pcVar36 != (char *)0x0) {
                local_90 = pcVar36;
              }
                    /* try { // try from 00ceed74 to 00ceed97 has its CatchHandler @ 00cef008 */
              local_80 = puVar1;
              uVar35 = FUN_01223d98(&local_80,&local_90,&local_b0);
              FUN_0121c350(&local_c0,uVar35,0,0x7fffffff);
              FUN_0121c4d4(&local_80);
              local_80 = &DAT_0029b1fb;
              uStack_78._0_4_ = 3;
              local_b0 = "Node Selector";
              uStack_a8._0_4_ = 0xd;
                    /* try { // try from 00ceedbc to 00ceedcf has its CatchHandler @ 00ceeff0 */
              uVar35 = FUN_008ad3f0(&local_140,&local_b0,&local_80,&local_c0);
                    /* try { // try from 00ceeddc to 00ceedeb has its CatchHandler @ 00ceefec */
              FUN_0122cb4c(&local_90,*(undefined8 *)((long)pvVar31 + lVar10 + 8),2,0);
              local_80 = &DAT_0029b1fb;
              uStack_78 = CONCAT44(uStack_78._4_4_,3);
              local_b0 = "Entry";
              uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
                    /* try { // try from 00ceee08 to 00ceee1b has its CatchHandler @ 00ceefe8 */
              FUN_00aa5c60(uVar35,&local_b0,&local_80,&local_90);
              FUN_0121c4d4(&local_90);
              FUN_0121c4d4(&local_c0);
            }
            FUN_0109275c(&local_140);
                    /* try { // try from 00ceee38 to 00ceef3f has its CatchHandler @ 00cef140 */
            FUN_00cf05b8(param_1,param_2,*(undefined8 *)((long)pvVar31 + lVar10 + 8));
            FUN_0121cf68(param_2,uVar3,0);
          }
        }
      }
      uVar11 = local_e8 & 0xffffffff;
      uVar29 = uVar29 + 1;
      lVar10 = lVar10 + 0x18;
    } while (uVar29 != uVar11);
    iVar8 = (uint)local_e8;
    if ((uint)local_e8 != 0) {
      while( true ) {
        lVar18 = (long)(int)uVar11 + -1;
        local_e8 = CONCAT44(local_e8._4_4_,(int)lVar18);
        lVar18 = *(long *)((long)local_f0 + lVar18 * 0x18);
        if (*(int *)(lVar18 + -4) != 0) {
          pvVar31 = (void *)(lVar18 + -8);
          iVar9 = FUN_013a0a00(0xffffffff,pvVar31);
          if (iVar9 == 1) {
            operator_delete__(pvVar31);
          }
        }
        if (iVar8 + -1 == 0) break;
        uVar11 = local_e8 & 0xffffffff;
        iVar8 = iVar8 + -1;
      }
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ * 0x18);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  return;
}

