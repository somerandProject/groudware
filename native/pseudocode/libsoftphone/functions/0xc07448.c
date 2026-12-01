// rea decompile_all
// name: FUN_00c07448
// address: 0xc07448
// body: available
// range: 0xc07448-0xc07c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c07448(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  undefined1 auStack_1b0 [16];
  int *local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_168 [16];
  undefined8 local_158;
  undefined1 *local_150;
  undefined8 uStack_148;
  int local_e8 [18];
  long local_a0;
  undefined8 local_98;
  int *local_90;
  int local_88;
  ulong local_78;
  int local_70;
  
  lVar7 = param_3[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((int)lVar7 != 0) {
    iVar3 = *(int *)(*param_3 + 4);
    uVar9 = 4;
    if (0x10 < iVar3) {
      uVar9 = 8;
    }
    uVar1 = 2;
    if (8 < iVar3) {
      uVar1 = uVar9;
    }
    if (*(int *)(param_2 + 0x110) != 0) {
      piVar11 = *(int **)(param_2 + 0x108);
      piVar8 = piVar11 + (long)*(int *)(param_2 + 0x110) * 6;
      do {
        piVar5 = piVar11 + 2;
        if (*piVar11 != 3) {
          piVar5 = (int *)&DAT_0148bc00;
        }
        local_158 = *(char **)piVar5;
        local_a0 = 0;
        local_98 = 0;
        local_150 = (undefined1 *)CONCAT44(local_150._4_4_,piVar5[2]);
                    /* try { // try from 00c07540 to 00c0754b has its CatchHandler @ 00c07d40 */
        FUN_0076ca50(&local_a0,&local_158);
        FUN_0108d52c(&local_158);
                    /* try { // try from 00c07554 to 00c07563 has its CatchHandler @ 00c07d78 */
        iVar4 = FUN_0070c664(&local_a0,&PTR_s_contactId_013ceed8);
        if (iVar4 == (int)local_98) {
          local_90 = (int *)((ulong)local_90 & 0xffffffff00000000);
                    /* try { // try from 00c07574 to 00c07587 has its CatchHandler @ 00c07ce0 */
          FUN_008bee48(&local_a0,&PTR_s_contactId_013ceed8,&local_90);
                    /* try { // try from 00c07588 to 00c0758f has its CatchHandler @ 00c07cdc */
          FUN_01096c14(&local_90);
                    /* try { // try from 00c07590 to 00c075f7 has its CatchHandler @ 00c07d78 */
          iVar4 = FUN_0070c664(&local_a0,&PTR_s_contactId_013ceed8);
          piVar5 = (int *)0x0;
          if (iVar4 != (int)local_98) {
            piVar5 = (int *)(local_a0 + (long)iVar4 * 0x28 + 0x10);
          }
        }
        else {
          piVar5 = (int *)(local_a0 + (long)iVar4 * 0x28 + 0x10);
        }
        if (*piVar5 == 1) {
          piVar10 = *(int **)(piVar5 + 2);
          local_88 = piVar5[4];
        }
        else {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          local_88 = 0;
          piVar10 = piVar5 + 5;
          *(int **)(piVar5 + 2) = piVar10;
          piVar5[4] = 0;
          piVar5[5] = 0;
          *piVar5 = 1;
        }
        local_90 = &DAT_002bc31a;
        if (piVar10 != (int *)0x0) {
          local_90 = piVar10;
        }
        FUN_01084f04(&local_158,&local_90);
        local_88 = *(undefined4 *)(param_2 + 0x100);
        local_90 = &DAT_002bc31a;
        if (*(int **)(param_2 + 0xf8) != (int *)0x0) {
          local_90 = *(int **)(param_2 + 0xf8);
        }
        FUN_01084f04(&local_158,&local_90);
        FUN_0108d694(&local_1a0,&local_158);
                    /* try { // try from 00c07660 to 00c0766f has its CatchHandler @ 00c07d30 */
        FUN_008bf970(local_e8,&local_1a0,1);
        uStack_198 = 0;
        local_1a0 = (int *)0x0;
        uStack_188 = 0;
        uStack_190 = 0;
        FUN_0108d610(&local_158);
        iVar4 = local_e8[0];
                    /* try { // try from 00c07684 to 00c076df has its CatchHandler @ 00c07d9c */
        piVar5 = (int *)FUN_0073a84c(&local_a0,&PTR_s_checksum_013cef28);
        if (*piVar5 != 1) {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          *piVar5 = 1;
          *(int **)(piVar5 + 2) = piVar5 + 5;
          piVar5[4] = 0;
          piVar5[5] = 0;
        }
        local_150 = (undefined1 *)CONCAT44(local_150._4_4_,iVar4 + -1);
        local_158 = (char *)((ulong)local_e8 | 4);
        FUN_0121cc9c(piVar5 + 2,&local_158);
        local_158 = (char *)CONCAT44(local_158._4_4_,1);
        uStack_148 = 0;
        local_150 = (undefined1 *)((long)&uStack_148 + 4);
                    /* try { // try from 00c076f0 to 00c076ff has its CatchHandler @ 00c07d2c */
        FUN_0121cbc8(&local_150,param_2 + 0xd0,0,0x7fffffff);
                    /* try { // try from 00c07700 to 00c07713 has its CatchHandler @ 00c07d18 */
        FUN_008bee48(&local_a0,&PTR_DAT_013ceec8,&local_158);
                    /* try { // try from 00c07714 to 00c0771b has its CatchHandler @ 00c07d14 */
        FUN_01096c14(&local_158);
        local_158 = "avatar";
                    /* try { // try from 00c0772c to 00c07737 has its CatchHandler @ 00c07d10 */
        local_150._0_4_ = 6;
        FUN_0121c414(auStack_168,&local_158);
        local_150 = (undefined1 *)CONCAT44(local_150._4_4_,4);
        local_158 = &DAT_002bd3a6;
                    /* try { // try from 00c07748 to 00c07753 has its CatchHandler @ 00c07d08 */
        FUN_0121d03c(auStack_168,&local_158);
        uStack_198 = uStack_198 & 0xffffff0000000000;
        local_1a0 = (int *)((long)&uStack_198 + 4U);
        FUN_0121c688(&local_1a0,auStack_168);
                    /* try { // try from 00c07770 to 00c0777b has its CatchHandler @ 00c07db8 */
        iVar4 = FUN_0070c664(&local_a0,&PTR_s_avatar_013cefb8);
        if (iVar4 == (int)local_98) {
          local_158 = (char *)((ulong)local_158 & 0xffffffff00000000);
                    /* try { // try from 00c0778c to 00c0779b has its CatchHandler @ 00c07cc8 */
          FUN_008bee48(&local_a0,&PTR_s_avatar_013cefb8,&local_158);
                    /* try { // try from 00c0779c to 00c077a3 has its CatchHandler @ 00c07cc4 */
          FUN_01096c14(&local_158);
                    /* try { // try from 00c077a4 to 00c077eb has its CatchHandler @ 00c07db8 */
          iVar4 = FUN_0070c664(&local_a0,&PTR_s_avatar_013cefb8);
          lVar7 = 0;
          if (iVar4 != (int)local_98) {
            lVar7 = local_a0 + (long)iVar4 * 0x28 + 0x10;
          }
        }
        else {
          lVar7 = local_a0 + (long)iVar4 * 0x28 + 0x10;
        }
        FUN_00949094(&local_a0,&local_1a0,lVar7);
        FUN_0121c4d4(&local_1a0);
        FUN_0121c4d4(auStack_168);
        FUN_0108be20(&local_158);
                    /* try { // try from 00c07804 to 00c0780f has its CatchHandler @ 00c07d74 */
        iVar4 = FUN_0070c664(&local_a0,&PTR_s_avatar_013cefb8);
        if (iVar4 == (int)local_98) {
          local_1a0 = (int *)((ulong)local_1a0 & 0xffffffff00000000);
                    /* try { // try from 00c07820 to 00c0782f has its CatchHandler @ 00c07cb0 */
          FUN_008bee48(&local_a0,&PTR_s_avatar_013cefb8,&local_1a0);
                    /* try { // try from 00c07830 to 00c07837 has its CatchHandler @ 00c07cac */
          FUN_01096c14(&local_1a0);
                    /* try { // try from 00c07838 to 00c0789b has its CatchHandler @ 00c07d74 */
          iVar4 = FUN_0070c664(&local_a0,&PTR_s_avatar_013cefb8);
          piVar5 = (int *)0x0;
          if (iVar4 != (int)local_98) {
            piVar5 = (int *)(local_a0 + (long)iVar4 * 0x28 + 0x10);
          }
        }
        else {
          piVar5 = (int *)(local_a0 + (long)iVar4 * 0x28 + 0x10);
        }
        if (*piVar5 == 1) {
          piVar10 = *(int **)(piVar5 + 2);
          iVar4 = piVar5[4];
        }
        else {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          iVar4 = 0;
          piVar10 = piVar5 + 5;
          *(int **)(piVar5 + 2) = piVar10;
          piVar5[4] = 0;
          piVar5[5] = 0;
          *piVar5 = 1;
        }
        local_1a0 = &DAT_002bc31a;
        if (piVar10 != (int *)0x0) {
          local_1a0 = piVar10;
        }
        uStack_198 = CONCAT44(uStack_198._4_4_,iVar4);
        FUN_0108bf14(&local_158,&local_1a0);
        FUN_0108d0a8(&local_90,&local_158);
                    /* try { // try from 00c078e0 to 00c078ef has its CatchHandler @ 00c07d04 */
        FUN_0070ea6c(&local_1a0,&local_90,1);
        iVar4 = (int)local_1a0;
                    /* try { // try from 00c078f4 to 00c0794b has its CatchHandler @ 00c07d8c */
        piVar5 = (int *)FUN_0073a84c(&local_a0,&PTR_s_avatar_013cefb8);
        if (*piVar5 != 1) {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          *piVar5 = 1;
          *(int **)(piVar5 + 2) = piVar5 + 5;
          piVar5[4] = 0;
          piVar5[5] = 0;
        }
        local_70 = iVar4 + -1;
        local_78 = (ulong)&local_1a0 | 4;
        FUN_0121cc9c(piVar5 + 2,&local_78);
        FUN_0108be68(&local_158);
        local_158 = "largeAvatar";
                    /* try { // try from 00c07964 to 00c0796f has its CatchHandler @ 00c07d00 */
        local_150._0_4_ = 0xb;
        FUN_0121c414(auStack_1b0,&local_158);
        local_150 = (undefined1 *)CONCAT44(local_150._4_4_,4);
        local_158 = &DAT_002bd3a6;
                    /* try { // try from 00c07980 to 00c0798b has its CatchHandler @ 00c07cf8 */
        FUN_0121d03c(auStack_1b0,&local_158);
        uStack_198 = uStack_198 & 0xffffff0000000000;
        local_1a0 = (int *)((long)&uStack_198 + 4U);
        FUN_0121c688(&local_1a0,auStack_1b0);
                    /* try { // try from 00c079a8 to 00c079b3 has its CatchHandler @ 00c07da0 */
        iVar4 = FUN_0070c664(&local_a0,&PTR_s_largeAvatar_013cefc8);
        if (iVar4 == (int)local_98) {
          local_158 = (char *)((ulong)local_158 & 0xffffffff00000000);
                    /* try { // try from 00c079c4 to 00c079d3 has its CatchHandler @ 00c07c98 */
          FUN_008bee48(&local_a0,&PTR_s_largeAvatar_013cefc8,&local_158);
                    /* try { // try from 00c079d4 to 00c079db has its CatchHandler @ 00c07c94 */
          FUN_01096c14(&local_158);
                    /* try { // try from 00c079dc to 00c07a23 has its CatchHandler @ 00c07da0 */
          iVar4 = FUN_0070c664(&local_a0,&PTR_s_largeAvatar_013cefc8);
          lVar7 = 0;
          if (iVar4 != (int)local_98) {
            lVar7 = local_a0 + (long)iVar4 * 0x28 + 0x10;
          }
        }
        else {
          lVar7 = local_a0 + (long)iVar4 * 0x28 + 0x10;
        }
        FUN_00949094(&local_a0,&local_1a0,lVar7);
        FUN_0121c4d4(&local_1a0);
        FUN_0121c4d4(auStack_1b0);
        FUN_0108be20(&local_158);
                    /* try { // try from 00c07a3c to 00c07a47 has its CatchHandler @ 00c07d70 */
        iVar4 = FUN_0070c664(&local_a0,&PTR_s_largeAvatar_013cefc8);
        if (iVar4 == (int)local_98) {
          local_1a0 = (int *)((ulong)local_1a0 & 0xffffffff00000000);
                    /* try { // try from 00c07a58 to 00c07a67 has its CatchHandler @ 00c07c80 */
          FUN_008bee48(&local_a0,&PTR_s_largeAvatar_013cefc8,&local_1a0);
                    /* try { // try from 00c07a68 to 00c07a6f has its CatchHandler @ 00c07c7c */
          FUN_01096c14(&local_1a0);
                    /* try { // try from 00c07a70 to 00c07ad3 has its CatchHandler @ 00c07d70 */
          iVar4 = FUN_0070c664(&local_a0,&PTR_s_largeAvatar_013cefc8);
          piVar5 = (int *)0x0;
          if (iVar4 != (int)local_98) {
            piVar5 = (int *)(local_a0 + (long)iVar4 * 0x28 + 0x10);
          }
        }
        else {
          piVar5 = (int *)(local_a0 + (long)iVar4 * 0x28 + 0x10);
        }
        if (*piVar5 == 1) {
          piVar10 = *(int **)(piVar5 + 2);
          iVar4 = piVar5[4];
        }
        else {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          iVar4 = 0;
          piVar10 = piVar5 + 5;
          *(int **)(piVar5 + 2) = piVar10;
          piVar5[4] = 0;
          piVar5[5] = 0;
          *piVar5 = 1;
        }
        local_1a0 = &DAT_002bc31a;
        if (piVar10 != (int *)0x0) {
          local_1a0 = piVar10;
        }
        uStack_198 = CONCAT44(uStack_198._4_4_,iVar4);
        FUN_0108bf14(&local_158,&local_1a0);
        FUN_0108d0a8(&local_90,&local_158);
                    /* try { // try from 00c07b18 to 00c07b27 has its CatchHandler @ 00c07cf4 */
        FUN_0070ea6c(&local_1a0,&local_90,1);
        iVar4 = (int)local_1a0;
                    /* try { // try from 00c07b2c to 00c07b83 has its CatchHandler @ 00c07d88 */
        piVar5 = (int *)FUN_0073a84c(&local_a0,&PTR_s_largeAvatar_013cefc8);
        if (*piVar5 != 1) {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          *piVar5 = 1;
          *(int **)(piVar5 + 2) = piVar5 + 5;
          piVar5[4] = 0;
          piVar5[5] = 0;
        }
        local_70 = iVar4 + -1;
        local_78 = (ulong)&local_1a0 | 4;
        FUN_0121cc9c(piVar5 + 2,&local_78);
        FUN_0108be68(&local_158);
                    /* try { // try from 00c07b8c to 00c07c2b has its CatchHandler @ 00c07dd0 */
        iVar4 = FUN_0070c664(&local_a0,&PTR_s_checksum_013cef28);
        uVar12 = 0;
        uVar9 = 0;
        piVar5 = &DAT_0148bbe8;
        if (iVar4 != (int)local_98) {
          piVar5 = (int *)(local_a0 + (long)iVar4 * 0x28 + 0x10);
        }
        plVar2 = (long *)(piVar5 + 2);
        if (*piVar5 != 1) {
          plVar2 = &DAT_0148bc10;
        }
        do {
          FUN_009ad678(&local_1a0,*(undefined1 *)(*plVar2 + uVar12),0x10);
          uVar12 = uVar12 + 1;
          uVar9 = (uint)(byte)local_1a0 | uVar9 << 4;
        } while (uVar1 != uVar12);
        local_158 = (char *)CONCAT44(iVar3,uVar9 >> (ulong)(uVar1 * 4 - iVar3 & 0x1f));
        uVar6 = FUN_009a8d40(param_1,&local_158);
        FUN_009a8f44(uVar6,&local_a0);
        FUN_006772d4(&local_a0);
        piVar11 = piVar11 + 6;
      } while (piVar11 != piVar8);
    }
                    /* try { // try from 00c07c48 to 00c07c53 has its CatchHandler @ 00c07c74 */
    FUN_009b0e80(param_1,0);
  }
  return;
}

