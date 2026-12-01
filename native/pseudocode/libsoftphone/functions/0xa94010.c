// rea decompile_all
// name: FUN_00a94010
// address: 0xa94010
// body: available
// range: 0xa94010-0xa947ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a94010(undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  undefined4 *__s1;
  long lVar1;
  undefined8 *puVar2;
  short *psVar3;
  undefined4 *puVar4;
  long *plVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  undefined1 local_244 [4];
  long *local_240;
  undefined1 auStack_238 [16];
  long local_228;
  undefined *local_220;
  undefined4 local_218;
  char *local_210;
  undefined8 uStack_208;
  long *local_1f8;
  undefined4 local_1f0;
  undefined4 *local_1e8;
  int local_1e0;
  long local_1d8;
  undefined1 *local_1d0;
  int local_1c8;
  undefined1 local_1c4 [4];
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined1 local_1a4 [4];
  undefined1 *local_1a0;
  undefined4 local_198;
  undefined1 local_194 [4];
  char *local_190;
  undefined8 uStack_188;
  undefined1 auStack_178 [16];
  long *local_168;
  int local_160 [4];
  char *local_150;
  undefined8 uStack_148;
  int local_138 [2];
  undefined4 *local_130;
  int local_128;
  undefined1 local_124 [4];
  undefined1 auStack_120 [16];
  int local_110 [2];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [24];
  char *local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  int local_78;
  
  if ((*(char *)(param_2[0x61] + 0x1e4) == '\0') || (param_2[0x7c] == 0)) {
    *param_1 = 0;
  }
  else {
    lVar15 = *param_3;
    uStack_88 = 10;
    local_90 = "dialAction";
    iVar9 = FUN_006b734c(lVar15 + 0x70,&local_90);
    puVar4 = &DAT_0145a300;
    if (iVar9 != *(int *)(lVar15 + 0x78)) {
      puVar4 = (undefined4 *)(*(long *)(lVar15 + 0x70) + (long)iVar9 * 0x28 + 0x10);
    }
    iVar9 = puVar4[4];
    __s1 = &DAT_002bc31a;
    if (*(undefined4 **)(puVar4 + 2) != (undefined4 *)0x0) {
      __s1 = *(undefined4 **)(puVar4 + 2);
    }
    puVar4 = &DAT_002bc31a;
    if (DAT_0145a0a0 != (undefined4 *)0x0) {
      puVar4 = DAT_0145a0a0;
    }
    if (iVar9 == DAT_0145a0a8) {
      if (iVar9 == 0) {
        bVar6 = true;
      }
      else {
        iVar9 = memcmp(__s1,puVar4,(long)iVar9);
        bVar6 = iVar9 == 0;
      }
    }
    else {
      bVar6 = false;
    }
    lVar15 = *(long *)(*param_3 + 0x80);
    FUN_00916b38(auStack_120);
                    /* try { // try from 00a94128 to 00a94137 has its CatchHandler @ 00a948a0 */
    FUN_00960418(local_110,auStack_120,*(undefined8 *)(param_2[7] + 0x6f0),0);
    FUN_0121c4d4(auStack_120);
    local_130 = (undefined4 *)local_124;
    local_138[0] = 0;
    local_128 = 0;
    uStack_148 = 8;
    local_150 = "smartUri";
    local_124[0] = 0;
                    /* try { // try from 00a9416c to 00a941b7 has its CatchHandler @ 00a948b4 */
    iVar9 = FUN_006b734c(lVar15 + 0xb8,&local_150);
    bVar7 = iVar9 != *(int *)(lVar15 + 0xc0);
    if (!bVar6 && bVar7) {
      uStack_188 = 8;
      local_190 = "smartUri";
                    /* try { // try from 00a941c4 to 00a9420b has its CatchHandler @ 00a94898 */
      iVar9 = FUN_006b734c(lVar15 + 0xb8,&local_190);
      bVar8 = iVar9 != *(int *)(lVar15 + 0xc0);
      lVar1 = 0;
      if (bVar8) {
        lVar1 = *(long *)(lVar15 + 0xb8) + (long)iVar9 * 0x28 + 0x10;
      }
      puVar2 = &DAT_0145a308;
      if (bVar8) {
        puVar2 = (undefined8 *)(lVar1 + 8);
      }
      FUN_0121c350(auStack_178,puVar2,0,0x7fffffff);
                    /* try { // try from 00a9420c to 00a9421b has its CatchHandler @ 00a94854 */
      FUN_010832b0(&local_168,auStack_178);
      local_138[0] = (int)local_168;
      FUN_0121cd54(&local_130,local_160,0,0x7fffffff);
      FUN_0121c4d4(local_160);
      FUN_0121c4d4(auStack_178);
    }
    else {
      local_138[0] = local_110[0];
      FUN_0121cbc8(&local_130,auStack_108,0,0x7fffffff);
    }
    if ((local_138[0] == 1) && (lVar15 = param_2[0x61], *(int *)(lVar15 + 0x820) == 3)) {
      psVar3 = (short *)&DAT_002bc31a;
      if (*(short **)(lVar15 + 0x818) != (short *)0x0) {
        psVar3 = *(short **)(lVar15 + 0x818);
      }
      if (*psVar3 == 0x6574 && (char)psVar3[1] == 'l') {
                    /* try { // try from 00a94298 to 00a942a7 has its CatchHandler @ 00a947e0 */
        FUN_0121c350(auStack_1c0,lVar15 + 0x818,0,0x7fffffff);
        local_78 = 1;
        local_80 = (undefined4 *)&DAT_002c6263;
                    /* try { // try from 00a942bc to 00a942c7 has its CatchHandler @ 00a947d4 */
        FUN_0121d03c(auStack_1c0,&local_80);
        local_1b0 = local_1a4;
        local_1a8 = 0;
        local_1a4[0] = 0;
        FUN_0121c688(&local_1b0,auStack_1c0);
        local_80 = &DAT_002bc31a;
        if (local_130 != (undefined4 *)0x0) {
          local_80 = local_130;
        }
        local_78 = local_128;
                    /* try { // try from 00a94300 to 00a9430b has its CatchHandler @ 00a947c0 */
        FUN_0121d03c(&local_1b0,&local_80);
        local_1a0 = local_194;
        local_198 = 0;
        local_194[0] = 0;
        FUN_0121c688(&local_1a0,&local_1b0);
                    /* try { // try from 00a9432c to 00a9433b has its CatchHandler @ 00a947b0 */
        FUN_010832b0(&local_168,&local_1a0);
        local_138[0] = (int)local_168;
        FUN_0121cd54(&local_130,local_160,0,0x7fffffff);
        FUN_0121c4d4(local_160);
        FUN_0121c4d4(&local_1a0);
        FUN_0121c4d4(&local_1b0);
        FUN_0121c4d4(auStack_1c0);
      }
    }
                    /* try { // try from 00a94384 to 00a94393 has its CatchHandler @ 00a94890 */
    (**(code **)(*param_2 + 0x90))(&local_80,param_2,local_138);
    local_1d0 = local_1c4;
    local_1c8 = 0;
    local_1c4[0] = 0;
    iVar10 = FUN_0121de88(&local_80,0x2c,0);
    iVar9 = FUN_0121de88(&local_80,0x3b,0);
    if (iVar10 <= iVar9) {
      iVar9 = iVar10;
    }
    if (iVar9 != 0x7fffffff) {
      puVar4 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        puVar4 = local_80;
      }
      local_160[0] = local_78 - iVar9;
      local_168 = (long *)((long)puVar4 + (long)iVar9);
                    /* try { // try from 00a94400 to 00a9440b has its CatchHandler @ 00a94850 */
      FUN_0121cc9c(&local_1d0,&local_168);
                    /* try { // try from 00a9440c to 00a94473 has its CatchHandler @ 00a948bc */
      FUN_0121cf68(&local_80,iVar9,0);
    }
    piVar12 = (int *)FUN_0073a84c(*param_3 + 0x10,&PTR_s_rewrittenTransportUri_013cf3e8);
    if (*piVar12 != 1) {
      if (*piVar12 - 1U < 3) {
        FUN_01096c14(piVar12);
      }
      *piVar12 = 1;
      *(int **)(piVar12 + 2) = piVar12 + 5;
      piVar12[4] = 0;
      piVar12[5] = 0;
    }
    FUN_0121cbc8(piVar12 + 2,&local_80,0,0x7fffffff);
    local_1e8 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_1e8 = local_80;
    }
    local_1e0 = local_78;
                    /* try { // try from 00a94490 to 00a9449b has its CatchHandler @ 00a9488c */
    FUN_00e812b4(&local_1d8,param_2[0x7c],&local_1e8);
    if ((local_1d8 == 0) || (*(int *)(local_1d8 + 0x28) == 0)) {
      *param_1 = 0;
    }
    else {
      if (bVar6) {
        local_1f8 = (long *)0x2ab06c;
        local_1f0 = 6;
                    /* try { // try from 00a944cc to 00a944e3 has its CatchHandler @ 00a94848 */
        uVar13 = FUN_00a14b18(local_1d8 + 0x60,&local_1f8);
        local_168 = (long *)&DAT_002bc31a;
        local_160[0] = 0;
        FUN_0121cc9c(uVar13,&local_168);
      }
      else if (!bVar6 && bVar7) {
        local_1f8 = (long *)0x28ac39;
        local_1f0 = 5;
                    /* try { // try from 00a94510 to 00a94527 has its CatchHandler @ 00a947ec */
        uVar13 = FUN_00a14b18(local_1d8 + 0x60,&local_1f8);
        local_168 = (long *)&DAT_002bc31a;
        local_160[0] = 0;
        FUN_0121cc9c(uVar13,&local_168);
        local_220 = &DAT_002aa829;
        uStack_208 = 5;
        local_210 = "smart";
        local_218 = 1;
                    /* try { // try from 00a94550 to 00a9455b has its CatchHandler @ 00a947ac */
        FUN_006b67d8(*param_3,&local_210,&local_220);
      }
      local_228 = local_1d8;
      local_1d8 = 0;
      lVar15 = param_2[0x7c];
                    /* try { // try from 00a9456c to 00a94573 has its CatchHandler @ 00a94838 */
      uVar11 = FUN_0092b108(param_4);
      local_240 = (long *)*param_3;
      if (local_240 != (long *)0x0) {
        *(int *)((long)local_240 + 0xa4) = *(int *)((long)local_240 + 0xa4) + 1;
      }
                    /* try { // try from 00a94590 to 00a9459b has its CatchHandler @ 00a94828 */
      FUN_0096b00c(auStack_238,&local_240);
                    /* try { // try from 00a945a0 to 00a945b7 has its CatchHandler @ 00a94818 */
      uVar13 = FUN_00e81278(&local_1f8,lVar15,&local_228,1,uVar11,auStack_238);
      local_244[0] = 0;
                    /* try { // try from 00a945c4 to 00a945d7 has its CatchHandler @ 00a947f0 */
      FUN_00a25a88(&local_168,uVar13,&local_1f8,param_3,*(undefined8 *)(param_2[7] + 0x6c0),
                   local_244);
      plVar5 = local_168;
      local_168 = (long *)0xffffffffffffffff;
      if (local_1f8 != (long *)0x0) {
        (**(code **)(*local_1f8 + 0x48))();
      }
      local_1f8 = (long *)0xffffffffffffffff;
      thunk_FUN_0122acec(auStack_238);
      plVar14 = local_240;
      if (local_240 != (long *)0x0) {
        if ((int)local_240[0x14] - 1U < 2) {
                    /* try { // try from 00a9461c to 00a94623 has its CatchHandler @ 00a947e8 */
          FUN_0096ea60(local_240);
        }
        iVar9 = *(int *)((long)plVar14 + 0xa4);
        iVar10 = iVar9 + -1;
        *(int *)((long)plVar14 + 0xa4) = iVar10;
        if (iVar10 == 0 || iVar9 < 1) {
          (**(code **)(*plVar14 + 8))(plVar14);
        }
      }
      FUN_0092a3d0(&local_228);
                    /* try { // try from 00a94654 to 00a946fb has its CatchHandler @ 00a94868 */
      piVar12 = (int *)FUN_0073a84c(*param_3 + 0x10,&PTR_s_sipisCall_013cf3f8);
      if (*piVar12 != 4) {
        if (*piVar12 - 1U < 3) {
          FUN_01096c14(piVar12);
        }
        *piVar12 = 4;
      }
      *(undefined1 *)(piVar12 + 2) = 1;
      iVar9 = (int)param_2[0x80];
      if (iVar9 == *(int *)((long)param_2 + 0x404)) {
        FUN_00a807b8(param_2 + 0x7f,(long)iVar9,0,param_3,1);
      }
      else {
        lVar15 = *param_3;
        *(long *)(param_2[0x7f] + (long)iVar9 * 8) = lVar15;
        if (lVar15 != 0) {
          *(int *)(lVar15 + 0xa4) = *(int *)(lVar15 + 0xa4) + 1;
        }
        *(int *)(param_2 + 0x80) = iVar9 + 1;
      }
      if (local_1c8 != 0) {
        FUN_00904140(plVar5,&local_1d0);
      }
                    /* try { // try from 00a94704 to 00a94723 has its CatchHandler @ 00a94860 */
      plVar14 = (long *)(**(code **)(*plVar5 + 0x220))(plVar5);
      if (plVar14 != (long *)0x0) {
        (**(code **)(*plVar14 + 0x10))(plVar14,param_2[0x61],plVar5 + 1);
      }
      *param_1 = plVar5;
    }
    FUN_0092a3d0(&local_1d8);
    FUN_0121c4d4(&local_1d0);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_130);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_e8);
    FUN_0121c4d4(auStack_f8);
    FUN_0121c4d4(auStack_108);
  }
  return;
}

