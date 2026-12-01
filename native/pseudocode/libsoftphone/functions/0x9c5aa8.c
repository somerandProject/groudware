// rea decompile_all
// name: FUN_009c5aa8
// address: 0x9c5aa8
// body: available
// range: 0x9c5aa8-0x9c6bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c5aa8(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *__s1;
  int *piVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined8 *puVar11;
  int *piVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *__s2;
  ulong uVar16;
  int *piVar17;
  int *piVar18;
  long lVar19;
  long *plVar20;
  undefined4 *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [16];
  undefined *local_d0;
  undefined4 local_c8;
  ulong *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined *local_a8;
  undefined4 local_a0;
  ulong local_98;
  undefined8 local_90;
  ulong *local_88;
  int local_80;
  int local_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined4 local_70;
  undefined2 uStack_6c;
  
  iVar6 = *(int *)(param_3 + 1);
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar6 != 0) {
    param_3 = (undefined8 *)*param_3;
    puVar11 = param_3 + (long)iVar6 * 5;
    do {
      piVar17 = (int *)(param_3 + 1);
      iVar6 = *piVar17;
      uVar3 = *(uint *)(param_2 + 1);
      __s2 = (ulong *)&DAT_002bc31a;
      if ((ulong *)*param_3 != (ulong *)0x0) {
        __s2 = (ulong *)*param_3;
      }
      lVar19 = *param_2;
      if (uVar3 != 0) {
        uVar16 = 0;
        do {
          __s1 = (void *)**(undefined8 **)(lVar19 + uVar16 * 8);
          iVar4 = *(int *)((long)__s1 + -4);
          iVar5 = iVar6;
          if (iVar4 <= iVar6) {
            iVar5 = iVar4;
          }
          if (iVar5 == 0) {
            if (iVar4 == iVar6) goto LAB_009c5b9c;
          }
          else {
            iVar5 = memcmp(__s1,__s2,(long)iVar5);
            if (iVar5 == 0 && iVar4 == iVar6) {
LAB_009c5b9c:
              if (((uint)uVar16 != uVar3) &&
                 (lVar19 = *(long *)(lVar19 + (long)(int)(uint)uVar16 * 8), lVar19 != 0)) {
                puVar13 = *(ulong **)(lVar19 + 8);
                bVar10 = false;
                piVar17 = (int *)((long)puVar13 + -4);
                __s2 = (ulong *)&DAT_002bc31a;
                if (puVar13 != (ulong *)0x0) {
                  __s2 = puVar13;
                }
                goto LAB_009c5be0;
              }
              break;
            }
          }
          uVar16 = uVar16 + 1;
        } while (uVar3 != uVar16);
      }
      bVar10 = true;
LAB_009c5be0:
      local_80 = *piVar17;
      local_88 = __s2;
      switch(local_80) {
      case 8:
        if (*__s2 != 0x7961646874726962) break;
        puVar1 = param_3 + 3;
        local_70 = 0;
        uStack_6c = 0;
        local_78 = 0;
        uStack_74 = 0;
        uStack_72 = 0;
        local_98 = local_98 & 0xffffffff00000000;
        if (*(int *)(param_3 + 2) != 1) {
          puVar1 = &DAT_0148bc10;
        }
        local_108 = *(undefined4 *)(puVar1 + 1);
        local_110 = &DAT_002bc31a;
        if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
          local_110 = (undefined4 *)*puVar1;
        }
                    /* try { // try from 009c5c74 to 009c5c83 has its CatchHandler @ 009c6c20 */
        uVar16 = FUN_01222818(&local_78,&local_98,&local_110);
        if ((uVar16 & 1) != 0) {
                    /* try { // try from 009c5c88 to 009c5c97 has its CatchHandler @ 009c6bdc */
          FUN_01221e44(&local_c0,&local_78,2);
                    /* try { // try from 009c5c98 to 009c5cc7 has its CatchHandler @ 009c6c08 */
          piVar17 = (int *)FUN_0073a84c(param_1,&PTR_s_birthday_013cf058);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cd54(piVar17 + 2,&local_c0,0,0x7fffffff);
          FUN_0121c4d4(&local_c0);
        }
        goto LAB_009c5b14;
      case 10:
        if (*__s2 == 0x6e6f6850656d6f68 && (short)__s2[1] == 0x7365) {
LAB_009c61d8:
          puVar1 = param_3 + 3;
          if (*(int *)(param_3 + 2) != 2) {
            puVar1 = &DAT_0148bbd8;
          }
          if (*(int *)(puVar1 + 1) != 0) {
            piVar17 = (int *)*puVar1;
            piVar18 = piVar17 + (long)*(int *)(puVar1 + 1) * 6;
            do {
              if ((*piVar17 == 1) && (piVar17[4] != 0)) {
                local_98 = 0;
                local_90 = 0;
                local_a8 = &DAT_0029b1fb;
                local_a0 = 3;
                    /* try { // try from 009c6260 to 009c62bf has its CatchHandler @ 009c6ce0 */
                piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
                if (*piVar7 == 2) {
                  local_78 = piVar7[4];
                }
                else {
                  if (*piVar7 - 1U < 3) {
                    FUN_01096c14(piVar7);
                  }
                  local_78 = 0;
                  piVar7[2] = 0;
                  piVar7[3] = 0;
                  piVar7[4] = 0;
                  piVar7[5] = 0;
                  *piVar7 = 2;
                }
                FUN_00652f40(&local_c0,&local_a8,&local_78);
                    /* try { // try from 009c62c0 to 009c62ef has its CatchHandler @ 009c6ccc */
                piVar7 = (int *)FUN_0073a84c(&local_98,&PTR_s_entryId_013cef38);
                if (*piVar7 != 1) {
                  if (*piVar7 - 1U < 3) {
                    FUN_01096c14(piVar7);
                  }
                  *piVar7 = 1;
                  *(int **)(piVar7 + 2) = piVar7 + 5;
                  piVar7[4] = 0;
                  piVar7[5] = 0;
                }
                FUN_0121cd54(piVar7 + 2,&local_c0,0,0x7fffffff);
                FUN_0121c4d4(&local_c0);
                    /* try { // try from 009c6328 to 009c63fb has its CatchHandler @ 009c6cec */
                piVar7 = (int *)FUN_0073a84c(&local_98,&PTR_DAT_013cef48);
                if (*piVar7 != 1) {
                  if (*piVar7 - 1U < 3) {
                    FUN_01096c14(piVar7);
                  }
                  *piVar7 = 1;
                  *(int **)(piVar7 + 2) = piVar7 + 5;
                  piVar7[4] = 0;
                  piVar7[5] = 0;
                }
                local_c0 = (ulong *)&DAT_0028752c;
                local_b8 = CONCAT44(local_b8._4_4_,3);
                FUN_0121cc9c(piVar7 + 2,&local_c0);
                piVar7 = (int *)FUN_0073a84c(&local_98,&PTR_DAT_013cef58);
                if (*piVar7 != 1) {
                  if (*piVar7 - 1U < 3) {
                    FUN_01096c14(piVar7);
                  }
                  *piVar7 = 1;
                  *(int **)(piVar7 + 2) = piVar7 + 5;
                  piVar7[4] = 0;
                  piVar7[5] = 0;
                }
                FUN_0121cbc8(piVar7 + 2,piVar17 + 2,0,0x7fffffff);
                piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
                if (*piVar7 != 2) {
                  if (*piVar7 - 1U < 3) {
                    FUN_01096c14(piVar7);
                  }
                  piVar7[2] = 0;
                  piVar7[3] = 0;
                  piVar7[4] = 0;
                  piVar7[5] = 0;
                  *piVar7 = 2;
                }
                local_b8 = 0;
                uStack_b0 = 0;
                local_c0 = (ulong *)CONCAT44(local_c0._4_4_,3);
                local_70 = (undefined4)local_90;
                local_78 = (int)local_98;
                uStack_74 = (undefined2)(local_98 >> 0x20);
                uStack_72 = (undefined2)(local_98 >> 0x30);
                    /* try { // try from 009c6424 to 009c642f has its CatchHandler @ 009c6cc0 */
                FUN_00676408(&local_b8,&local_78);
                iVar6 = piVar7[4];
                if (iVar6 == piVar7[5]) {
                    /* try { // try from 009c6208 to 009c6213 has its CatchHandler @ 009c6cac */
                  FUN_008beac4(piVar7 + 2,(long)iVar6,0,&local_c0);
                }
                else {
                  puVar9 = (undefined4 *)(*(long *)(piVar7 + 2) + (long)iVar6 * 0x18);
                  *puVar9 = 0;
                    /* try { // try from 009c6454 to 009c645b has its CatchHandler @ 009c6cac */
                  FUN_0073ae24(puVar9,&local_c0);
                  piVar7[4] = piVar7[4] + 1;
                }
                    /* try { // try from 009c6214 to 009c621b has its CatchHandler @ 009c6cc4 */
                FUN_01096c14(&local_c0);
                FUN_006772d4(&local_98);
              }
              piVar17 = piVar17 + 6;
            } while (piVar17 != piVar18);
          }
          goto LAB_009c5b14;
        }
        break;
      case 0xb:
        if (*__s2 != 0x6850656c69626f6d || *(long *)((long)__s2 + 3) != 0x656e6f6850656c69) {
LAB_009c5d5c:
          uVar14 = *(ulong *)((long)__s2 + 3);
          uVar16 = *__s2 ^ 0x72646441656d6f68;
          uVar15 = 0x7373657264644165;
          goto LAB_009c613c;
        }
        puVar1 = param_3 + 3;
        puVar2 = puVar1;
        if (*(int *)(param_3 + 2) != 1) {
          puVar2 = &DAT_0148bc10;
        }
        if (*(int *)(puVar2 + 1) == 0) goto LAB_009c5d5c;
        local_98 = 0;
        local_90 = 0;
        local_d0 = &DAT_0029b1fb;
        local_c8 = 3;
                    /* try { // try from 009c64a4 to 009c64b3 has its CatchHandler @ 009c6c24 */
        piVar17 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
        if (*piVar17 == 2) {
          local_78 = piVar17[4];
        }
        else {
          if (*piVar17 - 1U < 3) {
                    /* try { // try from 009c6930 to 009c695b has its CatchHandler @ 009c6c24 */
            FUN_01096c14(piVar17);
          }
          local_78 = 0;
          piVar17[2] = 0;
          piVar17[3] = 0;
          piVar17[4] = 0;
          piVar17[5] = 0;
          *piVar17 = 2;
        }
        FUN_00652f40(&local_c0,&local_d0,&local_78);
                    /* try { // try from 009c695c to 009c698b has its CatchHandler @ 009c6c1c */
        piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_s_entryId_013cef38);
        if (*piVar17 != 1) {
          if (*piVar17 - 1U < 3) {
            FUN_01096c14(piVar17);
          }
          *piVar17 = 1;
          *(int **)(piVar17 + 2) = piVar17 + 5;
          piVar17[4] = 0;
          piVar17[5] = 0;
        }
        FUN_0121cd54(piVar17 + 2,&local_c0,0,0x7fffffff);
        FUN_0121c4d4(&local_c0);
                    /* try { // try from 009c69c4 to 009c6a77 has its CatchHandler @ 009c6c70 */
        piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_DAT_013cef48);
        if (*piVar17 != 1) {
          if (*piVar17 - 1U < 3) {
            FUN_01096c14(piVar17);
          }
          *piVar17 = 1;
          *(int **)(piVar17 + 2) = piVar17 + 5;
          piVar17[4] = 0;
          piVar17[5] = 0;
        }
        local_c0 = (ulong *)&DAT_0028752c;
        local_b8 = CONCAT44(local_b8._4_4_,3);
        FUN_0121cc9c(piVar17 + 2,&local_c0);
        if (*(int *)(param_3 + 2) != 1) {
          puVar1 = &DAT_0148bc10;
        }
        piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_DAT_013cef58);
        if (*piVar17 != 1) {
          if (*piVar17 - 1U < 3) {
            FUN_01096c14(piVar17);
          }
          *piVar17 = 1;
          *(int **)(piVar17 + 2) = piVar17 + 5;
          piVar17[4] = 0;
          piVar17[5] = 0;
        }
        FUN_0121cbc8(piVar17 + 2,puVar1,0,0x7fffffff);
        local_c0 = local_88;
        local_b8 = CONCAT44(local_b8._4_4_,local_80);
                    /* try { // try from 009c6a88 to 009c6a93 has its CatchHandler @ 009c6c04 */
        uVar8 = FUN_0121c414(auStack_e0,&local_c0);
                    /* try { // try from 009c6a94 to 009c6a9f has its CatchHandler @ 009c6bfc */
        FUN_009c5928(&local_78,uVar8,auStack_e0);
                    /* try { // try from 009c6aa0 to 009c6acf has its CatchHandler @ 009c6c18 */
        piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_s_label_013cefa8);
        if (*piVar17 != 1) {
          if (*piVar17 - 1U < 3) {
            FUN_01096c14(piVar17);
          }
          *piVar17 = 1;
          *(int **)(piVar17 + 2) = piVar17 + 5;
          piVar17[4] = 0;
          piVar17[5] = 0;
        }
        FUN_0121cd54(piVar17 + 2,&local_78,0,0x7fffffff);
        FUN_0121c4d4(&local_78);
        FUN_0121c4d4(auStack_e0);
                    /* try { // try from 009c6b00 to 009c6b33 has its CatchHandler @ 009c6c70 */
        piVar17 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
        if (*piVar17 != 2) {
          if (*piVar17 - 1U < 3) {
            FUN_01096c14(piVar17);
          }
          piVar17[2] = 0;
          piVar17[3] = 0;
          piVar17[4] = 0;
          piVar17[5] = 0;
          *piVar17 = 2;
        }
        local_b8 = 0;
        uStack_b0 = 0;
        local_c0 = (ulong *)CONCAT44(local_c0._4_4_,3);
        local_70 = (undefined4)local_90;
        local_78 = (int)local_98;
        uStack_74 = (undefined2)(local_98 >> 0x20);
        uStack_72 = (undefined2)(local_98 >> 0x30);
                    /* try { // try from 009c6b5c to 009c6b67 has its CatchHandler @ 009c6bf8 */
        FUN_00676408(&local_b8,&local_78);
        iVar6 = piVar17[4];
        if (iVar6 == piVar17[5]) {
                    /* try { // try from 009c6b7c to 009c6ba3 has its CatchHandler @ 009c6be4 */
          FUN_008beac4(piVar17 + 2,(long)iVar6,0,&local_c0);
        }
        else {
          puVar9 = (undefined4 *)(*(long *)(piVar17 + 2) + (long)iVar6 * 0x18);
          *puVar9 = 0;
          FUN_0073ae24(puVar9,&local_c0);
          piVar17[4] = piVar17[4] + 1;
        }
                    /* try { // try from 009c6bb0 to 009c6bb7 has its CatchHandler @ 009c6be0 */
        FUN_01096c14(&local_c0);
        goto LAB_009c5b0c;
      case 0xc:
        uVar14 = (ulong)(uint)__s2[1];
        uVar16 = *__s2 ^ 0x646441726568746f;
        uVar15 = 0x73736572;
        goto LAB_009c613c;
      case 0xe:
        if (*__s2 == 0x7373656e69737562 && *(long *)((long)__s2 + 6) == 0x73656e6f68507373)
        goto LAB_009c61d8;
        if (*__s2 == 0x6464416c69616d65 && *(long *)((long)__s2 + 6) == 0x7365737365726464) {
          puVar1 = param_3 + 3;
          if (*(int *)(param_3 + 2) != 2) {
            puVar1 = &DAT_0148bbd8;
          }
          if (*(int *)(puVar1 + 1) != 0) {
            piVar17 = (int *)*puVar1;
            piVar18 = piVar17 + (long)*(int *)(puVar1 + 1) * 6;
            do {
              local_98 = 0;
              local_90 = 0;
              local_f0 = &DAT_0029b1fb;
              local_e8 = 3;
                    /* try { // try from 009c5e68 to 009c5ec7 has its CatchHandler @ 009c6cdc */
              piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
              if (*piVar7 == 2) {
                local_78 = piVar7[4];
              }
              else {
                if (*piVar7 - 1U < 3) {
                  FUN_01096c14(piVar7);
                }
                local_78 = 0;
                piVar7[2] = 0;
                piVar7[3] = 0;
                piVar7[4] = 0;
                piVar7[5] = 0;
                *piVar7 = 2;
              }
              FUN_00652f40(&local_c0,&local_f0,&local_78);
                    /* try { // try from 009c5ec8 to 009c5ef7 has its CatchHandler @ 009c6cc8 */
              piVar7 = (int *)FUN_0073a84c(&local_98,&PTR_s_entryId_013cef38);
              if (*piVar7 != 1) {
                if (*piVar7 - 1U < 3) {
                  FUN_01096c14(piVar7);
                }
                *piVar7 = 1;
                *(int **)(piVar7 + 2) = piVar7 + 5;
                piVar7[4] = 0;
                piVar7[5] = 0;
              }
              FUN_0121cd54(piVar7 + 2,&local_c0,0,0x7fffffff);
              FUN_0121c4d4(&local_c0);
                    /* try { // try from 009c5f30 to 009c5f7f has its CatchHandler @ 009c6ce8 */
              piVar7 = (int *)FUN_0073a84c(&local_98,&PTR_DAT_013cef48);
              if (*piVar7 != 1) {
                if (*piVar7 - 1U < 3) {
                  FUN_01096c14(piVar7);
                }
                *piVar7 = 1;
                *(int **)(piVar7 + 2) = piVar7 + 5;
                piVar7[4] = 0;
                piVar7[5] = 0;
              }
              local_c0 = (ulong *)0x29e8a0;
              local_b8._0_4_ = 5;
              FUN_0121cc9c(piVar7 + 2,&local_c0);
              plVar20 = (long *)(piVar17 + 2);
              if (*piVar17 != 3) {
                plVar20 = &DAT_0148bc00;
              }
              local_c0 = (ulong *)0x2b335c;
              local_b8 = CONCAT44(local_b8._4_4_,7);
                    /* try { // try from 009c5fa8 to 009c603b has its CatchHandler @ 009c6ce4 */
              iVar6 = FUN_0070c664(plVar20,&local_c0);
              piVar7 = &DAT_0148bbe8;
              if (iVar6 != (int)plVar20[1]) {
                piVar7 = (int *)(*plVar20 + (long)iVar6 * 0x28 + 0x10);
              }
              piVar12 = piVar7 + 2;
              if (*piVar7 != 1) {
                piVar12 = (int *)&DAT_0148bc10;
              }
              piVar7 = (int *)FUN_0073a84c(&local_98,&PTR_DAT_013cef58);
              if (*piVar7 != 1) {
                if (*piVar7 - 1U < 3) {
                  FUN_01096c14(piVar7);
                }
                *piVar7 = 1;
                *(int **)(piVar7 + 2) = piVar7 + 5;
                piVar7[4] = 0;
                piVar7[5] = 0;
              }
              FUN_0121cbc8(piVar7 + 2,piVar12,0,0x7fffffff);
                    /* try { // try from 009c603c to 009c606f has its CatchHandler @ 009c6ce8 */
              piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
              if (*piVar7 != 2) {
                if (*piVar7 - 1U < 3) {
                  FUN_01096c14(piVar7);
                }
                piVar7[2] = 0;
                piVar7[3] = 0;
                piVar7[4] = 0;
                piVar7[5] = 0;
                *piVar7 = 2;
              }
              local_b8 = 0;
              uStack_b0 = 0;
              local_c0 = (ulong *)CONCAT44(local_c0._4_4_,3);
              local_70 = (undefined4)local_90;
              local_78 = (int)local_98;
              uStack_74 = (undefined2)(local_98 >> 0x20);
              uStack_72 = (undefined2)(local_98 >> 0x30);
                    /* try { // try from 009c6098 to 009c60a3 has its CatchHandler @ 009c6ca8 */
              FUN_00676408(&local_b8,&local_78);
              iVar6 = piVar7[4];
              if (iVar6 == piVar7[5]) {
                    /* try { // try from 009c60b8 to 009c60df has its CatchHandler @ 009c6c94 */
                FUN_008beac4(piVar7 + 2,(long)iVar6,0,&local_c0);
              }
              else {
                puVar9 = (undefined4 *)(*(long *)(piVar7 + 2) + (long)iVar6 * 0x18);
                *puVar9 = 0;
                FUN_0073ae24(puVar9,&local_c0);
                piVar7[4] = piVar7[4] + 1;
              }
                    /* try { // try from 009c60ec to 009c60f3 has its CatchHandler @ 009c6c90 */
              FUN_01096c14(&local_c0);
              FUN_006772d4(&local_98);
              piVar17 = piVar17 + 6;
            } while (piVar17 != piVar18);
          }
          goto LAB_009c5b14;
        }
        break;
      case 0xf:
        uVar14 = *(ulong *)((long)__s2 + 7);
        uVar15 = 0x7373657264644173;
        uVar16 = *__s2 ^ 0x7373656e69737562;
