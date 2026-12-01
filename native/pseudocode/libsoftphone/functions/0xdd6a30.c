// rea decompile_all
// name: FUN_00dd6a30
// address: 0xdd6a30
// body: available
// range: 0xdd6a30-0xdd72af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dd6f38) */
/* WARNING: Removing unreachable block (ram,0x00dd6f50) */
/* WARNING: Removing unreachable block (ram,0x00dd6c18) */
/* WARNING: Removing unreachable block (ram,0x00dd6c30) */

long * FUN_00dd6a30(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  int *piVar11;
  long lVar12;
  int iVar13;
  char *pcVar14;
  void *pvVar15;
  void *local_178;
  void *local_170;
  undefined *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char local_12c [4];
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 local_11c [4];
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined8 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined8 local_d8;
  undefined8 local_d0;
  void *local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)((long)param_1 + 0x6bc);
  iVar5 = ((int)param_1[0xd7] - uVar2) + 0x80;
  iVar13 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar13;
  if (iVar5 <= 0x80 - iVar13) {
    iVar1 = iVar5;
  }
  uVar10 = uVar2;
  if ((iVar1 == 0) &&
     (iVar5 = (int)param_1[0xd7] + 1, *(int *)(param_1 + 0xd7) = iVar5, iVar5 == 0x80)) {
    uVar10 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar10) {
      uVar2 = uVar10;
    }
    iVar13 = uVar10 - (uVar2 & 0xffffff80);
  }
  param_1[(long)iVar13 + 0xd8] = (long)"privateAcceptTheirOffer";
  *(uint *)((long)param_1 + 0x6bc) = uVar10 + 1;
  FUN_00dd2f58(param_1,param_2);
  if (param_1[0x57] == 0) {
    *(undefined4 *)(param_1 + 0x56) = 0;
    local_140 = 7;
    local_148 = "Headers";
    lVar6 = FUN_0081a9b4(param_1[0x60] + 0x10,&local_148);
    local_158 = "Content-Type";
    local_150 = 0xc;
    lVar7 = FUN_0081a9b4(lVar6 + 0x10,&local_158);
    local_130 = 0xf;
    local_138 = "application/sdp";
    uVar8 = FUN_0121b4a8(&local_138);
    local_138 = "type";
    local_130 = 4;
                    /* try { // try from 00dd6bcc to 00dd6bd7 has its CatchHandler @ 00dd72d4 */
    lVar7 = FUN_008ad5b4(lVar7 + 0x20,&local_138);
    lVar12 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar8;
    if (*(int *)(lVar12 + -4) != 0) {
      pvVar15 = (void *)(lVar12 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar15);
      if (iVar5 == 1) {
        operator_delete__(pvVar15);
      }
    }
    if (param_3 != 0) {
      FUN_00e22574(lVar6 + 0x10,*(long *)(param_3 + 0x10) + 0x10);
    }
    FUN_01211ea4(&local_138,param_2);
    local_160 = 4;
    local_168 = &DAT_0029a3d5;
                    /* try { // try from 00dd6c78 to 00dd6c8b has its CatchHandler @ 00dd7320 */
    lVar6 = FUN_0081a9b4(param_1[0x60] + 0x10,&local_168);
    uVar8 = FUN_0121b69c(&local_138);
    lVar7 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar8;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar15 = (void *)(lVar7 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar15);
      if (iVar5 == 1) {
        operator_delete__(pvVar15);
      }
    }
    FUN_0121c4d4(&local_138);
    local_170 = (void *)param_1[0x5f];
    param_1[0x5f] = 0;
    local_178 = (void *)param_1[0x60];
    param_1[0x60] = 0;
                    /* try { // try from 00dd6cdc to 00dd6ce7 has its CatchHandler @ 00dd72c0 */
    FUN_00e35098(param_1[0xb9],&local_170,&local_178);
    pvVar15 = local_178;
    if (local_178 != (void *)0x0) {
      FUN_0122c6f4(local_178);
      operator_delete(pvVar15);
    }
    pvVar15 = local_170;
    local_178 = (void *)0xffffffffffffffff;
    if (local_170 != (void *)0x0) {
      FUN_0122c6f4(local_170);
      operator_delete(pvVar15);
    }
    local_170 = (void *)0xffffffffffffffff;
    if (1 < *(uint *)(param_1 + 0x20)) {
      return param_1;
    }
    FUN_00dd7830(param_1,2);
    if (param_1[0x41] == 0) {
      return param_1;
    }
    lVar6 = *(long *)(param_1[0x41] + 8);
    if (lVar6 == 0) {
      return param_1;
    }
    uVar2 = *(uint *)(lVar6 + 0x6bc);
    iVar5 = (*(int *)(lVar6 + 0x6b8) - uVar2) + 0x80;
    iVar13 = (int)uVar2 % 0x80;
    iVar1 = 0x80 - iVar13;
    if (iVar5 <= 0x80 - iVar13) {
      iVar1 = iVar5;
    }
    uVar10 = uVar2;
    if ((iVar1 == 0) &&
       (iVar5 = *(int *)(lVar6 + 0x6b8) + 1, *(int *)(lVar6 + 0x6b8) = iVar5, iVar5 == 0x80)) {
      uVar10 = uVar2 - 0x80;
      *(undefined4 *)(lVar6 + 0x6b8) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar10) {
        uVar2 = uVar10;
      }
      iVar13 = uVar10 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar6 + (long)iVar13 * 8 + 0x6c0) = "terminate";
    *(uint *)(lVar6 + 0x6bc) = uVar10 + 1;
    if (*(int *)(lVar6 + 0x100) == 2) {
      FUN_00dd7830(lVar6,3);
      return param_1;
    }
    return param_1;
  }
  local_70 = "method";
  local_68 = 6;
  lVar6 = FUN_008ad5b4(param_1[0x57] + 0x20,&local_70);
  piVar11 = *(int **)(lVar6 + 8);
  if (piVar11[-1] == 6) {
    bVar4 = *piVar11 == 0x41445055 && (short)piVar11[1] == 0x4554;
  }
  else {
    bVar4 = false;
  }
  local_80 = &DAT_002b22c9;
  local_78 = 3;
  local_90 = &DAT_002a28a6;
  local_88 = 2;
  FUN_00dd734c(&local_138,param_1,&local_80,&local_90,param_1[0x57]);
  pcVar3 = local_138;
  local_138 = (char *)0x0;
  pcVar14 = (char *)param_1[0x59];
  param_1[0x59] = (long)pcVar3;
  if ((pcVar14 != pcVar3) && (pcVar14 != (char *)0x0)) {
    FUN_0122c6f4(pcVar14);
    operator_delete(pcVar14);
    pcVar3 = local_138;
    if (local_138 != (char *)0x0) {
      FUN_0122c6f4(local_138);
      operator_delete(pcVar3);
    }
  }
  local_98 = 7;
  local_a0 = "Headers";
  lVar6 = FUN_0081a9b4(param_1[0x59] + 0x10,&local_a0);
  local_b0 = "Content-Type";
  local_a8 = 0xc;
  lVar7 = FUN_0081a9b4(lVar6 + 0x10,&local_b0);
  local_130 = 0xf;
  local_138 = "application/sdp";
  uVar8 = FUN_0121b4a8(&local_138);
  local_138 = "type";
  local_130 = 4;
                    /* try { // try from 00dd6eec to 00dd6ef7 has its CatchHandler @ 00dd72ec */
  lVar7 = FUN_008ad5b4(lVar7 + 0x20,&local_138);
  lVar12 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar8;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar15 = (void *)(lVar12 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar15);
    if (iVar5 == 1) {
      operator_delete__(pvVar15);
    }
  }
  if (param_3 != 0) {
    FUN_00e22574(lVar6 + 0x10,*(long *)(param_3 + 0x10) + 0x10);
  }
  FUN_01211ea4(&local_138,param_2);
  local_b8 = 4;
  local_c0 = &DAT_0029a3d5;
                    /* try { // try from 00dd6f98 to 00dd6fab has its CatchHandler @ 00dd7324 */
  lVar6 = FUN_0081a9b4(param_1[0x59] + 0x10,&local_c0);
  uVar8 = FUN_0121b69c(&local_138);
  lVar7 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar8;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar15 = (void *)(lVar7 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar15);
    if (iVar5 == 1) {
      operator_delete__(pvVar15);
    }
  }
  FUN_0121c4d4(&local_138);
  lVar6 = param_1[0xb9];
  lVar7 = param_1[0x58];
  if (bVar4) {
    local_c8 = (void *)param_1[0x59];
    param_1[0x59] = 0;
  }
  else {
    lVar12 = param_1[0x59];
    pvVar15 = operator_new(0x30);
                    /* try { // try from 00dd7010 to 00dd7017 has its CatchHandler @ 00dd72b0 */
    FUN_0122c3d4(pvVar15,lVar12);
    local_c8 = pvVar15;
  }
                    /* try { // try from 00dd701c to 00dd702b has its CatchHandler @ 00dd72d8 */
  FUN_00e34b38(lVar6,lVar7,&local_c8);
  pvVar15 = local_c8;
  if (bVar4) {
    if (local_c8 != (void *)0x0) {
      FUN_0122c6f4(local_c8);
      operator_delete(pvVar15);
    }
    lVar6 = *param_1;
    uVar2 = *(uint *)(lVar6 + 0x914);
    iVar5 = (*(int *)(lVar6 + 0x910) - uVar2) + 0x80;
    iVar13 = (int)uVar2 % 0x80;
    iVar1 = 0x80 - iVar13;
    if (iVar5 <= 0x80 - iVar13) {
      iVar1 = iVar5;
    }
    local_c8 = (void *)0xffffffffffffffff;
    uVar10 = uVar2;
    if ((iVar1 == 0) &&
       (iVar5 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar5, iVar5 == 0x80)) {
      uVar10 = uVar2 - 0x80;
      *(undefined4 *)(lVar6 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar10) {
        uVar2 = uVar10;
      }
      iVar13 = uVar10 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar6 + (long)iVar13 * 8 + 0x918) = "settings";
    *(uint *)(lVar6 + 0x914) = uVar10 + 1;
    if (*(char *)(lVar6 + 0x269) == '\0') goto LAB_00dd725c;
  }
  else if (local_c8 != (void *)0x0) {
    FUN_0122c6f4(local_c8);
    operator_delete(pvVar15);
  }
  local_c8 = (void *)0xffffffffffffffff;
  local_138 = local_12c;
  local_128 = local_11c;
  local_130 = 0;
  local_12c[0] = '\0';
  local_118 = local_10c;
  local_120 = 0;
  local_f8 = local_ec;
  local_11c[0] = 0;
  local_110 = 0;
  local_e8 = local_dc;
  local_10c[0] = 0;
  local_108 = 0;
  local_100 = 0;
  local_f0 = 0;
  local_ec[0] = 0;
  local_e0 = 0;
  local_dc[0] = 0;
  local_d8 = 0;
  local_d0 = 0;
                    /* try { // try from 00dd7160 to 00dd721f has its CatchHandler @ 00dd7338 */
  FUN_00e119b8(*param_1,&local_138,param_1[0x57]);
  uVar9 = FUN_00dd76d0(param_1 + 0xbb,&local_138);
  if ((uVar9 & 1) == 0) {
    FUN_0121cbc8(param_1 + 0xbb,&local_138,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0xbd,&local_128,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0xbf,&local_118,0,0x7fffffff);
    local_60 = local_108;
    local_58 = (undefined4)local_100;
    FUN_00931744(param_1 + 0xc1,&local_60);
    FUN_0121cbc8(param_1 + 0xc3,&local_f8,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0xc5,&local_e8,0,0x7fffffff);
    local_60 = local_d8;
    local_58 = (undefined4)local_d0;
    FUN_00931744(param_1 + 199,&local_60);
    FUN_0109f05c(param_1 + 0xc9);
  }
  FUN_008bf8bc(&local_d8);
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(&local_f8);
  FUN_008bf8bc(&local_108);
  FUN_0121c4d4(&local_118);
  FUN_0121c4d4(&local_128);
  FUN_0121c4d4(&local_138);
LAB_00dd725c:
  pvVar15 = (void *)param_1[0x57];
  param_1[0x57] = 0;
  if (pvVar15 != (void *)0x0) {
    FUN_0122c6f4(pvVar15);
    operator_delete(pvVar15);
  }
  param_1[0x58] = 0;
  if (bVar4) {
    *(undefined4 *)(param_1 + 0x56) = 0;
  }
  else {
    FUN_00dd5928(param_1);
  }
  return param_1;
}

