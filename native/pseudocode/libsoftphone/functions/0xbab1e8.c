// rea decompile_all
// name: FUN_00bab1e8
// address: 0xbab1e8
// body: available
// range: 0xbab1e8-0xbab86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bab1e8(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  long *plVar13;
  char *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 *local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  long *local_100;
  int local_f8;
  undefined4 *local_f0;
  int local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  int local_c8;
  undefined1 auStack_c0 [16];
  int *local_b0;
  int local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 *local_80;
  undefined8 uStack_78;
  ulong local_70 [2];
  
  uVar3 = *(uint *)(param_2 + 0x18);
  if (uVar3 != 0) {
    uVar20 = 0;
    do {
      puVar18 = *(undefined8 **)(*(long *)(param_2 + 0x10) + uVar20 * 8);
      local_b0 = (int *)*puVar18;
      local_a8 = local_b0[-1];
      if ((5 < local_a8) && (*local_b0 == 0x6f646461 && (short)local_b0[1] == 0x2e6e)) {
        uVar8 = FUN_009cf360(*(undefined8 *)(param_1 + 0x128),&local_b0);
        uStack_78._0_4_ = 1;
        local_80 = (undefined4 *)&DAT_002aa829;
        if ((uVar8 & 1) == 0) {
          local_80 = (undefined4 *)&DAT_002930b0;
        }
        FUN_0121c414(&local_a0,&local_80);
                    /* try { // try from 00bab2dc to 00bab2ef has its CatchHandler @ 00bab89c */
        FUN_0121c350(auStack_c0,&local_a0,0,0x7fffffff);
        local_e0 = "enabled";
        local_d8 = 7;
                    /* try { // try from 00bab308 to 00bab333 has its CatchHandler @ 00bab8a4 */
        lVar9 = FUN_008f6710(puVar18 + 4,&local_e0);
        puVar12 = *(undefined4 **)(lVar9 + 8);
        local_80 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          local_80 = puVar12;
        }
        uStack_78 = CONCAT44(uStack_78._4_4_,puVar12[-1]);
        FUN_0121c414(&local_d0,&local_80);
        uVar19 = *(uint *)(puVar18 + 5);
        lVar9 = puVar18[4];
        if (uVar19 == 0) {
          uVar8 = 0;
LAB_00bab390:
          if (((uint)uVar8 != uVar19) &&
             (lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar8 * 8), lVar9 != 0)) {
            plVar13 = *(long **)(lVar9 + 8);
            iVar7 = *(int *)((long)plVar13 + -4);
            if ((iVar7 < 10) || (*plVar13 != 0x79654b666572702f || (short)plVar13[1] != 0x3a73)) {
                    /* try { // try from 00bab3e8 to 00bab41f has its CatchHandler @ 00bab890 */
              local_100 = plVar13;
              local_f8 = iVar7;
              uVar8 = FUN_009cf360(*(undefined8 *)(param_1 + 0x128),&local_100);
              local_80 = (undefined4 *)&DAT_002aa829;
              if ((uVar8 & 1) == 0) {
                local_80 = (undefined4 *)&DAT_002930b0;
              }
              uStack_78 = CONCAT44(uStack_78._4_4_,1);
              FUN_0121cc9c(&local_a0,&local_80);
            }
            else {
              local_80 = (undefined4 *)((long)plVar13 + 10);
              uStack_78 = CONCAT44(uStack_78._4_4_,iVar7 + -10);
                    /* try { // try from 00bab7cc to 00bab7d7 has its CatchHandler @ 00bab870 */
              FUN_0121c414(&local_90,&local_80);
              plVar13 = (long *)(*(long *)(param_1 + 0x128) + 0x60);
              local_f0 = &DAT_002bc31a;
              if (local_90 != (undefined4 *)0x0) {
                local_f0 = local_90;
              }
              local_e8 = iStack_88;
                    /* try { // try from 00bab7fc to 00bab82b has its CatchHandler @ 00bab874 */
              lVar9 = (**(code **)(*plVar13 + 0x10))(plVar13,&local_f0);
              if (lVar9 != 0) {
                local_80 = &DAT_002bc31a;
                if (*(undefined4 **)(lVar9 + 0x28) != (undefined4 *)0x0) {
                  local_80 = *(undefined4 **)(lVar9 + 0x28);
                }
                uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(lVar9 + 0x30));
                FUN_0121cc9c(&local_a0,&local_80);
              }
              FUN_0121c4d4(&local_90);
            }
          }
        }
        else {
          uVar8 = 0;
          do {
            pvVar10 = (void *)**(undefined8 **)(lVar9 + uVar8 * 8);
            iVar4 = *(int *)((long)pvVar10 + -4);
            bVar5 = iVar4 == 3;
            iVar7 = iVar4;
            if (2 < iVar4) {
              iVar7 = 3;
            }
            if (iVar7 != 0) {
              iVar7 = memcmp(pvVar10,&DAT_00296b11,(long)iVar7);
              bVar5 = false;
              if (iVar7 == 0) {
                bVar5 = iVar4 == 3;
              }
            }
            if (bVar5) goto LAB_00bab390;
            uVar8 = uVar8 + 1;
          } while (uVar19 != uVar8);
        }
        uVar19 = *(uint *)(puVar18 + 5);
        lVar9 = puVar18[4];
        if (uVar19 == 0) {
          uVar8 = 0;
LAB_00bab47c:
          if (((uint)uVar8 == uVar19) ||
             (lVar17 = *(long *)(lVar9 + (long)(int)(uint)uVar8 * 8), lVar17 == 0))
          goto LAB_00bab55c;
          puVar12 = *(undefined4 **)(lVar17 + 8);
          local_108 = puVar12[-1];
          local_110 = &DAT_002bc31a;
          if (puVar12 != (undefined4 *)0x0) {
            local_110 = puVar12;
          }
          local_120 = &DAT_002bc31a;
          if (local_a0 != (undefined4 *)0x0) {
            local_120 = local_a0;
          }
          local_118 = local_98;
                    /* try { // try from 00bab4bc to 00bab4c7 has its CatchHandler @ 00bab88c */
          bVar6 = FUN_009d4040(&local_110,&local_120);
          uVar19 = *(uint *)(puVar18 + 5);
          lVar9 = puVar18[4];
          if (uVar19 == 0) {
            uVar8 = 0;
LAB_00bab528:
            if (((uint)uVar8 != uVar19) &&
               (lVar17 = *(long *)(lVar9 + (long)(int)(uint)uVar8 * 8), lVar17 != 0)) {
              pcVar14 = *(char **)(lVar17 + 8);
              iVar7 = *(int *)(pcVar14 + -4);
              if ((iVar7 != 1) || (*pcVar14 != '0')) {
                bVar6 = bVar6 ^ iVar7 != 0;
              }
            }
          }
          else {
            uVar8 = 0;
            do {
              pvVar10 = (void *)**(undefined8 **)(lVar9 + uVar8 * 8);
              iVar4 = *(int *)((long)pvVar10 + -4);
              bVar5 = iVar4 == 6;
              iVar7 = iVar4;
              if (5 < iVar4) {
                iVar7 = 6;
              }
              if (iVar7 != 0) {
                iVar7 = memcmp(pvVar10,"negate",(long)iVar7);
                bVar5 = false;
                if (iVar7 == 0) {
                  bVar5 = iVar4 == 6;
                }
              }
              if (bVar5) goto LAB_00bab528;
              uVar8 = uVar8 + 1;
            } while (uVar19 != uVar8);
          }
          if ((bVar6 & 1) != 0) goto LAB_00bab55c;
        }
        else {
          uVar8 = 0;
          do {
            pvVar10 = (void *)**(undefined8 **)(lVar9 + uVar8 * 8);
            iVar4 = *(int *)((long)pvVar10 + -4);
            bVar5 = iVar4 == 9;
            iVar7 = iVar4;
            if (8 < iVar4) {
              iVar7 = 9;
            }
            if (iVar7 != 0) {
              iVar7 = memcmp(pvVar10,"condition",(long)iVar7);
              bVar5 = false;
              if (iVar7 == 0) {
                bVar5 = iVar4 == 9;
              }
            }
            if (bVar5) goto LAB_00bab47c;
            uVar8 = uVar8 + 1;
          } while (uVar19 != uVar8);
LAB_00bab55c:
          if (uVar19 == 0) {
            uVar8 = 0;
LAB_00bab5b4:
            if (((uint)uVar8 == uVar19) ||
               (lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar8 * 8), lVar9 == 0))
            goto LAB_00bab61c;
            puVar12 = *(undefined4 **)(lVar9 + 8);
            local_90 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              local_90 = puVar12;
            }
            iStack_88 = puVar12[-1];
            local_70[0] = 0;
            uStack_78 = CONCAT44(uStack_84,iStack_88);
                    /* try { // try from 00bab5e8 to 00bab5ff has its CatchHandler @ 00bab888 */
            local_80 = local_90;
            uVar8 = FUN_01051e1c(local_70,0xffffffff80000000,0x7fffffff,&local_80,&local_90);
            if ((uVar8 & 1) == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = local_70[0];
              if (iStack_88 != 0) {
                uVar8 = 0;
              }
            }
            puVar12 = (undefined4 *)*puVar18;
            local_130 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              local_130 = puVar12;
            }
            local_128 = puVar12[-1];
            if (local_c8 == 1) {
              pcVar14 = "";
              if (local_d0 != (char *)0x0) {
                pcVar14 = local_d0;
              }
              bVar5 = *pcVar14 == '1';
            }
            else {
              bVar5 = false;
            }
                    /* try { // try from 00bab6c4 to 00bab6cb has its CatchHandler @ 00bab884 */
            FUN_009cf1fc(*(undefined8 *)(param_1 + 0x128),&local_130,bVar5,uVar8 & 0xffffffff);
          }
          else {
            uVar8 = 0;
            do {
              pvVar10 = (void *)**(undefined8 **)(lVar9 + uVar8 * 8);
              iVar4 = *(int *)((long)pvVar10 + -4);
              bVar5 = iVar4 == 7;
              iVar7 = iVar4;
              if (6 < iVar4) {
                iVar7 = 7;
              }
              if (iVar7 != 0) {
                iVar7 = memcmp(pvVar10,"expires",(long)iVar7);
                bVar5 = false;
                if (iVar7 == 0) {
                  bVar5 = iVar4 == 7;
                }
              }
              if (bVar5) goto LAB_00bab5b4;
              uVar8 = uVar8 + 1;
            } while (uVar19 != uVar8);
LAB_00bab61c:
            puVar12 = (undefined4 *)*puVar18;
            local_140 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              local_140 = puVar12;
            }
            local_138 = puVar12[-1];
            if (local_c8 == 1) {
              pcVar14 = "";
              if (local_d0 != (char *)0x0) {
                pcVar14 = local_d0;
              }
              bVar5 = *pcVar14 == '1';
            }
            else {
              bVar5 = false;
            }
                    /* try { // try from 00bab668 to 00bab66f has its CatchHandler @ 00bab894 */
            FUN_009cf0d4(*(undefined8 *)(param_1 + 0x128),&local_140,bVar5);
          }
          puVar12 = (undefined4 *)*puVar18;
          local_150 = &DAT_002bc31a;
          if (puVar12 != (undefined4 *)0x0) {
            local_150 = puVar12;
          }
          local_148 = puVar12[-1];
                    /* try { // try from 00bab6e8 to 00bab6ef has its CatchHandler @ 00bab898 */
          lVar9 = FUN_009cf634(*(undefined8 *)(param_1 + 0x128),&local_150);
          uVar19 = *(uint *)(puVar18 + 3);
          if (uVar19 != 0) {
            lVar17 = 0;
            do {
                    /* try { // try from 00bab70c to 00bab713 has its CatchHandler @ 00bab8bc */
              FUN_0122c3d4(&local_180,*(undefined8 *)(puVar18[2] + lVar17));
              puVar12 = (undefined4 *)**(undefined8 **)(puVar18[2] + lVar17);
              local_190 = &DAT_002bc31a;
              if (puVar12 != (undefined4 *)0x0) {
                local_190 = puVar12;
              }
              local_188 = puVar12[-1];
                    /* try { // try from 00bab734 to 00bab73f has its CatchHandler @ 00bab8ac */
              puVar11 = (undefined8 *)FUN_0081a9b4(lVar9 + 0x10,&local_190);
              uVar1 = *puVar11;
              uVar2 = puVar11[1];
              *puVar11 = local_180;
              uVar15 = puVar11[2];
              uVar21 = puVar11[3];
              uVar16 = puVar11[4];
              puVar11[1] = local_178;
              puVar11[2] = local_170;
              *(undefined4 *)(puVar11 + 3) = (undefined4)local_168;
              *(undefined4 *)((long)puVar11 + 0x1c) = local_168._4_4_;
              uVar22 = puVar11[5];
              puVar11[4] = local_160;
              *(undefined4 *)(puVar11 + 5) = (undefined4)local_158;
              *(undefined4 *)((long)puVar11 + 0x2c) = local_158._4_4_;
              local_180 = uVar1;
              local_178 = uVar2;
              local_170 = uVar15;
              local_168 = uVar21;
              local_160 = uVar16;
              local_158 = uVar22;
              FUN_0122c6f4(&local_180);
              lVar17 = lVar17 + 8;
            } while ((ulong)uVar19 * 8 != lVar17);
          }
        }
        FUN_0121c4d4(&local_d0);
        FUN_0121c4d4(auStack_c0);
        FUN_0121c4d4(&local_a0);
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != uVar3);
  }
  return;
}

