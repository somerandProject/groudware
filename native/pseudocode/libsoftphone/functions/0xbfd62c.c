// rea decompile_all
// name: FUN_00bfd62c
// address: 0xbfd62c
// body: available
// range: 0xbfd62c-0xbfdfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfd62c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  void *__s;
  size_t __n;
  undefined8 *puVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int *piVar15;
  long lVar16;
  undefined4 *puVar17;
  long lVar18;
  uint uVar19;
  int *local_1a0;
  long local_198;
  undefined8 local_190;
  undefined1 *local_188;
  undefined4 local_180;
  undefined1 local_17c [4];
  undefined8 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  int *local_160;
  long local_158;
  char *local_150;
  void *local_148;
  undefined8 local_140;
  undefined1 *local_138;
  undefined4 local_130;
  undefined1 local_12c [4];
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 local_11c [4];
  int *local_118;
  int local_110;
  undefined1 local_10c [4];
  undefined1 *local_108;
  int local_100;
  undefined1 local_fc [4];
  int *local_f8;
  long local_f0;
  undefined **local_e8;
  undefined4 local_e0 [6];
  undefined1 auStack_c8 [16];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98 [2];
  long local_88;
  uint local_80;
  
  FUN_0122c3b8(local_98);
  local_a0 = *(undefined4 *)(param_3 + 1);
  local_a8 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_a8 = (undefined4 *)*param_3;
  }
                    /* try { // try from 00bfd684 to 00bfd693 has its CatchHandler @ 00bfe07c */
  uVar7 = FUN_01229028(local_98,&local_a8,0);
  if ((uVar7 & 1) == 0) {
    *param_1 = 0;
  }
  else {
    local_b8 = 0;
    uStack_b0 = 0;
    local_e0[0] = 4;
    local_e8 = (undefined **)&DAT_002ae64e;
    local_148._0_4_ = 1;
    local_150 = "D";
                    /* try { // try from 00bfd6c4 to 00bfd6cf has its CatchHandler @ 00bfe058 */
    FUN_0121c414(&local_118,&local_150);
                    /* try { // try from 00bfd6d0 to 00bfd6df has its CatchHandler @ 00bfe048 */
    FUN_00a77e4c(&local_b8,&local_e8,&local_118);
    FUN_0121c4d4(&local_118);
    local_e8 = (undefined **)0x27f5c8;
    local_e0[0] = 0x1e;
    local_150 = "CARD";
    local_148 = (void *)CONCAT44(local_148._4_4_,4);
                    /* try { // try from 00bfd710 to 00bfd71b has its CatchHandler @ 00bfe044 */
    FUN_0121c414(&local_118,&local_150);
                    /* try { // try from 00bfd71c to 00bfd72b has its CatchHandler @ 00bfe040 */
    FUN_00a77e4c(&local_b8,&local_e8,&local_118);
    FUN_0121c4d4(&local_118);
                    /* try { // try from 00bfd734 to 00bfd73f has its CatchHandler @ 00bfe03c */
    FUN_0122a118(local_98,&local_b8);
    puVar14 = &DAT_002bc31a;
    if (local_98[0] != (undefined4 *)0x0) {
      puVar14 = local_98[0];
    }
    if (local_98[0][-1] == 0xd) {
      lVar16 = 0xc;
LAB_00bfd764:
      if (lVar16 != -1) goto code_r0x00bfd76c;
                    /* try { // try from 00bfd7b0 to 00bfd7b7 has its CatchHandler @ 00bfe008 */
      uVar8 = FUN_00bb85a4();
                    /* try { // try from 00bfd7b8 to 00bfd7c3 has its CatchHandler @ 00bfe004 */
      FUN_00b767c8(&local_e8,1);
                    /* try { // try from 00bfd7c4 to 00bfd7cf has its CatchHandler @ 00bfdffc */
      FUN_00b767e4(&local_e8,param_4);
                    /* try { // try from 00bfd7d0 to 00bfd7db has its CatchHandler @ 00bfdff4 */
      puVar9 = operator_new(0x20);
      puVar9[1] = 0;
      *puVar9 = 0;
      puVar9[3] = 0;
      puVar9[2] = 0;
      if (local_80 != 0) {
        uVar7 = 0;
        lVar16 = (long)&local_190 + 4;
        do {
          puVar12 = *(undefined8 **)(local_88 + uVar7 * 8);
          puVar17 = (undefined4 *)*puVar12;
          puVar14 = &DAT_002bc31a;
          if (puVar17 != (undefined4 *)0x0) {
            puVar14 = puVar17;
          }
          if (puVar17[-1] == 10) {
            lVar18 = 9;
            do {
              if (lVar18 == -1) {
                plVar1 = puVar12 + 2;
                local_110 = 0;
                local_10c[0] = 0;
                local_150 = "D:propstat";
                local_100 = 0;
                local_fc[0] = 0;
                local_f8 = (int *)0x0;
                local_f0 = 0;
                local_148 = (void *)CONCAT44(local_148._4_4_,10);
                    /* try { // try from 00bfd92c to 00bfd94f has its CatchHandler @ 00bfe08c */
                local_118 = (int *)local_10c;
                local_108 = local_fc;
                uVar5 = FUN_0122bc3c(plVar1,&local_150,0xffffffff);
                if (((int)uVar5 < 0) ||
                   (lVar18 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar18 == 0)) {
                  lVar18 = FUN_0122c33c();
                }
                local_150 = "D:prop";
                local_148 = (void *)CONCAT44(local_148._4_4_,6);
                    /* try { // try from 00bfd968 to 00bfd98b has its CatchHandler @ 00bfe088 */
                uVar5 = FUN_0122bc3c((long *)(lVar18 + 0x10),&local_150,0xffffffff);
                if (((int)uVar5 < 0) ||
                   (lVar18 = *(long *)(*(long *)(lVar18 + 0x10) + (ulong)uVar5 * 8), lVar18 == 0)) {
                  lVar18 = FUN_0122c33c();
                }
                local_150 = "CARD:address-data";
                local_148 = (void *)CONCAT44(local_148._4_4_,0x11);
                    /* try { // try from 00bfd9a4 to 00bfd9c7 has its CatchHandler @ 00bfe084 */
                uVar5 = FUN_0122bc3c((long *)(lVar18 + 0x10),&local_150,0xffffffff);
                if (((int)uVar5 < 0) ||
                   (lVar18 = *(long *)(*(long *)(lVar18 + 0x10) + (ulong)uVar5 * 8), lVar18 == 0)) {
                  lVar18 = FUN_0122c33c();
                }
                if (*(int *)(*(long *)(lVar18 + 8) + -4) != 0) {
                  local_150 = "D:href";
                  local_148 = (void *)CONCAT44(local_148._4_4_,6);
                    /* try { // try from 00bfd9ec to 00bfda33 has its CatchHandler @ 00bfe094 */
                  uVar5 = FUN_0122bc3c(plVar1,&local_150,0xffffffff);
                  if (((int)uVar5 < 0) ||
                     (lVar10 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar10 == 0)) {
                    lVar10 = FUN_0122c33c();
                  }
                  pcVar13 = *(char **)(lVar10 + 8);
                  local_150 = "";
                  if (pcVar13 != (char *)0x0) {
                    local_150 = pcVar13;
                  }
                  local_148._0_4_ = *(undefined4 *)(pcVar13 + -4);
                  FUN_0121cc9c(&local_108,&local_150);
                  local_150 = "D:propstat";
                  local_148 = (void *)CONCAT44(local_148._4_4_,10);
                    /* try { // try from 00bfda48 to 00bfda6b has its CatchHandler @ 00bfe068 */
                  uVar5 = FUN_0122bc3c(plVar1,&local_150,0xffffffff);
                  if (((int)uVar5 < 0) ||
                     (lVar10 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar10 == 0)) {
                    lVar10 = FUN_0122c33c();
                  }
                  local_150 = "D:prop";
                  local_148 = (void *)CONCAT44(local_148._4_4_,6);
                    /* try { // try from 00bfda84 to 00bfdaa7 has its CatchHandler @ 00bfe064 */
                  uVar5 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_150,0xffffffff);
                  if (((int)uVar5 < 0) ||
                     (lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar5 * 8), lVar10 == 0))
                  {
                    lVar10 = FUN_0122c33c();
                  }
                  local_150 = "D:getetag";
                  local_148 = (void *)CONCAT44(local_148._4_4_,9);
                    /* try { // try from 00bfdac0 to 00bfdb07 has its CatchHandler @ 00bfe090 */
                  uVar5 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_150,0xffffffff);
                  if (((int)uVar5 < 0) ||
                     (lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar5 * 8), lVar10 == 0))
                  {
                    lVar10 = FUN_0122c33c();
                  }
                  pcVar13 = *(char **)(lVar10 + 8);
                  local_150 = "";
                  if (pcVar13 != (char *)0x0) {
                    local_150 = pcVar13;
                  }
                  local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(pcVar13 + -4));
                  FUN_0121cc9c(&local_118,&local_150);
                  if ((local_110 != 0) && (local_100 != 0)) {
                    local_130 = 0;
                    local_12c[0] = 0;
                    local_120 = 0;
                    local_148 = (void *)0x0;
                    local_140 = 0;
                    local_11c[0] = 0;
                    local_150 = (char *)((ulong)local_150 & 0xffffffff00000000);
                    puVar14 = *(undefined4 **)(lVar18 + 8);
                    local_170 = &DAT_002bc31a;
                    if (puVar14 != (undefined4 *)0x0) {
                      local_170 = puVar14;
                    }
                    local_168 = puVar14[-1];
                    /* try { // try from 00bfdb5c to 00bfdb6b has its CatchHandler @ 00bfe028 */
                    local_138 = local_12c;
                    local_128 = local_11c;
                    FUN_00c03878(&local_160,&local_170,&local_150);
                    local_198 = local_f0;
                    local_1a0 = local_f8;
                    local_f0 = local_158;
                    local_f8 = local_160;
                    local_160 = (int *)0x0;
                    local_158 = 0;
                    FUN_006772d4(&local_1a0);
                    FUN_006772d4(&local_160);
                    /* try { // try from 00bfdba0 to 00bfdc13 has its CatchHandler @ 00bfe06c */
                    FUN_009b0298(&local_e8,uVar8,&local_f8);
                    iVar6 = local_110;
                    piVar15 = &DAT_002bc31a;
                    if (local_118 != (int *)0x0) {
                      piVar15 = local_118;
                    }
                    piVar11 = (int *)FUN_0073a84c(&local_f8,&PTR_s_checksum_013cef28);
                    if (*piVar11 != 1) {
                      if (*piVar11 - 1U < 3) {
                        FUN_01096c14(piVar11);
                      }
                      *piVar11 = 1;
                      *(int **)(piVar11 + 2) = piVar11 + 5;
                      piVar11[4] = 0;
                      piVar11[5] = 0;
                    }
                    local_198 = CONCAT44(local_198._4_4_,iVar6);
                    local_1a0 = piVar15;
                    FUN_0121cc9c(piVar11 + 2,&local_1a0);
                    local_1a0 = (int *)CONCAT44(local_1a0._4_4_,1);
                    local_190 = 0;
                    local_198 = lVar16;
                    /* try { // try from 00bfdc24 to 00bfdc33 has its CatchHandler @ 00bfe024 */
                    FUN_0121cbc8(&local_198,param_2,0,0x7fffffff);
                    /* try { // try from 00bfdc34 to 00bfdc47 has its CatchHandler @ 00bfe010 */
                    FUN_008bee48(&local_f8,&PTR_DAT_013ceec8,&local_1a0);
                    /* try { // try from 00bfdc48 to 00bfdc4f has its CatchHandler @ 00bfe00c */
                    FUN_01096c14(&local_1a0);
                    /* try { // try from 00bfdc50 to 00bfdc5f has its CatchHandler @ 00bfe060 */
                    iVar6 = FUN_0070c664(&local_f8,&PTR_s_contactId_013ceed8);
                    if (iVar6 == (int)local_f0) {
                      local_1a0 = (int *)((ulong)local_1a0 & 0xffffffff00000000);
                    /* try { // try from 00bfdc70 to 00bfdc83 has its CatchHandler @ 00bfdfe0 */
                      FUN_008bee48(&local_f8,&PTR_s_contactId_013ceed8,&local_1a0);
                    /* try { // try from 00bfdc84 to 00bfdc8b has its CatchHandler @ 00bfdfdc */
                      FUN_01096c14(&local_1a0);
                    /* try { // try from 00bfdc8c to 00bfdd0f has its CatchHandler @ 00bfe060 */
                      iVar6 = FUN_0070c664(&local_f8,&PTR_s_contactId_013ceed8);
                      piVar15 = (int *)0x0;
                      if (iVar6 != (int)local_f0) {
                        piVar15 = local_f8 + (long)iVar6 * 10 + 4;
                      }
                    }
                    else {
                      piVar15 = local_f8 + (long)iVar6 * 10 + 4;
                    }
                    if (*piVar15 != 1) {
                      if (*piVar15 - 1U < 3) {
                        FUN_01096c14(piVar15);
                      }
                      *piVar15 = 1;
                      *(int **)(piVar15 + 2) = piVar15 + 5;
                      piVar15[4] = 0;
                      piVar15[5] = 0;
                    }
                    FUN_0121c350(&local_160,piVar15 + 2,0,0x7fffffff);
                    if ((int)local_158 != 0) {
                      cVar2 = (char)*local_118;
                      if ((((cVar2 == '\'') || (cVar2 == '\"')) && (2 < local_110)) &&
                         (*(char *)((long)local_118 + (ulong)(local_110 - 1)) == cVar2)) {
                    /* try { // try from 00bfdd50 to 00bfdd5f has its CatchHandler @ 00bfdfac */
                        FUN_0121c350(&local_1a0,&local_118,1,local_110 + -2);
                        FUN_0121cd54(&local_118,&local_1a0,0,0x7fffffff);
                        FUN_0121c4d4(&local_1a0);
                      }
                    /* try { // try from 00bfdd7c to 00bfdd8b has its CatchHandler @ 00bfe02c */
                      iVar6 = FUN_0070c664(&local_f8,&PTR_s_avatar_013cefb8);
                      if (iVar6 == (int)local_f0) {
                        local_1a0 = (int *)((ulong)local_1a0 & 0xffffffff00000000);
                    /* try { // try from 00bfdd9c to 00bfddaf has its CatchHandler @ 00bfdfb8 */
                        FUN_008bee48(&local_f8,&PTR_s_avatar_013cefb8,&local_1a0);
                    /* try { // try from 00bfddb0 to 00bfddb7 has its CatchHandler @ 00bfdfb4 */
                        FUN_01096c14(&local_1a0);
                    /* try { // try from 00bfddb8 to 00bfddc7 has its CatchHandler @ 00bfe02c */
                        iVar6 = FUN_0070c664(&local_f8,&PTR_s_avatar_013cefb8);
                        piVar15 = (int *)0x0;
                        if (iVar6 != (int)local_f0) {
                          piVar15 = local_f8 + (long)iVar6 * 10 + 4;
                        }
                      }
                      else {
                        piVar15 = local_f8 + (long)iVar6 * 10 + 4;
                      }
                      if ((*piVar15 == 1) && (piVar15[4] != 0)) {
                        iVar6 = (int)local_150;
                        local_190 = local_190 & 0xffffff0000000000;
                        local_180 = 0;
                        local_1a0 = (int *)0x0;
                        local_17c[0] = 0;
                        local_178 = 0;
                        local_198 = lVar16;
                        local_188 = local_17c;
                        if ((int)local_150 != 0) {
                    /* try { // try from 00bfde3c to 00bfde97 has its CatchHandler @ 00bfdfcc */
                          local_1a0 = operator_new(0x28);
                          local_1a0[8] = 0;
                          *(undefined1 *)(local_1a0 + 9) = 0;
                          *(int **)(local_1a0 + 6) = local_1a0 + 9;
                          *local_1a0 = iVar6;
                          *(long *)(local_1a0 + 4) = local_140;
                          local_150 = (char *)((ulong)local_150 & 0xffffffff00000000);
                          *(void **)(local_1a0 + 2) = local_148;
                          local_148 = (void *)0x0;
                          local_140 = 0;
                          FUN_0121c688(local_1a0 + 6,&local_138);
                          FUN_0121cbc8(&local_198,&local_160,0,0x7fffffff);
                        }
                        FUN_0121c688(&local_188,&local_128);
                    /* try { // try from 00bfdea4 to 00bfdea7 has its CatchHandler @ 00bfdfb0 */
                        local_178 = FUN_012374b4();
                    /* try { // try from 00bfdeac to 00bfdebb has its CatchHandler @ 00bfdfcc */
                        FUN_00c00c3c(puVar9,&local_160,&local_1a0);
                        FUN_0121c4d4(&local_188);
                        FUN_0121c4d4(&local_198);
                        piVar15 = local_1a0;
                        if (local_1a0 != (int *)0x0) {
                          FUN_0121c4d4(local_1a0 + 6);
                          piVar15[4] = 0;
                          __s = *(void **)(piVar15 + 2);
                          if (piVar15[5] != 0) {
                            memset(__s,0,(long)piVar15[5]);
                            __s = *(void **)(piVar15 + 2);
                          }
                          if (__s != (void *)0x0) {
                            operator_delete__(__s);
                          }
                          operator_delete(piVar15);
                        }
                      }
                    /* try { // try from 00bfdf08 to 00bfdf13 has its CatchHandler @ 00bfe02c */
                      FUN_00c014e0(puVar9 + 2,&local_118);
                    }
                    FUN_0121c4d4(&local_160);
                    FUN_0121c4d4(&local_128);
                    FUN_0121c4d4(&local_138);
                    uVar5 = local_140._4_4_;
                    __n = (size_t)(int)local_140._4_4_;
                    local_140 = (ulong)local_140._4_4_ << 0x20;
                    if (uVar5 != 0) {
                      memset(local_148,0,__n);
                    }
                    if (local_148 != (void *)0x0) {
                      operator_delete__(local_148);
                    }
                  }
                }
                FUN_006772d4(&local_f8);
                FUN_0121c4d4(&local_108);
                FUN_0121c4d4(&local_118);
                break;
              }
              bVar3 = *(byte *)((long)puVar14 + lVar18);
              bVar4 = "D:response"[lVar18];
              lVar18 = lVar18 + -1;
              uVar5 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar5 = (uint)bVar3;
              }
              uVar19 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar19 = (uint)bVar4;
              }
            } while (uVar5 == uVar19);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != local_80);
      }
      *param_1 = puVar9;
      local_e8 = &PTR_LAB_013af890;
      FUN_006a1a48(auStack_c8);
      FUN_006a1a48(local_e0);
      goto LAB_00bfdf7c;
    }
LAB_00bfd7a0:
    *param_1 = 0;
LAB_00bfdf7c:
    FUN_008bf8bc(&local_b8);
  }
  FUN_0122c6f4(local_98);
  return;
code_r0x00bfd76c:
  bVar3 = *(byte *)((long)puVar14 + lVar16);
  bVar4 = "D:multistatus"[lVar16];
  lVar16 = lVar16 + -1;
  uVar5 = bVar3 | 0x20;
  if (0x19 < bVar3 - 0x41) {
    uVar5 = (uint)bVar3;
  }
  uVar19 = bVar4 | 0x20;
  if (0x19 < bVar4 - 0x41) {
    uVar19 = (uint)bVar4;
  }
  if (uVar5 != uVar19) goto LAB_00bfd7a0;
  goto LAB_00bfd764;
}