LAB_009c613c:
        if (uVar16 != 0 || uVar14 != uVar15) break;
        plVar20 = param_3 + 3;
        if (*(int *)(param_3 + 2) != 3) {
          plVar20 = &DAT_0148bc00;
        }
        if (0 < (int)plVar20[1]) {
          local_98 = 0;
          local_90 = 0;
          local_100 = &DAT_0029b1fb;
          local_f8 = 3;
                    /* try { // try from 009c61ac to 009c61bf has its CatchHandler @ 009c6c74 */
          piVar17 = (int *)FUN_0073a84c(param_1,&PTR_s_contactAddresses_013cef08);
          if (*piVar17 == 2) {
            local_78 = piVar17[4];
          }
          else {
            if (*piVar17 - 1U < 3) {
                    /* try { // try from 009c64d8 to 009c6503 has its CatchHandler @ 009c6c74 */
              FUN_01096c14(piVar17);
            }
            local_78 = 0;
            piVar17[2] = 0;
            piVar17[3] = 0;
            piVar17[4] = 0;
            piVar17[5] = 0;
            *piVar17 = 2;
          }
          FUN_00652f40(&local_c0,&local_100,&local_78);
                    /* try { // try from 009c6504 to 009c6533 has its CatchHandler @ 009c6c6c */
          piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_s_addressId_013cf068);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cd54(piVar17 + 2,&local_c0,0,0x7fffffff);
          FUN_0121c4d4(&local_c0);
          local_c0 = (ulong *)0x2bcd1f;
          local_b8 = CONCAT44(local_b8._4_4_,6);
                    /* try { // try from 009c6570 to 009c6603 has its CatchHandler @ 009c6c84 */
          iVar6 = FUN_0070c664(plVar20,&local_c0);
          piVar17 = &DAT_0148bbe8;
          if (iVar6 != (int)plVar20[1]) {
            piVar17 = (int *)(*plVar20 + (long)iVar6 * 0x28 + 0x10);
          }
          piVar18 = piVar17 + 2;
          if (*piVar17 != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_s_street_013cf078);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar18,0,0x7fffffff);
          local_c0 = (ulong *)&DAT_002845d5;
          local_b8 = CONCAT44(local_b8._4_4_,4);
                    /* try { // try from 009c6618 to 009c66ab has its CatchHandler @ 009c6c80 */
          iVar6 = FUN_0070c664(plVar20,&local_c0);
          piVar17 = &DAT_0148bbe8;
          if (iVar6 != (int)plVar20[1]) {
            piVar17 = (int *)(*plVar20 + (long)iVar6 * 0x28 + 0x10);
          }
          piVar18 = piVar17 + 2;
          if (*piVar17 != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_DAT_013cf088);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar18,0,0x7fffffff);
          local_c0 = (ulong *)0x2c67fe;
          local_b8 = CONCAT44(local_b8._4_4_,0xf);
                    /* try { // try from 009c66c0 to 009c6753 has its CatchHandler @ 009c6c7c */
          iVar6 = FUN_0070c664(plVar20,&local_c0);
          piVar17 = &DAT_0148bbe8;
          if (iVar6 != (int)plVar20[1]) {
            piVar17 = (int *)(*plVar20 + (long)iVar6 * 0x28 + 0x10);
          }
          piVar18 = piVar17 + 2;
          if (*piVar17 != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_s_country_013cf0b8);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar18,0,0x7fffffff);
          local_c0 = (ulong *)0x28dc00;
          local_b8 = CONCAT44(local_b8._4_4_,10);
                    /* try { // try from 009c6768 to 009c67fb has its CatchHandler @ 009c6c78 */
          iVar6 = FUN_0070c664(plVar20,&local_c0);
          piVar17 = &DAT_0148bbe8;
          if (iVar6 != (int)plVar20[1]) {
            piVar17 = (int *)(*plVar20 + (long)iVar6 * 0x28 + 0x10);
          }
          piVar18 = piVar17 + 2;
          if (*piVar17 != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_DAT_013cf0a8);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar18,0,0x7fffffff);
          local_c0 = local_88;
          local_b8 = CONCAT44(local_b8._4_4_,local_80);
                    /* try { // try from 009c680c to 009c6817 has its CatchHandler @ 009c6c48 */
          uVar8 = FUN_0121c414(auStack_e0,&local_c0);
                    /* try { // try from 009c6818 to 009c6823 has its CatchHandler @ 009c6c40 */
          FUN_009c5928(&local_78,uVar8,auStack_e0);
                    /* try { // try from 009c6824 to 009c6853 has its CatchHandler @ 009c6c54 */
          piVar17 = (int *)FUN_0073a84c(&local_98,&PTR_s_label_013cefa8);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cd54(piVar17 + 2,&local_78,0,0x7fffffff);
          FUN_0121c4d4(&local_78);
          FUN_0121c4d4(auStack_e0);
                    /* try { // try from 009c6884 to 009c68b3 has its CatchHandler @ 009c6c50 */
          piVar17 = (int *)FUN_0073a84c(param_1,&PTR_s_contactAddresses_013cef08);
          if (*piVar17 != 2) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            piVar17[2] = 0;
            piVar17[3] = 0;
            piVar17[4] = 0;
            piVar17[5] = 0;
            *piVar17 = 2;
          }
          local_b8 = 0;
          uStack_b0 = 0;
          local_c0 = (ulong *)CONCAT44(local_c0._4_4_,3);
          local_70 = (undefined4)local_90;
          local_78 = (int)local_98;
          uStack_74 = (undefined2)(local_98 >> 0x20);
          uStack_72 = (undefined2)(local_98 >> 0x30);
                    /* try { // try from 009c68dc to 009c68e7 has its CatchHandler @ 009c6c3c */
          FUN_00676408(&local_b8,&local_78);
          iVar6 = piVar17[4];
          if (iVar6 == piVar17[5]) {
                    /* try { // try from 009c5af8 to 009c5b03 has its CatchHandler @ 009c6c28 */
            FUN_008beac4(piVar17 + 2,(long)iVar6,0,&local_c0);
          }
          else {
            puVar9 = (undefined4 *)(*(long *)(piVar17 + 2) + (long)iVar6 * 0x18);
            *puVar9 = 0;
                    /* try { // try from 009c690c to 009c6913 has its CatchHandler @ 009c6c28 */
            FUN_0073ae24(puVar9,&local_c0);
            piVar17[4] = piVar17[4] + 1;
          }
                    /* try { // try from 009c5b04 to 009c5b0b has its CatchHandler @ 009c6c4c */
          FUN_01096c14(&local_c0);
LAB_009c5b0c:
          FUN_006772d4(&local_98);
        }
        goto LAB_009c5b14;
      }
      if ((!bVar10) && (*(int *)(param_3 + 2) != 0)) {
                    /* try { // try from 009c6158 to 009c616b has its CatchHandler @ 009c6c88 */
        uVar8 = FUN_009abf20(param_1,&local_88);
        FUN_01096b64(uVar8,param_3 + 2);
      }
LAB_009c5b14:
      param_3 = param_3 + 5;
    } while (param_3 != puVar11);
  }
  return;
}

