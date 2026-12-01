// rea decompile_all
// name: FUN_009aa558
// address: 0x9aa558
// body: available
// range: 0x9aa558-0x9abd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009aa558(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s1;
  undefined8 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined8 *puVar10;
  int *piVar11;
  long *plVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  ulong local_1a8;
  undefined8 local_1a0;
  int local_190;
  undefined2 uStack_18c;
  undefined2 uStack_18a;
  int local_188;
  undefined1 local_184;
  undefined1 uStack_183;
  undefined1 auStack_160 [16];
  char *local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  long *local_88;
  int local_80;
  ulong local_78;
  int local_70;
  
  iVar5 = *(int *)(param_3 + 1);
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar5 != 0) {
    param_3 = (undefined8 *)*param_3;
    puVar10 = param_3 + (long)iVar5 * 5;
    do {
      piVar14 = (int *)(param_3 + 1);
      iVar5 = *piVar14;
      uVar2 = *(uint *)(*(long *)(param_2 + 0xf8) + 0xf0);
      plVar17 = (long *)&DAT_002bc31a;
      if ((long *)*param_3 != (long *)0x0) {
        plVar17 = (long *)*param_3;
      }
      lVar15 = *(long *)(*(long *)(param_2 + 0xf8) + 0xe8);
      if (uVar2 != 0) {
        uVar16 = 0;
        do {
          __s1 = (void *)**(undefined8 **)(lVar15 + uVar16 * 8);
          iVar3 = *(int *)((long)__s1 + -4);
          iVar4 = iVar5;
          if (iVar3 <= iVar5) {
            iVar4 = iVar3;
          }
          if (iVar4 == 0) {
            if (iVar3 == iVar5) goto LAB_009aa674;
          }
          else {
            iVar4 = memcmp(__s1,plVar17,(long)iVar4);
            if (iVar4 == 0 && iVar3 == iVar5) {
LAB_009aa674:
              if (((uint)uVar16 != uVar2) &&
                 (lVar15 = *(long *)(lVar15 + (long)(int)(uint)uVar16 * 8), lVar15 != 0)) {
                plVar12 = *(long **)(lVar15 + 8);
                bVar9 = false;
                piVar14 = (int *)((long)plVar12 + -4);
                plVar17 = (long *)&DAT_002bc31a;
                if (plVar12 != (long *)0x0) {
                  plVar17 = plVar12;
                }
                goto LAB_009aa6b8;
              }
              break;
            }
          }
          uVar16 = uVar16 + 1;
        } while (uVar2 != uVar16);
      }
      bVar9 = true;
LAB_009aa6b8:
      local_80 = *piVar14;
      local_88 = plVar17;
      switch(local_80) {
      case 5:
        if ((int)*plVar17 != 0x656d616e || *(char *)((long)plVar17 + 4) != 's')
        goto switchD_009aa6f0_caseD_7;
        puVar1 = param_3 + 3;
        if (*(int *)(param_3 + 2) != 2) {
          puVar1 = &DAT_0148bbd8;
        }
        plVar17 = (long *)((int *)*puVar1 + 2);
        if (*(int *)*puVar1 != 3) {
          plVar17 = &DAT_0148bc00;
        }
        local_150 = "givenName";
        local_148 = CONCAT44(local_148._4_4_,9);
                    /* try { // try from 009aa754 to 009aa7e7 has its CatchHandler @ 009abe50 */
        iVar5 = FUN_0070c664(plVar17,&local_150);
        piVar14 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar17[1]) {
          piVar14 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar13 = piVar14 + 2;
        if (*piVar14 != 1) {
          piVar13 = (int *)&DAT_0148bc10;
        }
        piVar14 = (int *)FUN_0073a84c(param_1,&PTR_s_fname_013ceff8);
        if (*piVar14 != 1) {
          if (*piVar14 - 1U < 3) {
            FUN_01096c14(piVar14);
          }
          *piVar14 = 1;
          *(int **)(piVar14 + 2) = piVar14 + 5;
          piVar14[4] = 0;
          piVar14[5] = 0;
        }
        FUN_0121cbc8(piVar14 + 2,piVar13,0,0x7fffffff);
        local_150 = "middleName";
        local_148 = CONCAT44(local_148._4_4_,10);
                    /* try { // try from 009aa7fc to 009aa88f has its CatchHandler @ 009abe4c */
        iVar5 = FUN_0070c664(plVar17,&local_150);
        piVar14 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar17[1]) {
          piVar14 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar13 = piVar14 + 2;
        if (*piVar14 != 1) {
          piVar13 = (int *)&DAT_0148bc10;
        }
        piVar14 = (int *)FUN_0073a84c(param_1,&PTR_s_mname_013cf008);
        if (*piVar14 != 1) {
          if (*piVar14 - 1U < 3) {
            FUN_01096c14(piVar14);
          }
          *piVar14 = 1;
          *(int **)(piVar14 + 2) = piVar14 + 5;
          piVar14[4] = 0;
          piVar14[5] = 0;
        }
        FUN_0121cbc8(piVar14 + 2,piVar13,0,0x7fffffff);
        local_150 = "familyName";
        local_148 = CONCAT44(local_148._4_4_,10);
                    /* try { // try from 009aa8a4 to 009aa937 has its CatchHandler @ 009abe48 */
        iVar5 = FUN_0070c664(plVar17,&local_150);
        piVar14 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar17[1]) {
          piVar14 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar13 = piVar14 + 2;
        if (*piVar14 != 1) {
          piVar13 = (int *)&DAT_0148bc10;
        }
        piVar14 = (int *)FUN_0073a84c(param_1,&PTR_s_lname_013cf018);
        if (*piVar14 != 1) {
          if (*piVar14 - 1U < 3) {
            FUN_01096c14(piVar14);
          }
          *piVar14 = 1;
          *(int **)(piVar14 + 2) = piVar14 + 5;
          piVar14[4] = 0;
          piVar14[5] = 0;
        }
        FUN_0121cbc8(piVar14 + 2,piVar13,0,0x7fffffff);
        local_150 = "phoneticFamilyName";
        local_148 = CONCAT44(local_148._4_4_,0x12);
                    /* try { // try from 009aa94c to 009aa9df has its CatchHandler @ 009abe44 */
        iVar5 = FUN_0070c664(plVar17,&local_150);
        piVar14 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar17[1]) {
          piVar14 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar13 = piVar14 + 2;
        if (*piVar14 != 1) {
          piVar13 = (int *)&DAT_0148bc10;
        }
        piVar14 = (int *)FUN_0073a84c(param_1,&PTR_s_lnamePhonetic_013cf118);
        if (*piVar14 != 1) {
          if (*piVar14 - 1U < 3) {
            FUN_01096c14(piVar14);
          }
          *piVar14 = 1;
          *(int **)(piVar14 + 2) = piVar14 + 5;
          piVar14[4] = 0;
          piVar14[5] = 0;
        }
        FUN_0121cbc8(piVar14 + 2,piVar13,0,0x7fffffff);
        break;
      case 6:
        if ((int)*plVar17 != 0x746f6870 || *(short *)((long)plVar17 + 4) != 0x736f)
        goto switchD_009aa6f0_caseD_7;
        puVar1 = param_3 + 3;
        if (*(int *)(param_3 + 2) != 2) {
          puVar1 = &DAT_0148bbd8;
        }
        if (*(int *)(puVar1 + 1) != 0) {
          piVar14 = (int *)*puVar1;
          piVar13 = piVar14 + (long)*(int *)(puVar1 + 1) * 6;
          do {
            plVar17 = (long *)(piVar14 + 2);
            if (*piVar14 != 3) {
              plVar17 = &DAT_0148bc00;
            }
            local_150 = "url";
            local_148 = CONCAT44(local_148._4_4_,3);
                    /* try { // try from 009aaa5c to 009aaa67 has its CatchHandler @ 009abe5c */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            if (piVar11[2] != 0) {
                    /* try { // try from 009abaec to 009abafb has its CatchHandler @ 009abdc8 */
              FUN_0121c350(auStack_d8,piVar11,0,0x7fffffff);
              local_150 = "?sz=300";
              local_148._0_4_ = 7;
                    /* try { // try from 009abb18 to 009abb23 has its CatchHandler @ 009abdc0 */
              FUN_0121d03c(auStack_d8,&local_150);
              local_188 = 0;
              local_184 = 0;
              local_190 = (int)&local_184;
              uStack_18c = (undefined2)((ulong)&local_184 >> 0x20);
              uStack_18a = (undefined2)((ulong)&local_184 >> 0x30);
              FUN_0121c688(&local_190,auStack_d8);
              local_150 = "avatar";
              local_148._0_4_ = 6;
                    /* try { // try from 009abb58 to 009abb63 has its CatchHandler @ 009abdb8 */
              FUN_0121c414(auStack_e8,&local_150);
              local_150 = "_URL";
              local_148 = CONCAT44(local_148._4_4_,4);
                    /* try { // try from 009abb70 to 009abb7b has its CatchHandler @ 009abdb0 */
              FUN_0121d03c(auStack_e8,&local_150);
              local_1a0 = local_1a0 & 0xffffff0000000000;
              local_1a8 = (long)&local_1a0 + 4U;
              FUN_0121c688(&local_1a8,auStack_e8);
                    /* try { // try from 009abb98 to 009abbc3 has its CatchHandler @ 009abdf8 */
              piVar14 = (int *)FUN_009018c4(param_1,&local_1a8);
              if (*piVar14 != 1) {
                if (*piVar14 - 1U < 3) {
                  FUN_01096c14(piVar14);
                }
                *piVar14 = 1;
                *(int **)(piVar14 + 2) = piVar14 + 5;
                piVar14[4] = 0;
                piVar14[5] = 0;
              }
              FUN_0121cd54(piVar14 + 2,&local_190,0,0x7fffffff);
              FUN_0121c4d4(&local_1a8);
              FUN_0121c4d4(auStack_e8);
              FUN_0121c4d4(&local_190);
              FUN_0121c4d4(auStack_d8);
              FUN_0108be20(&local_150);
              local_190 = 0x277e78;
              uStack_18c = 0;
              uStack_18a = 0;
              local_188 = 6;
                    /* try { // try from 009abc20 to 009abc2b has its CatchHandler @ 009abdac */
              FUN_0121c414(auStack_160,&local_190);
              local_190 = 0x2bd3a6;
              uStack_18c = 0;
              uStack_18a = 0;
              local_188 = 4;
                    /* try { // try from 009abc38 to 009abc43 has its CatchHandler @ 009abda4 */
              FUN_0121d03c(auStack_160,&local_190);
              local_1a0 = local_1a0 & 0xffffff0000000000;
              local_1a8 = (long)&local_1a0 + 4U;
              FUN_0121c688(&local_1a8,auStack_160);
                    /* try { // try from 009abc60 to 009abc6b has its CatchHandler @ 009abde0 */
              piVar14 = (int *)FUN_009018c4(param_1,&local_1a8);
              if (*piVar14 == 1) {
                piVar13 = *(int **)(piVar14 + 2);
                local_188 = piVar14[4];
              }
              else {
                if (*piVar14 - 1U < 3) {
                    /* try { // try from 009abcac to 009abcb3 has its CatchHandler @ 009abde0 */
                  FUN_01096c14(piVar14);
                }
                local_188 = 0;
                piVar13 = piVar14 + 5;
                *(int **)(piVar14 + 2) = piVar13;
                piVar14[4] = 0;
                piVar14[5] = 0;
                *piVar14 = 1;
              }
              piVar14 = &DAT_002bc31a;
              if (piVar13 != (int *)0x0) {
                piVar14 = piVar13;
              }
              local_190 = (int)piVar14;
              uStack_18c = (undefined2)((ulong)piVar14 >> 0x20);
              uStack_18a = (undefined2)((ulong)piVar14 >> 0x30);
              FUN_0108bf14(&local_150,&local_190);
              FUN_0121c4d4(&local_1a8);
              FUN_0121c4d4(auStack_160);
              FUN_0108d0a8(&local_1a8,&local_150);
                    /* try { // try from 009abd08 to 009abd17 has its CatchHandler @ 009abda0 */
              FUN_0070ea6c(&local_190,&local_1a8,1);
              iVar5 = local_190;
                    /* try { // try from 009abd1c to 009abd73 has its CatchHandler @ 009abe28 */
              piVar14 = (int *)FUN_0073a84c(param_1,&PTR_s_avatar_013cefb8);
              if (*piVar14 != 1) {
                if (*piVar14 - 1U < 3) {
                  FUN_01096c14(piVar14);
                }
                *piVar14 = 1;
                *(int **)(piVar14 + 2) = piVar14 + 5;
                piVar14[4] = 0;
                piVar14[5] = 0;
              }
              local_70 = iVar5 + -1;
              local_78 = (ulong)&local_190 | 4;
              FUN_0121cc9c(piVar14 + 2,&local_78);
              FUN_0108be68(&local_150);
              break;
            }
            piVar14 = piVar14 + 6;
          } while (piVar14 != piVar13);
        }
        break;
      default:
switchD_009aa6f0_caseD_7:
        if ((!bVar9) && (*(int *)(param_3 + 2) != 0)) {
                    /* try { // try from 009ab640 to 009ab653 has its CatchHandler @ 009abe54 */
          uVar6 = FUN_009abf20(param_1,&local_88);
          FUN_01096b64(uVar6,param_3 + 2);
        }
        break;
      case 8:
        if (*plVar17 == 0x617461646174656d) {
          plVar17 = param_3 + 3;
          if (*(int *)(param_3 + 2) != 3) {
            plVar17 = &DAT_0148bc00;
          }
          local_150 = "sources";
          local_148._0_4_ = 7;
                    /* try { // try from 009ab67c to 009ab687 has its CatchHandler @ 009abe38 */
          iVar5 = FUN_0070c664(plVar17,&local_150);
          piVar14 = &DAT_0148bbe8;
          if (iVar5 != (int)plVar17[1]) {
            piVar14 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
          }
          piVar13 = piVar14 + 2;
          if (*piVar14 != 2) {
            piVar13 = (int *)&DAT_0148bbd8;
          }
          plVar17 = (long *)(*(int **)piVar13 + 2);
          if (**(int **)piVar13 != 3) {
            plVar17 = &DAT_0148bc00;
          }
          local_150 = "updateTime";
          local_148 = CONCAT44(local_148._4_4_,10);
                    /* try { // try from 009ab6e0 to 009ab773 has its CatchHandler @ 009abe40 */
          iVar5 = FUN_0070c664(plVar17,&local_150);
          piVar14 = &DAT_0148bbe8;
          if (iVar5 != (int)plVar17[1]) {
            piVar14 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
          }
          piVar13 = piVar14 + 2;
          if (*piVar14 != 1) {
            piVar13 = (int *)&DAT_0148bc10;
          }
          piVar14 = (int *)FUN_0073a84c(param_1,&PTR_s_checksum_013cef28);
          if (*piVar14 != 1) {
            if (*piVar14 - 1U < 3) {
              FUN_01096c14(piVar14);
            }
            *piVar14 = 1;
            *(int **)(piVar14 + 2) = piVar14 + 5;
            piVar14[4] = 0;
            piVar14[5] = 0;
          }
          FUN_0121cbc8(piVar14 + 2,piVar13,0,0x7fffffff);
          local_150 = "id";
          local_148 = CONCAT44(local_148._4_4_,2);
                    /* try { // try from 009ab788 to 009ab7f7 has its CatchHandler @ 009abe3c */
          iVar5 = FUN_0070c664(plVar17,&local_150);
          piVar14 = &DAT_0148bbe8;
          if (iVar5 != (int)plVar17[1]) {
            piVar14 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
          }
          piVar13 = piVar14 + 2;
          if (*piVar14 != 1) {
            piVar13 = (int *)&DAT_0148bc10;
          }
          piVar14 = (int *)FUN_0073a84c(param_1,&PTR_s_contactId_013ceed8);
          if (*piVar14 != 1) {
            if (*piVar14 - 1U < 3) {
              FUN_01096c14(piVar14);
            }
            *piVar14 = 1;
            *(int **)(piVar14 + 2) = piVar14 + 5;
            piVar14[4] = 0;
            piVar14[5] = 0;
          }
                    /* try { // try from 009aa5d8 to 009aa5e7 has its CatchHandler @ 009abe3c */
          FUN_0121cbc8(piVar14 + 2,piVar13,0,0x7fffffff);
        }
        else {
          if (*plVar17 != 0x7961646874726962) goto switchD_009aa6f0_caseD_7;
          puVar1 = param_3 + 3;
          local_188 = 0;
          local_184 = 0;
          uStack_183 = 0;
          local_190 = 0;
          uStack_18c = 0;
          uStack_18a = 0;
          local_1a8 = local_1a8 & 0xffffffff00000000;
          if (*(int *)(param_3 + 2) != 1) {
            puVar1 = &DAT_0148bc10;
          }
          local_c0 = *(undefined4 *)(puVar1 + 1);
          local_c8 = &DAT_002bc31a;
          if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
            local_c8 = (undefined4 *)*puVar1;
          }
                    /* try { // try from 009aab30 to 009aab3f has its CatchHandler @ 009abe24 */
          uVar16 = FUN_01222818(&local_190,&local_1a8,&local_c8);
          if ((uVar16 & 1) != 0) {
                    /* try { // try from 009aab44 to 009aab53 has its CatchHandler @ 009abdcc */
            FUN_01221e44(&local_150,&local_190,2);
                    /* try { // try from 009aab54 to 009aab83 has its CatchHandler @ 009abdd0 */
            piVar14 = (int *)FUN_0073a84c(param_1,&PTR_s_birthday_013cf058);
            if (*piVar14 != 1) {
              if (*piVar14 - 1U < 3) {
                FUN_01096c14(piVar14);
              }
              *piVar14 = 1;
              *(int **)(piVar14 + 2) = piVar14 + 5;
              piVar14[4] = 0;
              piVar14[5] = 0;
            }
            FUN_0121cd54(piVar14 + 2,&local_150,0,0x7fffffff);
            FUN_0121c4d4(&local_150);
          }
        }
        break;
      case 9:
        if (*plVar17 != 0x6573736572646461 || (char)plVar17[1] != 's')
        goto switchD_009aa6f0_caseD_7;
        puVar1 = param_3 + 3;
        if (*(int *)(param_3 + 2) != 2) {
          puVar1 = &DAT_0148bbd8;
        }
        if (*(int *)(puVar1 + 1) != 0) {
          piVar14 = (int *)*puVar1;
          piVar13 = piVar14 + (long)*(int *)(puVar1 + 1) * 6;
          do {
            local_1a8 = 0;
            local_1a0 = 0;
            local_b8 = &DAT_0029b1fb;
            local_b0 = 3;
                    /* try { // try from 009aac28 to 009aac93 has its CatchHandler @ 009abedc */
            piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_contactAddresses_013cef08);
            if (*piVar7 == 2) {
              local_190 = piVar7[4];
            }
            else {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              local_190 = 0;
              piVar7[2] = 0;
              piVar7[3] = 0;
              piVar7[4] = 0;
              piVar7[5] = 0;
              *piVar7 = 2;
            }
            FUN_00652f40(&local_150,&local_b8,&local_190);
                    /* try { // try from 009aac94 to 009aacc3 has its CatchHandler @ 009abec4 */
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_addressId_013cf068);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cd54(piVar7 + 2,&local_150,0,0x7fffffff);
            FUN_0121c4d4(&local_150);
            plVar12 = (long *)(piVar14 + 2);
            plVar17 = plVar12;
            if (*piVar14 != 3) {
              plVar17 = &DAT_0148bc00;
            }
            local_150 = "streetAddress";
            local_148 = CONCAT44(local_148._4_4_,0xd);
                    /* try { // try from 009aad10 to 009aada3 has its CatchHandler @ 009abef0 */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_street_013cf078);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cbc8(piVar7 + 2,piVar11,0,0x7fffffff);
            plVar17 = plVar12;
            if (*piVar14 != 3) {
              plVar17 = &DAT_0148bc00;
            }
            local_150 = "city";
            local_148 = CONCAT44(local_148._4_4_,4);
                    /* try { // try from 009aadc4 to 009aae57 has its CatchHandler @ 009abeec */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_DAT_013cf088);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cbc8(piVar7 + 2,piVar11,0,0x7fffffff);
            plVar17 = plVar12;
            if (*piVar14 != 3) {
              plVar17 = &DAT_0148bc00;
            }
            local_150 = "country";
            local_148 = CONCAT44(local_148._4_4_,7);
                    /* try { // try from 009aae78 to 009aaf0b has its CatchHandler @ 009abee8 */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_country_013cf0b8);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cbc8(piVar7 + 2,piVar11,0,0x7fffffff);
            plVar17 = plVar12;
            if (*piVar14 != 3) {
              plVar17 = &DAT_0148bc00;
            }
            local_150 = "postalCode";
            local_148 = CONCAT44(local_148._4_4_,10);
                    /* try { // try from 009aaf2c to 009aafbf has its CatchHandler @ 009abee4 */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_DAT_013cf0a8);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cbc8(piVar7 + 2,piVar11,0,0x7fffffff);
            if (*piVar14 != 3) {
              plVar12 = &DAT_0148bc00;
            }
            local_150 = "type";
            local_148 = CONCAT44(local_148._4_4_,4);
                    /* try { // try from 009aafe0 to 009ab073 has its CatchHandler @ 009abee0 */
            iVar5 = FUN_0070c664(plVar12,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar12[1]) {
              piVar7 = (int *)(*plVar12 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_label_013cefa8);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cbc8(piVar7 + 2,piVar11,0,0x7fffffff);
                    /* try { // try from 009ab074 to 009ab0a3 has its CatchHandler @ 009abec0 */
            piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_contactAddresses_013cef08);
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
            local_148 = 0;
            uStack_140 = 0;
            local_150 = (char *)CONCAT44(local_150._4_4_,3);
            local_188 = (int)local_1a0;
            local_190 = (int)local_1a8;
            uStack_18c = (undefined2)(local_1a8 >> 0x20);
            uStack_18a = (undefined2)(local_1a8 >> 0x30);
                    /* try { // try from 009ab0cc to 009ab0d7 has its CatchHandler @ 009abeb4 */
            FUN_00676408(&local_148,&local_190);
            iVar5 = piVar7[4];
            if (iVar5 == piVar7[5]) {
                    /* try { // try from 009ab0ec to 009ab113 has its CatchHandler @ 009abea0 */
              FUN_008beac4(piVar7 + 2,(long)iVar5,0,&local_150);
            }
            else {
              puVar8 = (undefined4 *)(*(long *)(piVar7 + 2) + (long)iVar5 * 0x18);
              *puVar8 = 0;
              FUN_0073ae24(puVar8,&local_150);
              piVar7[4] = piVar7[4] + 1;
            }
                    /* try { // try from 009ab120 to 009ab127 has its CatchHandler @ 009abe9c */
            FUN_01096c14(&local_150);
            FUN_006772d4(&local_1a8);
            piVar14 = piVar14 + 6;
          } while (piVar14 != piVar13);
        }
        break;
      case 0xc:
        if (*plVar17 != 0x6d754e656e6f6870 || (int)plVar17[1] != 0x73726562)
        goto switchD_009aa6f0_caseD_7;
        puVar1 = param_3 + 3;
        if (*(int *)(param_3 + 2) != 2) {
          puVar1 = &DAT_0148bbd8;
        }
        if (*(int *)(puVar1 + 1) != 0) {
          piVar14 = (int *)*puVar1;
          piVar13 = piVar14 + (long)*(int *)(puVar1 + 1) * 6;
          do {
            plVar17 = (long *)(piVar14 + 2);
            local_1a0 = 0;
            local_1a8 = 0;
            if (*piVar14 != 3) {
              plVar17 = &DAT_0148bc00;
            }
            local_98 = &DAT_0029b1fb;
            local_90 = 3;
                    /* try { // try from 009ab1d0 to 009ab22f has its CatchHandler @ 009abed8 */
            piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
            if (*piVar7 == 2) {
              local_190 = piVar7[4];
            }
            else {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              local_190 = 0;
              piVar7[2] = 0;
              piVar7[3] = 0;
              piVar7[4] = 0;
              piVar7[5] = 0;
              *piVar7 = 2;
            }
            FUN_00652f40(&local_150,&local_98,&local_190);
                    /* try { // try from 009ab230 to 009ab25f has its CatchHandler @ 009abebc */
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_entryId_013cef38);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cd54(piVar7 + 2,&local_150,0,0x7fffffff);
            FUN_0121c4d4(&local_150);
                    /* try { // try from 009ab29c to 009ab2ef has its CatchHandler @ 009abf04 */
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_DAT_013cef48);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            local_150 = "tel";
            local_148._0_4_ = 3;
            FUN_0121cc9c(piVar7 + 2,&local_150);
            local_150 = "type";
            local_148 = CONCAT44(local_148._4_4_,4);
                    /* try { // try from 009ab304 to 009ab397 has its CatchHandler @ 009abefc */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_label_013cefa8);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cbc8(piVar7 + 2,piVar11,0,0x7fffffff);
            local_150 = "value";
            local_148 = CONCAT44(local_148._4_4_,5);
                    /* try { // try from 009ab3ac to 009ab43f has its CatchHandler @ 009abef8 */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_DAT_013cef58);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cbc8(piVar7 + 2,piVar11,0,0x7fffffff);
                    /* try { // try from 009ab440 to 009ab473 has its CatchHandler @ 009abf04 */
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
            local_148 = 0;
            uStack_140 = 0;
            local_150 = (char *)CONCAT44(local_150._4_4_,3);
            local_188 = (int)local_1a0;
            local_190 = (int)local_1a8;
            uStack_18c = (undefined2)(local_1a8 >> 0x20);
            uStack_18a = (undefined2)(local_1a8 >> 0x30);
                    /* try { // try from 009ab49c to 009ab4a7 has its CatchHandler @ 009abe98 */
            FUN_00676408(&local_148,&local_190);
            iVar5 = piVar7[4];
            if (iVar5 == piVar7[5]) {
                    /* try { // try from 009ab4bc to 009ab4e3 has its CatchHandler @ 009abe84 */
              FUN_008beac4(piVar7 + 2,(long)iVar5,0,&local_150);
            }
            else {
              puVar8 = (undefined4 *)(*(long *)(piVar7 + 2) + (long)iVar5 * 0x18);
              *puVar8 = 0;
              FUN_0073ae24(puVar8,&local_150);
              piVar7[4] = piVar7[4] + 1;
            }
                    /* try { // try from 009ab4f0 to 009ab4f7 has its CatchHandler @ 009abe80 */
            FUN_01096c14(&local_150);
            FUN_006772d4(&local_1a8);
            piVar14 = piVar14 + 6;
          } while (piVar14 != piVar13);
        }
        break;
      case 0xd:
        if (*plVar17 != 0x617a696e6167726f || *(long *)((long)plVar17 + 5) != 0x736e6f6974617a69)
        goto switchD_009aa6f0_caseD_7;
        puVar1 = param_3 + 3;
        if (*(int *)(param_3 + 2) != 2) {
          puVar1 = &DAT_0148bbd8;
        }
        if (*(int *)(puVar1 + 1) != 0) {
          piVar14 = (int *)*puVar1;
          piVar13 = piVar14 + (long)*(int *)(puVar1 + 1) * 6;
          do {
            plVar17 = (long *)(piVar14 + 2);
            if (*piVar14 != 3) {
              plVar17 = &DAT_0148bc00;
            }
            local_150 = "name";
            local_148 = CONCAT44(local_148._4_4_,4);
                    /* try { // try from 009ab59c to 009ab5a7 has its CatchHandler @ 009abe58 */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            if (piVar11[2] != 0) {
                    /* try { // try from 009abc88 to 009abc9f has its CatchHandler @ 009abe20 */
              uVar6 = FUN_0073a84c(param_1,&PTR_s_company_013cf028);
              FUN_01096b64(uVar6,piVar7);
              break;
            }
            piVar14 = piVar14 + 6;
          } while (piVar14 != piVar13);
        }
        break;
      case 0xe:
        if (*plVar17 != 0x6464416c69616d65 || *(long *)((long)plVar17 + 6) != 0x7365737365726464)
        goto switchD_009aa6f0_caseD_7;
        puVar1 = param_3 + 3;
        if (*(int *)(param_3 + 2) != 2) {
          puVar1 = &DAT_0148bbd8;
        }
        if (*(int *)(puVar1 + 1) != 0) {
          piVar14 = (int *)*puVar1;
          piVar13 = piVar14 + (long)*(int *)(puVar1 + 1) * 6;
          do {
            local_1a8 = 0;
            local_1a0 = 0;
            local_a8 = &DAT_0029b1fb;
            local_a0 = 3;
                    /* try { // try from 009ab840 to 009ab89f has its CatchHandler @ 009abed4 */
            piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_contactEntries_013ceef8);
            if (*piVar7 == 2) {
              local_190 = piVar7[4];
            }
            else {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              local_190 = 0;
              piVar7[2] = 0;
              piVar7[3] = 0;
              piVar7[4] = 0;
              piVar7[5] = 0;
              *piVar7 = 2;
            }
            FUN_00652f40(&local_150,&local_a8,&local_190);
                    /* try { // try from 009ab8a0 to 009ab8cf has its CatchHandler @ 009abeb8 */
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_entryId_013cef38);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cd54(piVar7 + 2,&local_150,0,0x7fffffff);
            FUN_0121c4d4(&local_150);
                    /* try { // try from 009ab90c to 009ab95f has its CatchHandler @ 009abf00 */
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_DAT_013cef48);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            local_150 = "email";
            local_148._0_4_ = 5;
            FUN_0121cc9c(piVar7 + 2,&local_150);
            plVar17 = (long *)(piVar14 + 2);
            if (*piVar14 != 3) {
              plVar17 = &DAT_0148bc00;
            }
            local_150 = "value";
            local_148 = CONCAT44(local_148._4_4_,5);
                    /* try { // try from 009ab988 to 009aba1b has its CatchHandler @ 009abef4 */
            iVar5 = FUN_0070c664(plVar17,&local_150);
            piVar7 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar17[1]) {
              piVar7 = (int *)(*plVar17 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar11 = piVar7 + 2;
            if (*piVar7 != 1) {
              piVar11 = (int *)&DAT_0148bc10;
            }
            piVar7 = (int *)FUN_0073a84c(&local_1a8,&PTR_DAT_013cef58);
            if (*piVar7 != 1) {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              *piVar7 = 1;
              *(int **)(piVar7 + 2) = piVar7 + 5;
              piVar7[4] = 0;
              piVar7[5] = 0;
            }
            FUN_0121cbc8(piVar7 + 2,piVar11,0,0x7fffffff);
                    /* try { // try from 009aba1c to 009aba4f has its CatchHandler @ 009abf00 */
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
            local_148 = 0;
            uStack_140 = 0;
            local_150 = (char *)CONCAT44(local_150._4_4_,3);
            local_188 = (int)local_1a0;
            local_190 = (int)local_1a8;
            uStack_18c = (undefined2)(local_1a8 >> 0x20);
            uStack_18a = (undefined2)(local_1a8 >> 0x30);
                    /* try { // try from 009aba78 to 009aba83 has its CatchHandler @ 009abe7c */
            FUN_00676408(&local_148,&local_190);
            iVar5 = piVar7[4];
            if (iVar5 == piVar7[5]) {
                    /* try { // try from 009aba98 to 009ababf has its CatchHandler @ 009abe68 */
              FUN_008beac4(piVar7 + 2,(long)iVar5,0,&local_150);
            }
            else {
              puVar8 = (undefined4 *)(*(long *)(piVar7 + 2) + (long)iVar5 * 0x18);
              *puVar8 = 0;
              FUN_0073ae24(puVar8,&local_150);
              piVar7[4] = piVar7[4] + 1;
            }
                    /* try { // try from 009abacc to 009abad3 has its CatchHandler @ 009abe64 */
            FUN_01096c14(&local_150);
            FUN_006772d4(&local_1a8);
            piVar14 = piVar14 + 6;
          } while (piVar14 != piVar13);
        }
      }
      param_3 = param_3 + 5;
    } while (param_3 != puVar10);
  }
  return;
}

