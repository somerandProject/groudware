// rea decompile_all
// name: FUN_00b0cfe8
// address: 0xb0cfe8
// body: available
// range: 0xb0cfe8-0xb0dd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0cfe8(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  int *piVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  void *pvVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined4 *local_178;
  undefined4 local_170;
  undefined4 *local_168;
  undefined8 local_160;
  undefined4 *local_150;
  int local_148;
  undefined1 local_144 [36];
  undefined4 *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 auStack_b8 [16];
  undefined *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  uint local_90;
  undefined4 *local_88;
  undefined8 local_80;
  ulong local_78;
  int local_70;
  
  uVar2 = *(uint *)(param_3 + 0x18);
  local_88 = (undefined4 *)0x0;
  local_80 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar2 != 0) {
    lVar10 = *(long *)(param_3 + 0x10);
    uVar14 = 0;
    do {
      uVar16 = *(uint *)(param_2 + 0x1b0);
      puVar20 = *(undefined8 **)(lVar10 + uVar14 * 8);
      lVar17 = *(long *)(param_2 + 0x1a8);
      puVar11 = (undefined4 *)*puVar20;
      puVar12 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar12 = puVar11;
      }
      if (uVar16 == 0) {
LAB_00b0d138:
        lVar17 = 0;
      }
      else {
        uVar19 = 0;
        iVar6 = puVar11[-1];
        do {
          pvVar7 = (void *)**(undefined8 **)(lVar17 + uVar19 * 8);
          iVar3 = *(int *)((long)pvVar7 + -4);
          iVar5 = iVar6;
          if (iVar3 <= iVar6) {
            iVar5 = iVar3;
          }
          if (iVar5 == 0) {
            if (iVar3 == iVar6) goto LAB_00b0d110;
          }
          else {
            iVar5 = memcmp(pvVar7,puVar12,(long)iVar5);
            if (iVar5 == 0 && iVar3 == iVar6) {
LAB_00b0d110:
              if ((uint)uVar19 == uVar16) goto LAB_00b0d138;
              lVar17 = *(long *)(lVar17 + (long)(int)(uint)uVar19 * 8);
              goto LAB_00b0d150;
            }
          }
          uVar19 = uVar19 + 1;
        } while (uVar16 != uVar19);
        lVar17 = 0;
      }
LAB_00b0d150:
      puVar1 = puVar20;
      if (lVar17 != 0) {
        puVar1 = (undefined8 *)(lVar17 + 8);
      }
      puVar12 = (undefined4 *)*puVar1;
      local_120 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        local_120 = puVar12;
      }
      local_118 = CONCAT44(local_118._4_4_,puVar12[-1]);
                    /* try { // try from 00b0d174 to 00b0d17f has its CatchHandler @ 00b0de14 */
      FUN_0121c414(&local_98,&local_120);
      uVar16 = local_90;
      uVar19 = (ulong)local_90;
      puVar12 = &DAT_002bc31a;
      if (local_98 != (undefined4 *)0x0) {
        puVar12 = local_98;
      }
      if ((local_90 == 0xe) && (iVar6 = memcmp(puVar12,"contactEntries",0xe), iVar6 == 0)) {
                    /* try { // try from 00b0d404 to 00b0d413 has its CatchHandler @ 00b0ddf0 */
        FUN_00b0bcb4(&local_120,param_2,puVar20);
                    /* try { // try from 00b0d414 to 00b0d443 has its CatchHandler @ 00b0ddf4 */
        piVar9 = (int *)FUN_009018c4(param_1,&local_98);
        if (*piVar9 != 2) {
          if (*piVar9 - 1U < 3) {
            FUN_01096c14(piVar9);
          }
          piVar9[2] = 0;
          piVar9[3] = 0;
          piVar9[4] = 0;
          piVar9[5] = 0;
          *piVar9 = 2;
        }
        uVar8 = local_118;
        if (&local_120 != (undefined4 **)(piVar9 + 2)) {
          iVar6 = piVar9[4];
          iVar5 = piVar9[5];
          pvVar7 = *(void **)(piVar9 + 2);
          *(undefined4 **)(piVar9 + 2) = local_120;
          local_120 = (undefined4 *)0x0;
          local_118 = 0;
          *(undefined8 *)(piVar9 + 4) = uVar8;
          if (iVar6 != 0) {
            pvVar13 = (void *)((long)pvVar7 + (long)iVar6 * 0x18);
            do {
                    /* try { // try from 00b0d490 to 00b0d497 has its CatchHandler @ 00b0de38 */
              pvVar13 = (void *)((long)pvVar13 + -0x18);
              FUN_01096c14(pvVar13);
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          if (iVar5 != 0) {
            memset(pvVar7,0,(long)iVar5 * 0x18);
          }
          if (pvVar7 != (void *)0x0) {
            operator_delete__(pvVar7);
          }
        }
        if ((int)local_118 != 0) {
          iVar6 = (int)local_118;
          while( true ) {
            iVar6 = iVar6 + -1;
            iVar5 = (int)local_118 + -1;
            local_118 = CONCAT44(local_118._4_4_,iVar5);
                    /* try { // try from 00b0d4e4 to 00b0d4e7 has its CatchHandler @ 00b0de3c */
            FUN_01096c14(local_120 + (long)iVar5 * 6);
            if (iVar6 == 0) break;
          }
        }
LAB_00b0d650:
        if (local_118._4_4_ != 0) {
          memset(local_120,0,(long)local_118._4_4_ * 0x18);
        }
        if (local_120 != (undefined4 *)0x0) {
          operator_delete__(local_120);
        }
      }
      else if (((int)uVar16 < 0xe) || (iVar6 = memcmp(puVar12,"contactEntries",0xe), iVar6 != 0)) {
        if ((uVar16 == 0x10) && (iVar6 = memcmp(puVar12,"contactAddresses",0x10), iVar6 == 0)) {
                    /* try { // try from 00b0d55c to 00b0d56b has its CatchHandler @ 00b0ddcc */
          FUN_00b0bcb4(&local_120,param_2,puVar20);
                    /* try { // try from 00b0d56c to 00b0d59b has its CatchHandler @ 00b0ddec */
          piVar9 = (int *)FUN_009018c4(param_1,&local_98);
          if (*piVar9 != 2) {
            if (*piVar9 - 1U < 3) {
              FUN_01096c14(piVar9);
            }
            piVar9[2] = 0;
            piVar9[3] = 0;
            piVar9[4] = 0;
            piVar9[5] = 0;
            *piVar9 = 2;
          }
          uVar8 = local_118;
          if (&local_120 != (undefined4 **)(piVar9 + 2)) {
            iVar6 = piVar9[4];
            iVar5 = piVar9[5];
            pvVar7 = *(void **)(piVar9 + 2);
            *(undefined4 **)(piVar9 + 2) = local_120;
            local_120 = (undefined4 *)0x0;
            local_118 = 0;
            *(undefined8 *)(piVar9 + 4) = uVar8;
            if (iVar6 != 0) {
              pvVar13 = (void *)((long)pvVar7 + (long)iVar6 * 0x18);
              do {
                    /* try { // try from 00b0d5e8 to 00b0d5ef has its CatchHandler @ 00b0de30 */
                pvVar13 = (void *)((long)pvVar13 + -0x18);
                FUN_01096c14(pvVar13);
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            if (iVar5 != 0) {
              memset(pvVar7,0,(long)iVar5 * 0x18);
            }
            if (pvVar7 != (void *)0x0) {
              operator_delete__(pvVar7);
            }
          }
          if ((int)local_118 != 0) {
            iVar6 = (int)local_118;
            while( true ) {
              iVar6 = iVar6 + -1;
              iVar5 = (int)local_118 + -1;
              local_118 = CONCAT44(local_118._4_4_,iVar5);
                    /* try { // try from 00b0d63c to 00b0d63f has its CatchHandler @ 00b0de34 */
              FUN_01096c14(local_120 + (long)iVar5 * 6);
              if (iVar6 == 0) break;
            }
          }
          goto LAB_00b0d650;
        }
        if (((int)uVar16 < 0x10) || (iVar6 = memcmp(puVar12,"contactAddresses",0x10), iVar6 != 0)) {
          if ((((uVar16 == 4) && (iVar6 = memcmp(puVar12,&DAT_002845d5,4), iVar6 == 0)) ||
              ((uVar16 == 7 && (iVar6 = memcmp(puVar12,"country",7), iVar6 == 0)))) ||
             (((uVar16 == 5 && (iVar6 = memcmp(puVar12,"state",5), iVar6 == 0)) ||
              ((((uVar16 == 6 && (iVar6 = memcmp(puVar12,"street",6), iVar6 == 0)) ||
                ((uVar16 == 0xb && (iVar6 = memcmp(puVar12,"countryCode",0xb), iVar6 == 0)))) ||
               ((uVar16 == 3 && (iVar6 = memcmp(puVar12,&DAT_002a4c55,3), iVar6 == 0)))))))) {
            puVar11 = (undefined4 *)puVar20[1];
            uVar4 = puVar11[-1];
            puVar12 = &DAT_002bc31a;
            if (puVar11 != (undefined4 *)0x0) {
              puVar12 = puVar11;
            }
                    /* try { // try from 00b0d52c to 00b0d557 has its CatchHandler @ 00b0de04 */
            piVar9 = (int *)FUN_009018c4(&local_88,&local_98);
            if (*piVar9 != 1) {
              if (*piVar9 - 1U < 3) {
                FUN_01096c14(piVar9);
              }
              *piVar9 = 1;
              *(int **)(piVar9 + 2) = piVar9 + 5;
              piVar9[4] = 0;
              piVar9[5] = 0;
            }
            local_118 = CONCAT44(local_118._4_4_,uVar4);
                    /* try { // try from 00b0d078 to 00b0d07f has its CatchHandler @ 00b0de04 */
            local_120 = puVar12;
            FUN_0121cc9c(piVar9 + 2,&local_120);
          }
          else if (((uVar16 == 6) && (iVar6 = memcmp(puVar12,"avatar",6), iVar6 == 0)) ||
                  ((uVar16 == 0xb && (iVar6 = memcmp(puVar12,"largeAvatar",0xb), iVar6 == 0)))) {
            puVar11 = (undefined4 *)puVar20[1];
            uVar4 = puVar11[-1];
            puVar12 = &DAT_002bc31a;
            if (puVar11 != (undefined4 *)0x0) {
              puVar12 = puVar11;
            }
                    /* try { // try from 00b0da78 to 00b0da8b has its CatchHandler @ 00b0dd4c */
            FUN_0121c350(auStack_b8,&local_98,0,0x7fffffff);
            local_120 = (undefined4 *)&DAT_002bd3a6;
            local_118 = CONCAT44(local_118._4_4_,4);
                    /* try { // try from 00b0daa0 to 00b0daab has its CatchHandler @ 00b0dd44 */
            FUN_0121d03c(auStack_b8,&local_120);
            local_148 = 0;
            local_144[0] = 0;
            local_150 = (undefined4 *)local_144;
            FUN_0121c688(&local_150,auStack_b8);
                    /* try { // try from 00b0dac8 to 00b0db17 has its CatchHandler @ 00b0dd84 */
            piVar9 = (int *)FUN_009018c4(param_1,&local_150);
            if (*piVar9 != 1) {
              if (*piVar9 - 1U < 3) {
                FUN_01096c14(piVar9);
              }
              *piVar9 = 1;
              *(int **)(piVar9 + 2) = piVar9 + 5;
              piVar9[4] = 0;
              piVar9[5] = 0;
            }
            local_118 = CONCAT44(local_118._4_4_,uVar4);
            local_120 = puVar12;
            FUN_0121cc9c(piVar9 + 2,&local_120);
            FUN_0121c4d4(&local_150);
            FUN_0121c4d4(auStack_b8);
            FUN_0108be20(&local_120);
            puVar12 = (undefined4 *)puVar20[1];
            local_150 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              local_150 = puVar12;
            }
            local_148 = puVar12[-1];
            FUN_0108bf14(&local_120,&local_150);
            FUN_0108d0a8(&local_168,&local_120);
                    /* try { // try from 00b0db60 to 00b0db6f has its CatchHandler @ 00b0dd40 */
            FUN_0070ea6c(&local_150,&local_168,1);
            iVar6 = (int)local_150;
                    /* try { // try from 00b0db74 to 00b0dbcb has its CatchHandler @ 00b0dd74 */
            piVar9 = (int *)FUN_009018c4(param_1,&local_98);
            if (*piVar9 != 1) {
              if (*piVar9 - 1U < 3) {
                FUN_01096c14(piVar9);
              }
              *piVar9 = 1;
              *(int **)(piVar9 + 2) = piVar9 + 5;
              piVar9[4] = 0;
              piVar9[5] = 0;
            }
            local_70 = iVar6 + -1;
            local_78 = (ulong)&local_150 | 4;
            FUN_0121cc9c(piVar9 + 2,&local_78);
            FUN_0108be68(&local_120);
          }
          else {
            puVar12 = (undefined4 *)puVar20[1];
            local_178 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              local_178 = puVar12;
            }
            local_170 = puVar12[-1];
                    /* try { // try from 00b0d3ec to 00b0d3ff has its CatchHandler @ 00b0de04 */
            uVar8 = FUN_009018c4(param_1,&local_98);
            FUN_00b0cf70(uVar8,&local_178);
          }
        }
        else if (uVar16 == 0) {
          uVar18 = 0;
LAB_00b0d7b4:
          uVar15 = (uint)uVar18;
          if (uVar15 != uVar16) {
            local_148 = uVar16 - (uVar15 + 1);
            local_150 = (undefined4 *)((long)puVar12 + (long)(int)(uVar15 + 1));
            puVar11 = (undefined4 *)puVar20[1];
            uVar4 = puVar11[-1];
            puVar12 = &DAT_002bc31a;
            if (puVar11 != (undefined4 *)0x0) {
              puVar12 = puVar11;
            }
                    /* try { // try from 00b0d7e0 to 00b0d82f has its CatchHandler @ 00b0ddb8 */
            piVar9 = (int *)FUN_009abf20(&local_88,&local_150);
            if (*piVar9 != 1) {
              if (*piVar9 - 1U < 3) {
                FUN_01096c14(piVar9);
              }
              *piVar9 = 1;
              *(int **)(piVar9 + 2) = piVar9 + 5;
              piVar9[4] = 0;
              piVar9[5] = 0;
            }
            local_118 = CONCAT44(local_118._4_4_,uVar4);
            local_120 = puVar12;
            FUN_0121cc9c(piVar9 + 2,&local_120);
            puVar12 = &DAT_002bc31a;
            if (local_98 != (undefined4 *)0x0) {
              puVar12 = local_98;
            }
            if (local_90 == 0) {
              uVar19 = 0;
LAB_00b0dbdc:
              uVar16 = (uint)uVar19;
              if (((int)uVar16 < (int)uVar15) && (uVar16 != local_90)) {
                    /* try { // try from 00b0dbec to 00b0dc4f has its CatchHandler @ 00b0dd70 */
                piVar9 = (int *)FUN_0073a84c(&local_88,&PTR_s_label_013cefa8);
                if (*piVar9 != 1) {
                  if (*piVar9 - 1U < 3) {
                    FUN_01096c14(piVar9);
                  }
                  *piVar9 = 1;
                  *(int **)(piVar9 + 2) = piVar9 + 5;
                  piVar9[4] = 0;
                  piVar9[5] = 0;
                }
                local_120 = (undefined4 *)((long)puVar12 + (long)(int)(uVar16 + 1));
                local_118 = CONCAT44(local_118._4_4_,uVar15 + ~uVar16);
                FUN_0121cc9c(piVar9 + 2,&local_120);
              }
            }
            else {
              uVar19 = 0;
              do {
                if (*(char *)((long)puVar12 + uVar19) == '_') goto LAB_00b0dbdc;
                uVar19 = uVar19 + 1;
              } while (local_90 != uVar19);
            }
          }
        }
        else {
          uVar18 = 0;
          do {
            if (*(char *)((long)puVar12 + uVar18) == ':') goto LAB_00b0d7b4;
            uVar18 = uVar18 + 1;
          } while (uVar19 != uVar18);
        }
      }
      else if (uVar16 == 0) {
        uVar18 = 0;
LAB_00b0d6a4:
        uVar15 = (uint)uVar18;
        if (uVar15 != uVar16) {
          local_168 = (undefined4 *)0x0;
          local_160 = 0;
                    /* try { // try from 00b0d6b0 to 00b0d70f has its CatchHandler @ 00b0dddc */
          piVar9 = (int *)FUN_0073a84c(&local_168,&PTR_DAT_013cef48);
          if (*piVar9 != 1) {
            if (*piVar9 - 1U < 3) {
              FUN_01096c14(piVar9);
            }
            *piVar9 = 1;
            *(int **)(piVar9 + 2) = piVar9 + 5;
            piVar9[4] = 0;
            piVar9[5] = 0;
          }
          local_120 = (undefined4 *)((long)puVar12 + (long)(int)(uVar15 + 1));
          local_118 = CONCAT44(local_118._4_4_,uVar16 - (uVar15 + 1));
          FUN_0121cc9c(piVar9 + 2,&local_120);
          puVar11 = (undefined4 *)puVar20[1];
          uVar4 = puVar11[-1];
          puVar12 = &DAT_002bc31a;
          if (puVar11 != (undefined4 *)0x0) {
            puVar12 = puVar11;
          }
                    /* try { // try from 00b0d720 to 00b0d773 has its CatchHandler @ 00b0ddd8 */
          piVar9 = (int *)FUN_0073a84c(&local_168,&PTR_DAT_013cef58);
          if (*piVar9 != 1) {
            if (*piVar9 - 1U < 3) {
              FUN_01096c14(piVar9);
            }
            *piVar9 = 1;
            *(int **)(piVar9 + 2) = piVar9 + 5;
            piVar9[4] = 0;
            piVar9[5] = 0;
          }
          local_118 = CONCAT44(local_118._4_4_,uVar4);
          local_120 = puVar12;
          FUN_0121cc9c(piVar9 + 2,&local_120);
          local_a8 = &DAT_0029b1fb;
          local_a0 = 3;
                    /* try { // try from 00b0d788 to 00b0d797 has its CatchHandler @ 00b0ddd4 */
          piVar9 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
          if (*piVar9 == 2) {
            iVar6 = piVar9[4];
          }
          else {
            if (*piVar9 - 1U < 3) {
                    /* try { // try from 00b0d870 to 00b0d89b has its CatchHandler @ 00b0ddd4 */
              FUN_01096c14(piVar9);
            }
            iVar6 = 0;
            piVar9[2] = 0;
            piVar9[3] = 0;
            piVar9[4] = 0;
            piVar9[5] = 0;
            *piVar9 = 2;
          }
          local_150 = (undefined4 *)CONCAT44(local_150._4_4_,iVar6);
          FUN_00652f40(&local_120,&local_a8,&local_150);
                    /* try { // try from 00b0d89c to 00b0d8cb has its CatchHandler @ 00b0ddbc */
          piVar9 = (int *)FUN_0073a84c(&local_168,&PTR_s_entryId_013cef38);
          if (*piVar9 != 1) {
            if (*piVar9 - 1U < 3) {
              FUN_01096c14(piVar9);
            }
            *piVar9 = 1;
            *(int **)(piVar9 + 2) = piVar9 + 5;
            piVar9[4] = 0;
            piVar9[5] = 0;
          }
          FUN_0121cd54(piVar9 + 2,&local_120,0,0x7fffffff);
          FUN_0121c4d4(&local_120);
          puVar12 = &DAT_002bc31a;
          if (local_98 != (undefined4 *)0x0) {
            puVar12 = local_98;
          }
          if (local_90 == 0) {
            uVar19 = 0;
LAB_00b0d930:
            uVar16 = (uint)uVar19;
            if (((int)uVar16 < (int)uVar15) && (uVar16 != local_90)) {
                    /* try { // try from 00b0d940 to 00b0d9d7 has its CatchHandler @ 00b0ddd0 */
              piVar9 = (int *)FUN_0073a84c(&local_168,&PTR_s_label_013cefa8);
              if (*piVar9 != 1) {
                if (*piVar9 - 1U < 3) {
                  FUN_01096c14(piVar9);
                }
                *piVar9 = 1;
                *(int **)(piVar9 + 2) = piVar9 + 5;
                piVar9[4] = 0;
                piVar9[5] = 0;
              }
              local_120 = (undefined4 *)((long)puVar12 + (long)(int)(uVar16 + 1));
              local_118 = CONCAT44(local_118._4_4_,uVar15 + ~uVar16);
              FUN_0121cc9c(piVar9 + 2,&local_120);
            }
          }
          else {
            uVar19 = 0;
            do {
              if (*(char *)((long)puVar12 + uVar19) == '_') goto LAB_00b0d930;
              uVar19 = uVar19 + 1;
            } while (local_90 != uVar19);
          }
          piVar9 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
          if (*piVar9 != 2) {
            if (*piVar9 - 1U < 3) {
              FUN_01096c14(piVar9);
            }
            piVar9[2] = 0;
            piVar9[3] = 0;
            piVar9[4] = 0;
            piVar9[5] = 0;
            *piVar9 = 2;
          }
          local_120 = (undefined4 *)CONCAT44(local_120._4_4_,3);
          local_118 = 0;
          uStack_110 = 0;
          local_148 = (int)local_160;
          local_150 = local_168;
                    /* try { // try from 00b0da04 to 00b0da0b has its CatchHandler @ 00b0ddb4 */
          FUN_00676408(&local_118,&local_150);
          iVar6 = piVar9[4];
          if (iVar6 == piVar9[5]) {
                    /* try { // try from 00b0da20 to 00b0da47 has its CatchHandler @ 00b0dda0 */
            FUN_008beac4(piVar9 + 2,(long)iVar6,0,&local_120);
          }
          else {
            puVar12 = (undefined4 *)(*(long *)(piVar9 + 2) + (long)iVar6 * 0x18);
            *puVar12 = 0;
            FUN_0073ae24(puVar12,&local_120);
            piVar9[4] = piVar9[4] + 1;
          }
                    /* try { // try from 00b0da54 to 00b0da5b has its CatchHandler @ 00b0dd9c */
          FUN_01096c14(&local_120);
          FUN_006772d4(&local_168);
        }
      }
      else {
        uVar18 = 0;
        do {
          if (*(char *)((long)puVar12 + uVar18) == ':') goto LAB_00b0d6a4;
          uVar18 = uVar18 + 1;
        } while (uVar19 != uVar18);
      }
      FUN_0121c4d4(&local_98);
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar2);
    if ((int)local_80 != 0) {
                    /* try { // try from 00b0dc5c to 00b0dc8f has its CatchHandler @ 00b0dd6c */
      piVar9 = (int *)FUN_0073a84c(param_1,&PTR_s_contactAddresses_013cef08);
      if (*piVar9 != 2) {
        if (*piVar9 - 1U < 3) {
          FUN_01096c14(piVar9);
        }
        piVar9[2] = 0;
        piVar9[3] = 0;
        piVar9[4] = 0;
        piVar9[5] = 0;
        *piVar9 = 2;
      }
      local_118 = 0;
      uStack_110 = 0;
      local_120 = (undefined4 *)CONCAT44(local_120._4_4_,3);
      local_150 = local_88;
      local_148 = (int)local_80;
                    /* try { // try from 00b0dcc0 to 00b0dcc7 has its CatchHandler @ 00b0dd68 */
      FUN_00676408(&local_118,&local_150);
      iVar6 = piVar9[4];
      if (iVar6 == piVar9[5]) {
                    /* try { // try from 00b0dcdc to 00b0dd03 has its CatchHandler @ 00b0dd54 */
        FUN_008beac4(piVar9 + 2,(long)iVar6,0,&local_120);
      }
      else {
        puVar12 = (undefined4 *)(*(long *)(piVar9 + 2) + (long)iVar6 * 0x18);
        *puVar12 = 0;
        FUN_0073ae24(puVar12,&local_120);
        piVar9[4] = piVar9[4] + 1;
      }
                    /* try { // try from 00b0dd10 to 00b0dd17 has its CatchHandler @ 00b0dd50 */
      FUN_01096c14(&local_120);
    }
  }
  FUN_006772d4(&local_88);
  return;
}

