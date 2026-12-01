// rea decompile_all
// name: FUN_00ddc15c
// address: 0xddc15c
// body: available
// range: 0xddc15c-0xddccb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddc15c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  char *pcVar15;
  short *psVar16;
  void *pvVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined8 *puVar20;
  void *pvVar21;
  undefined *local_1c0;
  undefined4 local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  long *local_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [8];
  char *local_150;
  char *local_148;
  undefined4 local_140;
  void *local_138;
  void *local_130;
  undefined *local_128;
  undefined4 local_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  uint local_f8 [4];
  undefined1 auStack_e8 [16];
  long *local_d8;
  undefined8 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  void *local_b8;
  void *local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  void *local_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 local_58;
  
  uVar4 = *(uint *)((long)param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0xd7) - uVar4) + 0x80;
  iVar19 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar19;
  if (iVar1 <= 0x80 - iVar19) {
    iVar2 = iVar1;
  }
  uVar13 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0xd7) + 1, *(int *)(param_1 + 0xd7) = iVar1, iVar1 == 0x80)) {
    uVar13 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar13) {
      uVar4 = uVar13;
    }
    iVar19 = uVar13 - (uVar4 & 0xffffff80);
  }
  param_1[(long)iVar19 + 0xd8] = "dialogResponseHandler";
  *(uint *)((long)param_1 + 0x6bc) = uVar13 + 1;
  FUN_00e11d10(*param_1,param_1 + 0xbb,*param_4);
  local_70 = "Headers";
  local_68 = 7;
  uVar5 = FUN_0081a9b4(*param_4 + 0x10,&local_70);
  FUN_00dd4f30(param_1,uVar5);
  lVar11 = *param_4;
  if ((param_1[0x41] != 0) && (*(long *)(param_1[0x41] + 8) != 0)) {
    FUN_00de1c38();
    lVar11 = *param_4;
  }
  local_80 = &DAT_002984e6;
  local_78 = 4;
  lVar11 = FUN_008ad5b4(lVar11 + 0x20,&local_80);
  pcVar15 = *(char **)(lVar11 + 8);
  local_60 = "";
  if (pcVar15 != (char *)0x0) {
    local_60 = pcVar15;
  }
  local_58._0_4_ = *(undefined4 *)(pcVar15 + -4);
  FUN_0121cc9c(param_1 + 0x37,&local_60);
  local_88 = 6;
  local_90 = "phrase";
  lVar6 = FUN_008ad5b4(*param_4 + 0x20,&local_90);
  pcVar15 = *(char **)(lVar6 + 8);
  local_60 = "";
  if (pcVar15 != (char *)0x0) {
    local_60 = pcVar15;
  }
  local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)(pcVar15 + -4));
  FUN_0121cc9c(param_1 + 0x39,&local_60);
  psVar16 = *(short **)(lVar11 + 8);
  if ((char)*psVar16 == '1') {
    if (*(int *)(psVar16 + -2) != 3) {
      return;
    }
    if ((*psVar16 != 0x3831 || (char)psVar16[1] != '0') &&
       (*psVar16 != 0x3831 || (char)psVar16[1] != '3')) {
      return;
    }
    if (*(int *)(param_1 + 0x56) == 1) {
      FUN_00ddcdcc(param_1,param_1 + 99,*param_4);
    }
    if (*(int *)(param_1 + 0x20) == 1) {
      FUN_0109f05c(param_1 + 0x2d);
      return;
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      FUN_00dd7830(param_1,1);
      return;
    }
    return;
  }
  plVar7 = (long *)param_1[0xba];
  param_1[0xba] = 0;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  psVar16 = *(short **)(lVar11 + 8);
  cVar3 = (char)*psVar16;
  if (cVar3 == '2') {
    FUN_00e34fb4(&local_98,*param_2,*param_3,*param_4);
    local_a8 = &DAT_0029a3d5;
    local_a0 = 4;
                    /* try { // try from 00ddc3e8 to 00ddc413 has its CatchHandler @ 00ddcdb4 */
    lVar11 = FUN_0081a9b4(*param_4 + 0x10,&local_a8);
    if (((*(int *)(*(long *)(lVar11 + 8) + -4) == 0) && (param_1[99] != 0)) ||
       (uVar8 = FUN_00ddcdcc(param_1,param_1 + 99,*param_4), (uVar8 & 1) != 0)) {
      puVar12 = (undefined8 *)*param_2;
      *param_2 = 0;
      puVar20 = (undefined8 *)param_1[0xb9];
      param_1[0xb9] = puVar12;
      if ((puVar20 != puVar12) && (puVar20 != (undefined8 *)0x0)) {
        FUN_00e34318(puVar20);
        operator_delete(puVar20);
        puVar12 = (undefined8 *)param_1[0xb9];
      }
                    /* try { // try from 00ddc44c to 00ddc453 has its CatchHandler @ 00ddcdb0 */
      FUN_00e17e68(&local_60,*puVar12);
      FUN_0121cd54(param_1 + 0xd2,&local_60,0,0x7fffffff);
      FUN_0121c4d4(&local_60);
                    /* try { // try from 00ddc474 to 00ddc557 has its CatchHandler @ 00ddcdb8 */
      FUN_00dd5230(param_1[0xb9],"/builds/master/acrobits/siplib/src/Sip_Call.cpp",0x7010000002f,
                   param_1,&LAB_00dd5360,0);
      pvVar17 = local_98;
      if (*(int *)(param_1 + 0x56) == 1) {
        *(undefined4 *)(param_1 + 0x56) = 0;
        FUN_00dd7830(param_1,2);
        if ((param_1[0x41] != 0) && (lVar11 = *(long *)(param_1[0x41] + 8), lVar11 != 0)) {
          uVar4 = *(uint *)(lVar11 + 0x6bc);
          iVar1 = (*(int *)(lVar11 + 0x6b8) - uVar4) + 0x80;
          iVar19 = (int)uVar4 % 0x80;
          iVar2 = 0x80 - iVar19;
          if (iVar1 <= 0x80 - iVar19) {
            iVar2 = iVar1;
          }
          uVar13 = uVar4;
          if ((iVar2 == 0) &&
             (iVar1 = *(int *)(lVar11 + 0x6b8) + 1, *(int *)(lVar11 + 0x6b8) = iVar1, iVar1 == 0x80)
             ) {
            uVar13 = uVar4 - 0x80;
            *(undefined4 *)(lVar11 + 0x6b8) = 0;
            uVar4 = uVar4 - 1;
            if (-1 < (int)uVar13) {
              uVar4 = uVar13;
            }
            iVar19 = uVar13 - (uVar4 & 0xffffff80);
          }
          *(char **)(lVar11 + (long)iVar19 * 8 + 0x6c0) = "terminate";
          *(uint *)(lVar11 + 0x6bc) = uVar13 + 1;
          if (*(int *)(lVar11 + 0x100) == 2) {
            FUN_00dd7830(lVar11,3);
          }
        }
        local_b8 = local_98;
        uVar5 = param_1[0xb9];
        local_b0 = (void *)*param_4;
        *param_4 = 0;
        local_98 = (void *)0x0;
                    /* try { // try from 00ddc570 to 00ddc57b has its CatchHandler @ 00ddcd98 */
        FUN_00e35098(uVar5,&local_b0,&local_b8);
        pvVar17 = local_b8;
        if (local_b8 != (void *)0x0) {
          FUN_0122c6f4(local_b8);
          operator_delete(pvVar17);
        }
        pvVar17 = local_b0;
        local_b8 = (void *)0xffffffffffffffff;
        if (local_b0 != (void *)0x0) {
          FUN_0122c6f4(local_b0);
          operator_delete(pvVar17);
        }
        local_b0 = (void *)0xffffffffffffffff;
        pvVar17 = local_98;
      }
      else {
        local_98 = (void *)0x0;
        pvVar21 = (void *)param_1[0x60];
        param_1[0x60] = pvVar17;
        if ((pvVar21 != pvVar17) && (pvVar21 != (void *)0x0)) {
          FUN_0122c6f4(pvVar21);
          operator_delete(pvVar21);
        }
        pvVar17 = (void *)*param_4;
        *param_4 = 0;
        pvVar21 = (void *)param_1[0x5f];
        param_1[0x5f] = pvVar17;
        if ((pvVar21 != pvVar17) && (pvVar21 != (void *)0x0)) {
          FUN_0122c6f4(pvVar21);
          operator_delete(pvVar21);
        }
        pvVar17 = (void *)param_1[99];
        param_1[99] = 0;
        pvVar21 = (void *)param_1[0x62];
        param_1[0x62] = pvVar17;
        if ((pvVar21 != pvVar17) && (pvVar21 != (void *)0x0)) {
          FUN_00d2e524((long)pvVar21 + 0x30);
          FUN_0122c6f4(pvVar21);
          operator_delete(pvVar21);
        }
                    /* try { // try from 00ddc8e0 to 00ddc8e3 has its CatchHandler @ 00ddcdb8 */
        FUN_0109f05c(param_1 + 100);
        pvVar17 = local_98;
      }
    }
    else {
      local_c8 = &DAT_0029a3d5;
      local_c0 = 4;
                    /* try { // try from 00ddc950 to 00ddc957 has its CatchHandler @ 00ddcd80 */
      lVar11 = FUN_0081a9b4(*param_4 + 0x10,&local_c8);
                    /* try { // try from 00ddc95c to 00ddc963 has its CatchHandler @ 00ddcd7c */
      uVar5 = FUN_01108114(1);
      local_d8 = (long *)0x29196a;
      local_d0 = 0x7290000002f;
      iVar1 = *(int *)(*(long *)(lVar11 + 8) + -4);
      if (iVar1 == 0) {
        uVar14 = 0x21;
        local_60 = "Their answer is missing SDP body.";
      }
      else {
        local_58 = CONCAT44(local_58._4_4_,0x2b);
        local_60 = "Their answer contains ill-formed SDP body:\n";
                    /* try { // try from 00ddc9a0 to 00ddc9ab has its CatchHandler @ 00ddcd2c */
        FUN_0121c414(local_f8,&local_60);
        puVar18 = *(undefined4 **)(lVar11 + 8);
        local_108 = &DAT_002bc31a;
        if (puVar18 != (undefined4 *)0x0) {
          local_108 = puVar18;
        }
        local_100 = puVar18[-1];
                    /* try { // try from 00ddc9c4 to 00ddc9cf has its CatchHandler @ 00ddcd24 */
        uVar9 = FUN_0121d03c(local_f8,&local_108);
        local_118 = &DAT_00273027;
        local_110 = 2;
        local_128 = &DAT_002ad897;
        local_120 = 1;
                    /* try { // try from 00ddc9f8 to 00ddca03 has its CatchHandler @ 00ddcd1c */
        puVar12 = (undefined8 *)FUN_0121d5e4(uVar9,&local_118,&local_128);
        uVar14 = *(undefined4 *)(puVar12 + 1);
        local_60 = "";
        if ((char *)*puVar12 != (char *)0x0) {
          local_60 = (char *)*puVar12;
        }
      }
      local_58 = CONCAT44(local_58._4_4_,uVar14);
                    /* try { // try from 00ddcb30 to 00ddcb3b has its CatchHandler @ 00ddcd68 */
      FUN_0121c414(auStack_e8,&local_60);
                    /* try { // try from 00ddcb3c to 00ddcb53 has its CatchHandler @ 00ddcd54 */
      FUN_00dd7ce0(param_1,1,uVar5,&local_d8,auStack_e8);
      FUN_0121c4d4(auStack_e8);
      if (iVar1 != 0) {
        FUN_0121c4d4(local_f8);
      }
      local_138 = local_98;
      uVar5 = *param_2;
      local_130 = (void *)*param_4;
      *param_4 = 0;
      local_98 = (void *)0x0;
                    /* try { // try from 00ddcb80 to 00ddcb8b has its CatchHandler @ 00ddcd3c */
      FUN_00e35098(uVar5,&local_130,&local_138);
      pvVar17 = local_138;
      if (local_138 != (void *)0x0) {
        FUN_0122c6f4(local_138);
        operator_delete(pvVar17);
      }
      pvVar17 = local_130;
      local_138 = (void *)0xffffffffffffffff;
      if (local_130 != (void *)0x0) {
        FUN_0122c6f4(local_130);
        operator_delete(pvVar17);
      }
      local_130 = (void *)0xffffffffffffffff;
      pvVar17 = local_98;
    }
    if (pvVar17 == (void *)0x0) {
      return;
    }
    local_98 = pvVar17;
    FUN_0122c6f4(pvVar17);
    operator_delete(pvVar17);
    return;
  }
  if (*(int *)(psVar16 + -2) == 3) {
    if (*psVar16 == 0x3833 && (char)psVar16[1] == '0') {
      FUN_00dd7830(param_1,6);
      return;
    }
    if (cVar3 == '3') goto LAB_00ddc69c;
    local_f8[0] = 0;
    if (((*psVar16 == 0x3035 && (char)psVar16[1] == '0') &&
        (uVar8 = FUN_00e21c70(local_f8,*param_4), (uVar8 & 1) != 0)) && (local_f8[0] < 0x1f)) {
      FUN_00dddf54(&local_170,"/builds/master/acrobits/siplib/src/Sip_Call.cpp",0x7680000002f,
                   param_1,FUN_00dd32d0,0);
                    /* try { // try from 00ddc668 to 00ddc673 has its CatchHandler @ 00ddccb8 */
      FUN_0109ed60(param_1 + 0xd5,&local_170,local_f8[0] * 1000);
      if (local_170 == (long *)0x0) {
        return;
      }
      (**(code **)(*local_170 + 8))();
      return;
    }
  }
  else {
    if (cVar3 == '3') {
LAB_00ddc69c:
      local_148 = "Headers";
      local_140 = 7;
      lVar11 = FUN_0081a9b4(*param_4 + 0x10,&local_148);
      local_60 = "Contact-List";
      local_58 = CONCAT44(local_58._4_4_,0xc);
      uVar4 = FUN_0122bc3c((long *)(lVar11 + 0x10),&local_60,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar11 = *(long *)(*(long *)(lVar11 + 0x10) + (ulong)uVar4 * 8), lVar11 == 0)) {
        lVar11 = FUN_0122c33c();
      }
      local_60 = "Contact";
      local_58 = CONCAT44(local_58._4_4_,7);
      uVar4 = FUN_0122bc3c((long *)(lVar11 + 0x10),&local_60,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar11 = *(long *)(*(long *)(lVar11 + 0x10) + (ulong)uVar4 * 8), lVar11 == 0)) {
        lVar11 = FUN_0122c33c();
      }
      local_60 = "Uri";
      local_58 = CONCAT44(local_58._4_4_,3);
      uVar4 = FUN_0122bc3c((long *)(lVar11 + 0x10),&local_60,0xffffffff);
      if (((int)uVar4 < 0) ||
         (puVar12 = *(undefined8 **)(*(long *)(lVar11 + 0x10) + (ulong)uVar4 * 8),
         puVar12 == (undefined8 *)0x0)) {
        puVar12 = (undefined8 *)FUN_0122c33c();
      }
      iVar1 = *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = iVar1 + 1;
      if (((*(int *)((long)param_1 + 0x164) <= iVar1) ||
          (psVar16 = (short *)*puVar12, *(int *)(psVar16 + -2) != 3)) ||
         (*psVar16 != 0x7255 || (char)psVar16[1] != 'i')) {
        uVar5 = FUN_01108114(5);
        local_d0 = 0x7560000002f;
        local_d8 = (long *)0x29196a;
        psVar16 = (short *)*puVar12;
        if ((*(int *)(psVar16 + -2) == 3) && (*psVar16 == 0x7255 && (char)psVar16[1] == 'i')) {
          uVar14 = 0x16;
          local_60 = "Too many redirections.";
        }
        else {
          uVar14 = 0x17;
          local_60 = "Missing Contact header.";
        }
        local_58 = CONCAT44(local_58._4_4_,uVar14);
        FUN_0121c414(auStack_168,&local_60);
                    /* try { // try from 00ddc82c to 00ddc843 has its CatchHandler @ 00ddcd84 */
        FUN_00dd7ce0(param_1,5,uVar5,&local_d8,auStack_168);
        FUN_0121c4d4(auStack_168);
        return;
      }
      FUN_00ddd140(&local_60,param_1,puVar12);
      local_150 = local_60;
      local_60 = (char *)0x0;
      uVar5 = *param_1;
                    /* try { // try from 00ddcc04 to 00ddcc0f has its CatchHandler @ 00ddccf4 */
      FUN_00dd50e8(auStack_158,param_1);
                    /* try { // try from 00ddcc10 to 00ddcc3f has its CatchHandler @ 00ddcce4 */
      FUN_00dddd1c(&local_d8,uVar5,&local_150,auStack_158,param_1,FUN_00ddc15c,0,&LAB_00dddecc,0);
      plVar7 = local_d8;
      local_d8 = (long *)0x0;
      plVar10 = (long *)param_1[0xba];
      param_1[0xba] = plVar7;
      if (((plVar10 != plVar7) && (plVar10 != (long *)0x0)) &&
         ((**(code **)(*plVar10 + 8))(), local_d8 != (long *)0x0)) {
        (**(code **)(*local_d8 + 8))();
      }
      local_d8 = (long *)0xffffffffffffffff;
      FUN_00695fbc(auStack_158);
      FUN_00695fbc(&local_150);
      FUN_00695fbc(&local_60);
      return;
    }
    local_f8[0] = 0;
  }
  puVar18 = *(undefined4 **)(lVar11 + 8);
  local_180 = &DAT_002bc31a;
  if (puVar18 != (undefined4 *)0x0) {
    local_180 = puVar18;
  }
  local_178 = puVar18[-1];
  uVar8 = FUN_00e2067c(*param_1,&local_180);
  if ((uVar8 & 1) == 0) {
    puVar18 = *(undefined4 **)(lVar11 + 8);
    local_190 = &DAT_002bc31a;
    if (puVar18 != (undefined4 *)0x0) {
      local_190 = puVar18;
    }
    local_188 = puVar18[-1];
    uVar8 = FUN_00e205dc(*param_1,&local_190);
    if ((uVar8 & 1) == 0) {
      lVar6 = *param_4;
      local_60 = "/builds/master/acrobits/siplib/src/Sip_Call.cpp";
      local_58 = 0x7760000002f;
      lVar11 = FUN_00dd7644(*param_1);
      FUN_00dde030(&local_d8,lVar6,lVar11 + 0x68);
      local_1b0 = &DAT_00273027;
      local_1a8 = 2;
      local_1c0 = &DAT_002ad897;
      local_1b8 = 1;
                    /* try { // try from 00ddcac8 to 00ddcaeb has its CatchHandler @ 00ddcd30 */
      uVar5 = FUN_0121d5e4(&local_d8,&local_1b0,&local_1c0);
      FUN_0121c350(auStack_1a0,uVar5,0,0x7fffffff);
                    /* try { // try from 00ddcaec to 00ddcb07 has its CatchHandler @ 00ddcd08 */
      FUN_00dd7ce0(param_1,0,&PTR_PTR_0141b698,&local_60,auStack_1a0);
      FUN_0121c4d4(auStack_1a0);
      FUN_0121c4d4(&local_d8);
    }
    else {
      FUN_00dd7830(param_1,5);
    }
  }
  else {
    FUN_00dd7830(param_1,4);
  }
  return;
}

