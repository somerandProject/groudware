// rea decompile_all
// name: FUN_00b0c134
// address: 0xb0c134
// body: available
// range: 0xb0c134-0xb0ce83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0c134(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  void *pvVar13;
  uint *puVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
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
  
  iVar6 = *(int *)(param_3 + 1);
  local_88 = (undefined4 *)0x0;
  local_80 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar6 != 0) {
    param_3 = (undefined8 *)*param_3;
    puVar11 = param_3 + (long)iVar6 * 5;
    do {
      uVar17 = *(uint *)(param_2 + 0x1b0);
      lVar15 = *(long *)(param_2 + 0x1a8);
      puVar14 = (uint *)(param_3 + 1);
      uVar16 = *puVar14;
      puVar10 = &DAT_002bc31a;
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)*param_3;
      }
      if (uVar17 != 0) {
        uVar18 = 0;
        do {
          pvVar7 = (void *)**(undefined8 **)(lVar15 + uVar18 * 8);
          uVar5 = *(uint *)((long)pvVar7 + -4);
          uVar1 = uVar16;
          if ((int)uVar5 <= (int)uVar16) {
            uVar1 = uVar5;
          }
          if (uVar1 == 0) {
            if (uVar5 == uVar16) goto LAB_00b0c250;
          }
          else {
            iVar6 = memcmp(pvVar7,puVar10,(long)(int)uVar1);
            if (iVar6 == 0 && uVar5 == uVar16) {
LAB_00b0c250:
              if (((uint)uVar18 != uVar17) &&
                 (lVar15 = *(long *)(lVar15 + (long)(int)(uint)uVar18 * 8), lVar15 != 0)) {
                puVar12 = *(undefined4 **)(lVar15 + 8);
                puVar14 = puVar12 + -1;
                puVar10 = &DAT_002bc31a;
                if (puVar12 != (undefined4 *)0x0) {
                  puVar10 = puVar12;
                }
              }
              break;
            }
          }
          uVar18 = uVar18 + 1;
        } while (uVar17 != uVar18);
      }
      uVar17 = *puVar14;
      local_98 = puVar10;
      local_90 = uVar17;
      if ((uVar17 == 0xe) && (iVar6 = memcmp(puVar10,"contactEntries",0xe), iVar6 == 0)) {
        puVar3 = param_3 + 3;
        if (*(int *)(param_3 + 2) != 2) {
          puVar3 = &DAT_0148bbd8;
        }
                    /* try { // try from 00b0c50c to 00b0c517 has its CatchHandler @ 00b0cf20 */
        FUN_00b0b8b4(&local_120,param_2,puVar3);
                    /* try { // try from 00b0c518 to 00b0c547 has its CatchHandler @ 00b0cf34 */
        piVar9 = (int *)FUN_009abf20(param_1,&local_98);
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
          iVar4 = piVar9[5];
          pvVar7 = *(void **)(piVar9 + 2);
          *(undefined4 **)(piVar9 + 2) = local_120;
          local_120 = (undefined4 *)0x0;
          local_118 = 0;
          *(undefined8 *)(piVar9 + 4) = uVar8;
          if (iVar6 != 0) {
            pvVar13 = (void *)((long)pvVar7 + (long)iVar6 * 0x18);
            do {
                    /* try { // try from 00b0c594 to 00b0c59b has its CatchHandler @ 00b0cf68 */
              pvVar13 = (void *)((long)pvVar13 + -0x18);
              FUN_01096c14(pvVar13);
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          if (iVar4 != 0) {
            memset(pvVar7,0,(long)iVar4 * 0x18);
          }
          if (pvVar7 != (void *)0x0) {
            operator_delete__(pvVar7);
          }
        }
        if ((uint)local_118 != 0) {
          iVar6 = (uint)local_118;
          while( true ) {
            iVar6 = iVar6 + -1;
            iVar4 = (uint)local_118 + -1;
            local_118 = CONCAT44(local_118._4_4_,iVar4);
                    /* try { // try from 00b0c5e8 to 00b0c5eb has its CatchHandler @ 00b0cf6c */
            FUN_01096c14(local_120 + (long)iVar4 * 6);
            if (iVar6 == 0) break;
          }
        }
LAB_00b0c770:
        if (local_118._4_4_ != 0) {
          memset(local_120,0,(long)local_118._4_4_ * 0x18);
        }
        if (local_120 != (undefined4 *)0x0) {
          operator_delete__(local_120);
        }
      }
      else if (((int)uVar17 < 0xe) || (iVar6 = memcmp(puVar10,"contactEntries",0xe), iVar6 != 0)) {
        if ((uVar17 == 0x10) && (iVar6 = memcmp(puVar10,"contactAddresses",0x10), iVar6 == 0)) {
          puVar3 = param_3 + 3;
          if (*(int *)(param_3 + 2) != 2) {
            puVar3 = &DAT_0148bbd8;
          }
                    /* try { // try from 00b0c680 to 00b0c68b has its CatchHandler @ 00b0cf10 */
          FUN_00b0b664(&local_120,param_2,puVar3);
                    /* try { // try from 00b0c68c to 00b0c6bb has its CatchHandler @ 00b0cf1c */
          piVar9 = (int *)FUN_009abf20(param_1,&local_98);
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
            iVar4 = piVar9[5];
            pvVar7 = *(void **)(piVar9 + 2);
            *(undefined4 **)(piVar9 + 2) = local_120;
            local_120 = (undefined4 *)0x0;
            local_118 = 0;
            *(undefined8 *)(piVar9 + 4) = uVar8;
            if (iVar6 != 0) {
              pvVar13 = (void *)((long)pvVar7 + (long)iVar6 * 0x18);
              do {
                    /* try { // try from 00b0c708 to 00b0c70f has its CatchHandler @ 00b0cf60 */
                pvVar13 = (void *)((long)pvVar13 + -0x18);
                FUN_01096c14(pvVar13);
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            if (iVar4 != 0) {
              memset(pvVar7,0,(long)iVar4 * 0x18);
            }
            if (pvVar7 != (void *)0x0) {
              operator_delete__(pvVar7);
            }
          }
          if ((uint)local_118 != 0) {
            iVar6 = (uint)local_118;
            while( true ) {
              iVar6 = iVar6 + -1;
              iVar4 = (uint)local_118 + -1;
              local_118 = CONCAT44(local_118._4_4_,iVar4);
                    /* try { // try from 00b0c75c to 00b0c75f has its CatchHandler @ 00b0cf64 */
              FUN_01096c14(local_120 + (long)iVar4 * 6);
              if (iVar6 == 0) break;
            }
          }
          goto LAB_00b0c770;
        }
        if (((int)uVar17 < 0x10) || (iVar6 = memcmp(puVar10,"contactAddresses",0x10), iVar6 != 0)) {
          if ((((uVar17 == 4) && (iVar6 = memcmp(puVar10,&DAT_002845d5,4), iVar6 == 0)) ||
              ((uVar17 == 7 && (iVar6 = memcmp(puVar10,"country",7), iVar6 == 0)))) ||
             (((uVar17 == 5 && (iVar6 = memcmp(puVar10,"state",5), iVar6 == 0)) ||
              ((((uVar17 == 6 && (iVar6 = memcmp(puVar10,"street",6), iVar6 == 0)) ||
                ((uVar17 == 0xb && (iVar6 = memcmp(puVar10,"countryCode",0xb), iVar6 == 0)))) ||
               ((uVar17 == 3 && (iVar6 = memcmp(puVar10,&DAT_002a4c55,3), iVar6 == 0)))))))) {
            puVar3 = param_3 + 3;
            if (*(int *)(param_3 + 2) != 1) {
              puVar3 = &DAT_0148bc10;
            }
                    /* try { // try from 00b0c638 to 00b0c663 has its CatchHandler @ 00b0cf44 */
            piVar9 = (int *)FUN_009abf20(&local_88,&local_98);
            if (*piVar9 != 1) {
              if (*piVar9 - 1U < 3) {
                FUN_01096c14(piVar9);
              }
              *piVar9 = 1;
              *(int **)(piVar9 + 2) = piVar9 + 5;
              piVar9[4] = 0;
              piVar9[5] = 0;
            }
                    /* try { // try from 00b0c1bc to 00b0c4ef has its CatchHandler @ 00b0cf44 */
            FUN_0121cbc8(piVar9 + 2,puVar3,0,0x7fffffff);
          }
          else if (((uVar17 == 6) && (iVar6 = memcmp(puVar10,"avatar",6), iVar6 == 0)) ||
                  ((uVar17 == 0xb && (iVar6 = memcmp(puVar10,"largeAvatar",0xb), iVar6 == 0)))) {
            puVar3 = param_3 + 3;
            puVar2 = puVar3;
            if (*(int *)(param_3 + 2) != 1) {
              puVar2 = &DAT_0148bc10;
            }
                    /* try { // try from 00b0cba8 to 00b0cbb3 has its CatchHandler @ 00b0ce90 */
            local_120 = puVar10;
            local_118._0_4_ = uVar17;
            FUN_0121c414(auStack_b8,&local_120);
            local_120 = (undefined4 *)&DAT_002bd3a6;
            local_118 = CONCAT44(local_118._4_4_,4);
                    /* try { // try from 00b0cbc8 to 00b0cbd3 has its CatchHandler @ 00b0ce88 */
            FUN_0121d03c(auStack_b8,&local_120);
            local_148 = 0;
            local_144[0] = 0;
            local_150 = (undefined4 *)local_144;
            FUN_0121c688(&local_150,auStack_b8);
                    /* try { // try from 00b0cbf0 to 00b0cc3f has its CatchHandler @ 00b0cec8 */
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
            FUN_0121cbc8(piVar9 + 2,puVar2,0,0x7fffffff);
            FUN_0121c4d4(&local_150);
            FUN_0121c4d4(auStack_b8);
            FUN_0108be20(&local_120);
            if (*(int *)(param_3 + 2) != 1) {
              puVar3 = &DAT_0148bc10;
            }
            local_148 = *(int *)(puVar3 + 1);
            local_150 = &DAT_002bc31a;
            if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
              local_150 = (undefined4 *)*puVar3;
            }
            FUN_0108bf14(&local_120,&local_150);
            FUN_0108d0a8(&local_168,&local_120);
                    /* try { // try from 00b0cca4 to 00b0ccb3 has its CatchHandler @ 00b0ce84 */
            FUN_0070ea6c(&local_150,&local_168,1);
            iVar6 = (int)local_150;
                    /* try { // try from 00b0ccb8 to 00b0cd0f has its CatchHandler @ 00b0ceb8 */
            piVar9 = (int *)FUN_009abf20(param_1,&local_98);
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
            uVar8 = FUN_009abf20(param_1,&local_98);
            FUN_01096b64(uVar8,param_3 + 2);
          }
        }
        else if (uVar17 == 0) {
          uVar18 = 0;
LAB_00b0c8dc:
          uVar16 = (uint)uVar18;
          if (uVar16 != uVar17) {
            puVar3 = param_3 + 3;
            local_150 = (undefined4 *)((long)puVar10 + (long)(int)(uVar16 + 1));
            local_148 = uVar17 - (uVar16 + 1);
            if (*(int *)(param_3 + 2) != 1) {
              puVar3 = &DAT_0148bc10;
            }
                    /* try { // try from 00b0c910 to 00b0c95f has its CatchHandler @ 00b0cefc */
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
            FUN_0121cbc8(piVar9 + 2,puVar3,0,0x7fffffff);
            puVar10 = local_98;
            if (local_90 == 0) {
              uVar18 = 0;
LAB_00b0cd20:
              uVar17 = (uint)uVar18;
              if ((uVar17 != local_90) && ((int)uVar17 < (int)uVar16)) {
                    /* try { // try from 00b0cd30 to 00b0cd93 has its CatchHandler @ 00b0ceb4 */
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
                local_120 = (undefined4 *)((long)puVar10 + (long)(int)(uVar17 + 1));
                local_118 = CONCAT44(local_118._4_4_,uVar16 + ~uVar17);
                FUN_0121cc9c(piVar9 + 2,&local_120);
              }
            }
            else {
              uVar18 = 0;
              do {
                if (*(char *)((long)local_98 + uVar18) == '_') goto LAB_00b0cd20;
                uVar18 = uVar18 + 1;
              } while (local_90 != uVar18);
            }
          }
        }
        else {
          uVar18 = 0;
          do {
            if (*(char *)((long)puVar10 + uVar18) == ':') goto LAB_00b0c8dc;
            uVar18 = uVar18 + 1;
          } while (uVar17 != uVar18);
        }
      }
      else if (uVar17 == 0) {
        uVar18 = 0;
LAB_00b0c7c4:
        uVar16 = (uint)uVar18;
        if (uVar16 != uVar17) {
          local_168 = (undefined4 *)0x0;
          local_160 = 0;
                    /* try { // try from 00b0c7d0 to 00b0c89b has its CatchHandler @ 00b0cf24 */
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
          local_120 = (undefined4 *)((long)puVar10 + (long)(int)(uVar16 + 1));
          local_118 = CONCAT44(local_118._4_4_,uVar17 - (uVar16 + 1));
          FUN_0121cc9c(piVar9 + 2,&local_120);
          puVar3 = param_3 + 3;
          if (*(int *)(param_3 + 2) != 1) {
            puVar3 = &DAT_0148bc10;
          }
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
          FUN_0121cbc8(piVar9 + 2,puVar3,0,0x7fffffff);
          local_a8 = &DAT_0029b1fb;
          local_a0 = 3;
                    /* try { // try from 00b0c8b0 to 00b0c8bf has its CatchHandler @ 00b0cf18 */
          piVar9 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
          if (*piVar9 == 2) {
            iVar6 = piVar9[4];
          }
          else {
            if (*piVar9 - 1U < 3) {
                    /* try { // try from 00b0c998 to 00b0c9c3 has its CatchHandler @ 00b0cf18 */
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
                    /* try { // try from 00b0c9c4 to 00b0c9f3 has its CatchHandler @ 00b0cf00 */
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
          puVar10 = local_98;
          if (local_90 == 0) {
            uVar18 = 0;
LAB_00b0ca50:
            uVar17 = (uint)uVar18;
            if ((uVar17 != local_90) && ((int)uVar17 < (int)uVar16)) {
                    /* try { // try from 00b0ca60 to 00b0caf7 has its CatchHandler @ 00b0cf14 */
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
              local_120 = (undefined4 *)((long)puVar10 + (long)(int)(uVar17 + 1));
              local_118 = CONCAT44(local_118._4_4_,uVar16 + ~uVar17);
              FUN_0121cc9c(piVar9 + 2,&local_120);
            }
          }
          else {
            uVar18 = 0;
            do {
              if (*(char *)((long)local_98 + uVar18) == '_') goto LAB_00b0ca50;
              uVar18 = uVar18 + 1;
            } while (local_90 != uVar18);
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
                    /* try { // try from 00b0cb24 to 00b0cb2b has its CatchHandler @ 00b0cef8 */
          FUN_00676408(&local_118,&local_150);
          iVar6 = piVar9[4];
          if (iVar6 == piVar9[5]) {
                    /* try { // try from 00b0cb40 to 00b0cb67 has its CatchHandler @ 00b0cee4 */
            FUN_008beac4(piVar9 + 2,(long)iVar6,0,&local_120);
          }
          else {
            puVar10 = (undefined4 *)(*(long *)(piVar9 + 2) + (long)iVar6 * 0x18);
            *puVar10 = 0;
            FUN_0073ae24(puVar10,&local_120);
            piVar9[4] = piVar9[4] + 1;
          }
                    /* try { // try from 00b0cb74 to 00b0cb7b has its CatchHandler @ 00b0cee0 */
          FUN_01096c14(&local_120);
          FUN_006772d4(&local_168);
        }
      }
      else {
        uVar18 = 0;
        do {
          if (*(char *)((long)puVar10 + uVar18) == ':') goto LAB_00b0c7c4;
          uVar18 = uVar18 + 1;
        } while (uVar17 != uVar18);
      }
      param_3 = param_3 + 5;
    } while (param_3 != puVar11);
    if ((int)local_80 != 0) {
                    /* try { // try from 00b0cda0 to 00b0cdd3 has its CatchHandler @ 00b0ceb0 */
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
                    /* try { // try from 00b0ce04 to 00b0ce0b has its CatchHandler @ 00b0ceac */
      FUN_00676408(&local_118,&local_150);
      iVar6 = piVar9[4];
      if (iVar6 == piVar9[5]) {
                    /* try { // try from 00b0ce20 to 00b0ce47 has its CatchHandler @ 00b0ce98 */
        FUN_008beac4(piVar9 + 2,(long)iVar6,0,&local_120);
      }
      else {
        puVar10 = (undefined4 *)(*(long *)(piVar9 + 2) + (long)iVar6 * 0x18);
        *puVar10 = 0;
        FUN_0073ae24(puVar10,&local_120);
        piVar9[4] = piVar9[4] + 1;
      }
                    /* try { // try from 00b0ce54 to 00b0ce5b has its CatchHandler @ 00b0ce94 */
      FUN_01096c14(&local_120);
    }
  }
  FUN_006772d4(&local_88);
  return;
}

