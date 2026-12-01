// rea decompile_all
// name: FUN_00ea8628
// address: 0xea8628
// body: available
// range: 0xea8628-0xea9333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea8628(long *param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  undefined4 *puVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  ulong uVar28;
  char *pcVar29;
  long *plVar30;
  ulong uVar31;
  char *local_1e0;
  undefined4 local_1d8;
  void *local_1d0;
  undefined *local_1c8;
  undefined4 *local_1c0;
  undefined4 local_1b8;
  void *local_1b0;
  undefined *local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  char local_154 [4];
  byte *local_150;
  uint local_148;
  byte local_144 [4];
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_134 [4];
  char *local_130;
  undefined4 local_128;
  char local_124 [4];
  void *local_120;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  char *local_100;
  uint local_f8;
  long local_f0;
  undefined8 uStack_e8;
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
  
  local_f0 = 0;
  uStack_e8 = 0;
  lVar15 = (long)*(int *)(param_2 + 0x78) * 0x18;
  lVar27 = (long)*(int *)(param_2 + 0x78) + 1;
  while( true ) {
    lVar15 = lVar15 + -0x18;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
                    /* try { // try from 00ea8680 to 00ea8687 has its CatchHandler @ 00ea950c */
    FUN_00eae9f8(&local_f0,*(long *)(param_2 + 0x70) + lVar15 + 8);
  }
                    /* try { // try from 00ea8690 to 00ea8697 has its CatchHandler @ 00ea93c8 */
  pvVar10 = operator_new(0x30);
                    /* try { // try from 00ea869c to 00ea869f has its CatchHandler @ 00ea93b8 */
  FUN_0122c3b8();
  *param_1 = (long)pvVar10;
                    /* try { // try from 00ea86a4 to 00ea86ab has its CatchHandler @ 00ea93b0 */
  FUN_00ce4c48(pvVar10);
                    /* try { // try from 00ea86b0 to 00ea86b3 has its CatchHandler @ 00ea93a8 */
  lVar27 = FUN_0122add0((long)pvVar10 + 0x10);
                    /* try { // try from 00ea86b8 to 00ea86cb has its CatchHandler @ 00ea93a4 */
  local_f8 = __strlen_chk("AFB03723-6EF7-4B44-913B-1CEA668F99A3",0x25);
  local_f8 = local_f8 & ((int)local_f8 >> 0x1f ^ 0xffffffffU);
  local_100 = "AFB03723-6EF7-4B44-913B-1CEA668F99A3";
                    /* try { // try from 00ea86d8 to 00ea86e3 has its CatchHandler @ 00ea939c */
  FUN_00ce4f48(lVar27,&local_100);
  local_158 = 7;
  local_160 = "Default";
                    /* try { // try from 00ea86f8 to 00ea8703 has its CatchHandler @ 00ea9390 */
  local_78 = (char *)FUN_0121b4a8(&local_160);
                    /* try { // try from 00ea8708 to 00ea8713 has its CatchHandler @ 00ea9358 */
  FUN_00ce5924(lVar27,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pcVar29 = local_78 + -8;
    iVar8 = FUN_013a0a00(0xffffffff,pcVar29);
    if (iVar8 == 1) {
      operator_delete__(pcVar29);
    }
  }
  local_130 = local_124;
  local_110 = 0;
  local_108 = 0;
  local_120 = (void *)0x0;
  local_118 = 0;
  local_128 = 0;
  local_124[0] = '\0';
  if (*(int *)(param_2 + 0x58) != 0) {
    uVar28 = 0;
    do {
      plVar30 = *(long **)(*(long *)(param_2 + 0x50) + uVar28 * 8);
      uVar21 = *(uint *)(plVar30 + 5);
      lVar15 = plVar30[4];
      if (uVar21 != 0) {
        uVar31 = 0;
        do {
          pvVar10 = (void *)**(undefined8 **)(lVar15 + uVar31 * 8);
          iVar9 = *(int *)((long)pvVar10 + -4);
          bVar7 = iVar9 == 0xc;
          iVar8 = iVar9;
          if (0xb < iVar9) {
            iVar8 = 0xc;
          }
          if (iVar8 != 0) {
            iVar8 = memcmp(pvVar10,"subscription",(long)iVar8);
            bVar7 = false;
            if (iVar8 == 0) {
              bVar7 = iVar9 == 0xc;
            }
          }
          if (bVar7) {
            if ((-1 < (int)uVar31) && ((int)uVar31 < (int)uVar21)) {
              lVar15 = *(long *)(*(long *)(lVar15 + uVar31 * 8) + 8);
              if (*(int *)(lVar15 + -4) != 0) {
                FUN_013a0a00(1,lVar15 + -8);
              }
              goto LAB_00ea8868;
            }
            break;
          }
          uVar31 = uVar31 + 1;
        } while (uVar21 != uVar31);
      }
      local_160 = "none";
      local_158 = 4;
                    /* try { // try from 00ea885c to 00ea8863 has its CatchHandler @ 00ea94c8 */
      lVar15 = FUN_0121b4a8(&local_160);
LAB_00ea8868:
      local_158 = 0;
      local_154[0] = '\0';
      local_148 = 0;
      local_144[0] = 0;
      local_138 = 0;
      local_134[0] = 0;
      plVar16 = (long *)*plVar30;
      local_160 = local_154;
      local_150 = local_144;
      local_140 = local_134;
      if ((*(int *)((long)plVar16 + -4) == 0xb) &&
         (*plVar16 == 0x693a726574736f72 && *(long *)((long)plVar16 + 3) == 0x6d6574693a726574)) {
        local_180 = &DAT_00282e3d;
        local_178 = 3;
                    /* try { // try from 00ea88f4 to 00ea892b has its CatchHandler @ 00ea94bc */
        lVar11 = FUN_008f6710(plVar30 + 4,&local_180);
        puVar17 = *(undefined4 **)(lVar11 + 8);
        local_170 = &DAT_002bc31a;
        if (puVar17 != (undefined4 *)0x0) {
          local_170 = puVar17;
        }
        local_168 = puVar17[-1];
        uVar31 = FUN_00eaaa34(&local_160,&local_170);
        if ((uVar31 & 1) != 0) {
                    /* try { // try from 00ea8930 to 00ea8937 has its CatchHandler @ 00ea9438 */
          puVar12 = operator_new(0x30);
                    /* try { // try from 00ea893c to 00ea893f has its CatchHandler @ 00ea9424 */
          FUN_0122c3b8();
          uStack_80 = 0;
                    /* try { // try from 00ea8958 to 00ea8967 has its CatchHandler @ 00ea941c */
          local_a0 = puVar12;
          local_88 = (undefined *)((long)&uStack_80 + 4);
          FUN_00e9548c(&local_78,&local_160,&local_88);
          local_1a0 = "xmpp:";
          local_198 = 5;
                    /* try { // try from 00ea897c to 00ea89af has its CatchHandler @ 00ea9450 */
          puVar13 = (undefined8 *)FUN_0121da74(&local_78,0,&local_1a0);
          local_188 = *(undefined4 *)(puVar13 + 1);
          local_190 = &DAT_002bc31a;
          if ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
            local_190 = (undefined4 *)*puVar13;
          }
          FUN_00ce50f0(puVar12,&local_190);
          FUN_0121c4d4(&local_78);
          FUN_0121c4d4(&local_88);
          uVar21 = *(uint *)(plVar30 + 5);
          lVar11 = plVar30[4];
          if (uVar21 == 0) {
            uVar31 = 0;
LAB_00ea8a20:
            if (((uint)uVar31 == uVar21) ||
               (lVar11 = *(long *)(lVar11 + (long)(int)(uint)uVar31 * 8), lVar11 == 0))
            goto LAB_00ea8a40;
                    /* try { // try from 00ea8a34 to 00ea8a3b has its CatchHandler @ 00ea9340 */
            FUN_00ce5bec(puVar12,lVar11 + 8);
          }
          else {
            uVar31 = 0;
            do {
              pvVar10 = (void *)**(undefined8 **)(lVar11 + uVar31 * 8);
              iVar9 = *(int *)((long)pvVar10 + -4);
              bVar7 = iVar9 == 4;
              iVar8 = iVar9;
              if (3 < iVar9) {
                iVar8 = 4;
              }
              if (iVar8 != 0) {
                iVar8 = memcmp(pvVar10,&DAT_0028ce4e,(long)iVar8);
                bVar7 = false;
                if (iVar8 == 0) {
                  bVar7 = iVar9 == 4;
                }
              }
              if (bVar7) goto LAB_00ea8a20;
              uVar31 = uVar31 + 1;
            } while (uVar21 != uVar31);
LAB_00ea8a40:
            pbVar23 = *(byte **)(*(long *)(param_2 + 8) + 0x4f0);
            uVar21 = *(uint *)(*(long *)(param_2 + 8) + 0x4f8);
            pbVar22 = (byte *)&DAT_002bc31a;
            if (local_150 != (byte *)0x0) {
              pbVar22 = local_150;
            }
            pbVar24 = (byte *)&DAT_002bc31a;
            if (pbVar23 != (byte *)0x0) {
              pbVar24 = pbVar23;
            }
            uVar25 = uVar21;
            if ((int)local_148 <= (int)uVar21) {
              uVar25 = local_148;
            }
            uVar31 = (ulong)uVar25;
            if (uVar25 == 0) {
LAB_00ea8ae0:
              pcVar29 = &DAT_002cdcd4;
              if ((int)uVar21 <= (int)local_148) {
                pcVar29 = "\x01";
              }
              pcVar2 = "";
              if (local_148 != uVar21) {
                pcVar2 = pcVar29;
              }
              if (*pcVar2 == '\0') {
                local_78 = "";
                if (local_160 != (char *)0x0) {
                  local_78 = local_160;
                }
                uStack_70 = local_158;
                    /* try { // try from 00ea8f28 to 00ea8f2f has its CatchHandler @ 00ea9338 */
                local_88 = (undefined *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00ea8f34 to 00ea8f3f has its CatchHandler @ 00ea9334 */
                FUN_00ce5924(puVar12,&local_88);
                if (*(int *)(local_88 + -4) != 0) {
                  puVar12 = local_88 + -8;
                  iVar8 = FUN_013a0a00(0xffffffff,puVar12);
                  if (iVar8 == 1) {
                    operator_delete__(puVar12);
                  }
                }
                goto LAB_00ea8b68;
              }
            }
            else {
              do {
                uVar31 = uVar31 - 1;
                bVar3 = *pbVar22;
                bVar4 = *pbVar24;
                uVar25 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar25 = (uint)bVar3;
                }
                uVar26 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar26 = (uint)bVar4;
                }
                pcVar29 = &DAT_002cdcd4;
                if (uVar26 <= uVar25) {
                  pcVar29 = "\x01";
                }
                pcVar2 = "";
                if (uVar25 != uVar26) {
                  pcVar2 = pcVar29;
                }
              } while ((*pcVar2 == '\0') &&
                      (pbVar22 = pbVar22 + 1, pbVar24 = pbVar24 + 1, uVar31 != 0));
              if (*pcVar2 == '\0') goto LAB_00ea8ae0;
            }
            uStack_80 = 0;
                    /* try { // try from 00ea8b00 to 00ea8b0f has its CatchHandler @ 00ea9408 */
            local_88 = (undefined *)((long)&uStack_80 + 4);
            FUN_00e9548c(&local_78,&local_160,&local_88);
                    /* try { // try from 00ea8b10 to 00ea8b17 has its CatchHandler @ 00ea9404 */
            local_b0 = (char *)FUN_0121b69c(&local_78);
                    /* try { // try from 00ea8b20 to 00ea8b2b has its CatchHandler @ 00ea93d0 */
            FUN_00ce5924(puVar12,&local_b0);
            if (*(int *)(local_b0 + -4) != 0) {
              pcVar29 = local_b0 + -8;
              iVar8 = FUN_013a0a00(0xffffffff,pcVar29);
              if (iVar8 == 1) {
                operator_delete__(pcVar29);
              }
            }
            FUN_0121c4d4(&local_78);
            FUN_0121c4d4(&local_88);
          }
LAB_00ea8b68:
          if ((int)local_118 != 0) {
            iVar8 = (int)local_118;
            while( true ) {
              iVar8 = iVar8 + -1;
              lVar11 = (long)(int)local_118;
              local_118 = CONCAT44(local_118._4_4_,(int)(lVar11 + -1));
              lVar11 = *(long *)((long)local_120 + (lVar11 + -1) * 8);
              if (*(int *)(lVar11 + -4) != 0) {
                pvVar10 = (void *)(lVar11 + -8);
                iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
                if (iVar9 == 1) {
                  operator_delete__(pvVar10);
                }
              }
              if (iVar8 == 0) break;
            }
          }
          iVar8 = (int)plVar30[3];
          lVar11 = (long)iVar8;
          puVar12 = local_a0;
          while (local_a0 = puVar12, iVar8 != 0) {
            lVar11 = lVar11 + -1;
            plVar16 = *(long **)(plVar30[2] + lVar11 * 8);
            plVar18 = (long *)*plVar16;
            if ((*(int *)((long)plVar18 + -4) == 0xc) &&
               (*plVar18 == 0x673a726574736f72 && (int)plVar18[1] == 0x70756f72)) {
              pcVar29 = (char *)plVar16[1];
              local_78 = "";
              if (pcVar29 != (char *)0x0) {
                local_78 = pcVar29;
              }
              uStack_70 = *(undefined4 *)(pcVar29 + -4);
                    /* try { // try from 00ea8d4c to 00ea8d57 has its CatchHandler @ 00ea94b4 */
              puVar13 = (undefined8 *)FUN_0121cc9c(&local_130,&local_78);
              lVar19 = (long)*(int *)(puVar13 + 1);
              puVar17 = &DAT_002bc31a;
              if ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
                puVar17 = (undefined4 *)*puVar13;
              }
              iVar8 = *(int *)(puVar13 + 1) + 1;
              do {
                if (lVar19 == 0) {
                  iVar8 = 0;
                  break;
                }
                lVar5 = lVar19 + -1;
                lVar19 = lVar19 + -1;
                iVar8 = iVar8 + -1;
                uVar21 = (uint)*(byte *)((long)puVar17 + lVar5);
              } while ((uVar21 == 0x20) || (uVar21 - 9 < 5));
              puVar13 = (undefined8 *)FUN_0121d9a4(puVar13,iVar8,0x7fffffff);
              uVar31 = (ulong)*(uint *)(puVar13 + 1);
              puVar17 = &DAT_002bc31a;
              if ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
                puVar17 = (undefined4 *)*puVar13;
              }
              if (*(uint *)(puVar13 + 1) != 0) {
                uVar20 = 0;
                do {
                  uVar21 = (uint)*(byte *)((long)puVar17 + uVar20);
                  if ((uVar21 != 0x20 && 3 < uVar21 - 9) && (uVar21 == 0x20 || uVar21 - 9 != 4)) {
                    uVar31 = uVar20 & 0xffffffff;
                    break;
                  }
                  uVar20 = uVar20 + 1;
                } while (uVar31 != uVar20);
              }
              lVar19 = FUN_0121d9a4(puVar13,0,uVar31);
              if (*(int *)(lVar19 + 8) != 0) {
                local_78 = "";
                if (local_130 != (char *)0x0) {
                  local_78 = local_130;
                }
                uStack_70 = local_128;
                    /* try { // try from 00ea8e14 to 00ea8e1b has its CatchHandler @ 00ea949c */
                local_88 = (undefined *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00ea8e20 to 00ea8e2f has its CatchHandler @ 00ea9468 */
                FUN_00deb15c(&local_120,&local_88,0);
                if (*(int *)(local_88 + -4) != 0) {
                  puVar12 = local_88 + -8;
                  iVar8 = FUN_013a0a00(0xffffffff,puVar12);
                  if (iVar8 == 1) {
                    operator_delete__(puVar12);
                  }
                }
              }
            }
            puVar12 = local_a0;
            iVar8 = (int)lVar11;
          }
          if ((int)local_118 == 0) {
            local_a0 = (undefined *)0x0;
                    /* try { // try from 00ea8ea0 to 00ea8eab has its CatchHandler @ 00ea934c */
            local_1a8 = puVar12;
            FUN_0122ae90(lVar27 + 0x10,&local_1a8);
            puVar12 = local_1a8;
            if (local_1a8 != (undefined *)0x0) {
              FUN_0122c6f4(local_1a8);
              operator_delete(puVar12);
            }
            local_1a8 = (undefined *)0xffffffffffffffff;
          }
          else {
            lVar11 = (long)(int)local_118 * 8;
            iVar8 = (int)local_118;
            while( true ) {
              lVar11 = lVar11 + -8;
              lVar19 = (long)local_120 + lVar11;
                    /* try { // try from 00ea8c04 to 00ea8c0f has its CatchHandler @ 00ea9514 */
              iVar9 = FUN_00eaf580(&local_110,lVar19);
              if ((iVar9 == (int)local_108) ||
                 (pvVar10 = *(void **)(local_110 + (long)iVar9 * 0x10 + 8), pvVar10 == (void *)0x0))
              {
                    /* try { // try from 00ea8c2c to 00ea8c33 has its CatchHandler @ 00ea9504 */
                pvVar10 = operator_new(0x30);
                    /* try { // try from 00ea8c38 to 00ea8c3b has its CatchHandler @ 00ea94f4 */
                FUN_0122c3b8();
                local_78 = (char *)0x0;
                    /* try { // try from 00ea8c44 to 00ea8c53 has its CatchHandler @ 00ea94e4 */
                local_1b0 = pvVar10;
                FUN_00eace20(&local_110,lVar19,&local_1b0);
                pvVar6 = local_1b0;
                if (local_1b0 != (void *)0x0) {
                  FUN_0122c6f4(local_1b0);
                  operator_delete(pvVar6);
                }
                local_1b0 = (void *)0xffffffffffffffff;
                    /* try { // try from 00ea8c74 to 00ea8cbf has its CatchHandler @ 00ea951c */
                iVar9 = FUN_00eaf784(&local_f0,lVar19);
                puVar17 = *(undefined4 **)(local_f0 + (long)iVar9 * 0x10 + 8);
                local_1c0 = &DAT_002bc31a;
                if (puVar17 != (undefined4 *)0x0) {
                  local_1c0 = puVar17;
                }
                local_1b8 = puVar17[-1];
                FUN_00ce4f48(pvVar10,&local_1c0);
                FUN_00ce5bec(pvVar10,lVar19);
              }
              puVar12 = local_a0;
              iVar8 = iVar8 + -1;
              if (iVar8 == 0) break;
                    /* try { // try from 00ea8cd4 to 00ea8cd7 has its CatchHandler @ 00ea9514 */
              FUN_0122b374();
            }
            local_a0 = (undefined *)0x0;
            local_1c8 = puVar12;
                    /* try { // try from 00ea8e68 to 00ea8e6f has its CatchHandler @ 00ea9410 */
            FUN_0122ae90((long)pvVar10 + 0x10,&local_1c8);
            puVar12 = local_1c8;
            if (local_1c8 != (undefined *)0x0) {
              FUN_0122c6f4(local_1c8);
              operator_delete(puVar12);
            }
            local_1c8 = (undefined *)0xffffffffffffffff;
          }
        }
      }
      FUN_0121c4d4(&local_140);
      FUN_0121c4d4(&local_150);
      FUN_0121c4d4(&local_160);
      if (*(int *)(lVar15 + -4) != 0) {
        iVar8 = FUN_013a0a00(0xffffffff,(void *)(lVar15 + -8));
        if (iVar8 == 1) {
          operator_delete__((void *)(lVar15 + -8));
        }
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != *(uint *)(param_2 + 0x58));
  }
  if ((int)local_108 != 0) {
    lVar27 = (long)(int)local_108 << 4;
    iVar8 = -(int)local_108;
    while( true ) {
      iVar8 = iVar8 + 1;
      iVar9 = (int)local_108 + iVar8;
      lVar11 = *param_1;
      lVar15 = local_110 + lVar27;
      iVar1 = iVar9 + -1;
      if (iVar9 <= iVar9 + -1) {
        iVar1 = iVar9;
      }
      local_1d0 = *(void **)(lVar15 + -8);
      FUN_00eae1e0(lVar15 + -0x10,lVar15,iVar1);
      lVar15 = (long)(int)local_108;
      local_108 = CONCAT44(local_108._4_4_,(int)(lVar15 + -1));
      lVar15 = *(long *)(local_110 + (lVar15 + -1) * 0x10);
      if (*(int *)(lVar15 + -4) != 0) {
        pvVar10 = (void *)(lVar15 + -8);
        iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar9 == 1) {
          operator_delete__(pvVar10);
        }
      }
                    /* try { // try from 00ea9008 to 00ea900f has its CatchHandler @ 00ea94d4 */
      FUN_0122ae90(lVar11 + 0x10,&local_1d0);
      pvVar10 = local_1d0;
      if (local_1d0 != (void *)0x0) {
        FUN_0122c6f4(local_1d0);
        operator_delete(pvVar10);
      }
      local_1d0 = (void *)0xffffffffffffffff;
      if (iVar8 == 0) break;
      lVar27 = lVar27 + -0x10;
    }
  }
  lVar27 = *(long *)(param_2 + 8);
                    /* try { // try from 00ea9044 to 00ea906f has its CatchHandler @ 00ea943c */
  uVar14 = FUN_0108f990(0);
  FUN_01092b54(&local_160,"/builds/master/acrobits/siplib/src/Xmpp_Contacts.cpp",0x62600000034,
               lVar27 + 0x80,0,uVar14);
  if (local_160 != (char *)0x0) {
    uStack_70 = 10;
    local_78 = "Account Id";
    local_88 = &DAT_0029b1fb;
    uStack_80._0_4_ = 3;
                    /* try { // try from 00ea90a8 to 00ea91cb has its CatchHandler @ 00ea94a4 */
    FUN_008ad3f0(&local_160,&local_78,&local_88,*(long *)(param_2 + 8) + 0x10);
    pcVar29 = local_160;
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
    pcVar29 = pcVar29 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(pcVar29,&local_b0);
    local_b8 = 0x21;
    local_c0 = "Xmpp::Contacts::makeResourceLists";
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(pcVar29,&local_c0,&local_d0);
    FUN_0117dc58(pcVar29,&local_e0);
    pcVar29 = local_160;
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
    pcVar29 = pcVar29 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(pcVar29,&local_b0);
    local_b8 = 0x18;
    local_c0 = "\nTranslated XMPP roster:";
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(pcVar29,&local_c0,&local_d0);
    FUN_0117dc58(pcVar29,&local_e0);
                    /* try { // try from 00ea91d0 to 00ea91df has its CatchHandler @ 00ea9348 */
    FUN_0122cb4c(&local_1e0,*param_1,2,0);
    pcVar29 = local_160;
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00ea9208 to 00ea926f has its CatchHandler @ 00ea9440 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    pcVar29 = pcVar29 + 0x60;
    local_b0 = local_78;
    FUN_0117db64(pcVar29,&local_b0);
    local_c0 = "";
    if (local_1e0 != (char *)0x0) {
      local_c0 = local_1e0;
    }
    local_b8 = local_1d8;
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(pcVar29,&local_c0,&local_d0);
    FUN_0117dc58(pcVar29,&local_e0);
    FUN_0121c4d4(&local_1e0);
  }
  FUN_0109275c(&local_160);
  FUN_0121c4d4(&local_130);
  if ((int)local_118 != 0) {
    iVar8 = (int)local_118;
    while( true ) {
      iVar8 = iVar8 + -1;
      lVar27 = (long)(int)local_118;
      local_118 = CONCAT44(local_118._4_4_,(int)(lVar27 + -1));
      lVar27 = *(long *)((long)local_120 + (lVar27 + -1) * 8);
      if (*(int *)(lVar27 + -4) != 0) {
        pvVar10 = (void *)(lVar27 + -8);
        iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar9 == 1) {
          operator_delete__(pvVar10);
        }
      }
      if (iVar8 == 0) break;
    }
  }
  if (local_118._4_4_ != 0) {
    memset(local_120,0,(long)local_118._4_4_ << 3);
  }
  if (local_120 != (void *)0x0) {
    operator_delete__(local_120);
  }
  FUN_00ead024(&local_110);
  FUN_00ead36c(&local_f0);
  return;
}

