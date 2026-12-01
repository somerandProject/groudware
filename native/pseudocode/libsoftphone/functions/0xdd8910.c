// rea decompile_all
// name: FUN_00dd8910
// address: 0xdd8910
// body: available
// range: 0xdd8910-0xdd90df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dd8e94) */
/* WARNING: Removing unreachable block (ram,0x00dd8eac) */
/* WARNING: Removing unreachable block (ram,0x00dd8c44) */
/* WARNING: Removing unreachable block (ram,0x00dd8c5c) */

undefined8 * FUN_00dd8910(undefined8 *param_1,undefined8 param_2,long param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  void *pvVar11;
  undefined8 uVar12;
  long lVar13;
  void *pvVar14;
  undefined8 uVar15;
  void *local_198;
  undefined *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  void *local_140;
  undefined *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined4 local_100;
  void *local_f8 [2];
  long *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)((long)param_1 + 0x6bc);
  iVar3 = (*(int *)(param_1 + 0xd7) - uVar2) + 0x80;
  iVar10 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar1 = iVar3;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0xd7) + 1, *(int *)(param_1 + 0xd7) = iVar3, iVar3 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar10 = uVar7 - (uVar2 & 0xffffff80);
  }
  param_1[(long)iVar10 + 0xd8] = "privateMakeOffer";
  *(uint *)((long)param_1 + 0x6bc) = uVar7 + 1;
  FUN_00dd2f58(param_1,param_2);
  local_78 = param_1;
  local_70 = param_1;
  uStack_68 = param_2;
  if ((param_3 != 0) && (*(int *)(param_3 + 8) == 1)) {
    plVar6 = (long *)(*(long *)(param_3 + 0x10) + 0x10);
    local_e0 = 4;
    local_e8 = (long *)&DAT_0027ede6;
    uVar2 = FUN_0122bc3c(plVar6,&local_e8,0xffffffff);
    if (((int)uVar2 < 0) || (lVar13 = *(long *)(*plVar6 + (ulong)uVar2 * 8), lVar13 == 0)) {
      lVar13 = FUN_0122c33c();
    }
    FUN_00e3513c(param_1[0xb9],lVar13);
    if ((param_1[0x36] != 0) && (*(long *)(param_1[0x36] + 0x88) != 0)) {
      local_e8 = (long *)local_dc;
      local_e0 = 0;
      local_dc[0] = 0;
      local_d0 = 0;
      local_d8 = local_cc;
      local_cc[0] = 0;
      local_c0 = 0;
      local_c8 = local_bc;
      local_bc[0] = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = local_9c;
      local_98 = local_8c;
      local_a0 = 0;
      local_9c[0] = 0;
      local_90 = 0;
      local_8c[0] = 0;
      local_88 = 0;
      uStack_80 = 0;
                    /* try { // try from 00dd8aa0 to 00dd8acb has its CatchHandler @ 00dd90f4 */
      FUN_00e11674(&local_108,*param_1);
      local_58 = local_100;
      local_60 = local_108;
      local_108 = 0;
      local_100 = 0;
      FUN_0121c414(local_f8,&local_60);
                    /* try { // try from 00dd8acc to 00dd8adb has its CatchHandler @ 00dd90e4 */
      FUN_00e11be4(&local_e8,lVar13,local_f8);
      FUN_0121c4d4(local_f8);
                    /* try { // try from 00dd8aec to 00dd8af7 has its CatchHandler @ 00dd90e0 */
      FUN_00e35264(*(undefined8 *)(param_1[0x36] + 0x88),&local_e8);
      FUN_008bf8bc(&local_88);
      FUN_0121c4d4(&local_98);
      FUN_0121c4d4(&local_a8);
      FUN_008bf8bc(&local_b8);
      FUN_0121c4d4(&local_c8);
      FUN_0121c4d4(&local_d8);
      FUN_0121c4d4(&local_e8);
    }
  }
  if ((*(int *)(param_1 + 0x56) == 3) || (*(int *)(param_1 + 0x56) == 0)) {
    local_e0 = 6;
    local_e8 = (long *)0x2965a7;
    FUN_0121c414(&local_60,&local_e8);
                    /* try { // try from 00dd8b60 to 00dd8b6f has its CatchHandler @ 00dd91b4 */
    FUN_00dd7fdc(local_f8,param_1,&local_60);
    FUN_0121c4d4(&local_60);
    local_110 = 7;
    local_118 = "Headers";
                    /* try { // try from 00dd8b94 to 00dd8b9b has its CatchHandler @ 00dd91b0 */
    lVar13 = FUN_0081a9b4((long)local_f8[0] + 0x10,&local_118);
    local_128 = "Content-Type";
    local_120 = 0xc;
                    /* try { // try from 00dd8bb4 to 00dd8bbf has its CatchHandler @ 00dd91ac */
    lVar4 = FUN_0081a9b4(lVar13 + 0x10,&local_128);
    local_e8 = (long *)0x294370;
    local_e0 = 0xf;
                    /* try { // try from 00dd8bd8 to 00dd8bdf has its CatchHandler @ 00dd91a8 */
    uVar5 = FUN_0121b4a8(&local_e8);
    local_e0 = 4;
    local_e8 = (long *)&DAT_002bf363;
                    /* try { // try from 00dd8bfc to 00dd8c03 has its CatchHandler @ 00dd9178 */
    lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_e8);
    lVar8 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar14 = (void *)(lVar8 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar3 == 1) {
        operator_delete__(pvVar14);
      }
    }
    if (param_3 != 0) {
                    /* try { // try from 00dd8c74 to 00dd8c93 has its CatchHandler @ 00dd91d8 */
      FUN_00e22574(lVar13 + 0x10,*(long *)(param_3 + 0x10) + 0x10);
    }
    FUN_00dd91ec(&local_70,local_f8[0]);
    FUN_00dd96f4(&local_78,local_f8[0]);
                    /* try { // try from 00dd8c94 to 00dd8c9f has its CatchHandler @ 00dd9174 */
    FUN_01211ea4(&local_e8,param_2);
    local_130 = 4;
    local_138 = &DAT_0029a3d5;
                    /* try { // try from 00dd8cbc to 00dd8ccf has its CatchHandler @ 00dd91c8 */
    lVar13 = FUN_0081a9b4((long)local_f8[0] + 0x10,&local_138);
    uVar5 = FUN_0121b69c(&local_e8);
    lVar4 = *(long *)(lVar13 + 8);
    *(undefined8 *)(lVar13 + 8) = uVar5;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar14 = (void *)(lVar4 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar3 == 1) {
        operator_delete__(pvVar14);
      }
    }
    FUN_0121c4d4(&local_e8);
    pvVar14 = local_f8[0];
    if (*(int *)(param_1 + 0x56) == 3) {
      local_f8[0] = (void *)0x0;
      pvVar11 = (void *)param_1[0x61];
      param_1[0x61] = pvVar14;
      if ((pvVar11 != pvVar14) && (pvVar11 != (void *)0x0)) {
        FUN_0122c6f4(pvVar11);
        operator_delete(pvVar11);
      }
    }
    else {
      local_f8[0] = (void *)0x0;
      local_140 = pvVar14;
                    /* try { // try from 00dd8ff0 to 00dd9017 has its CatchHandler @ 00dd9108 */
      FUN_00dd7ee4(&local_e8,param_1[0xb9],&local_140,param_1,&LAB_00dd80fc,0,&LAB_00dd8668,0);
      plVar6 = local_e8;
      local_e8 = (long *)0x0;
      plVar9 = (long *)param_1[0x6c];
      param_1[0x6c] = plVar6;
      if (((plVar9 != plVar6) && (plVar9 != (long *)0x0)) &&
         ((**(code **)(*plVar9 + 8))(), local_e8 != (long *)0x0)) {
        (**(code **)(*local_e8 + 8))();
      }
      pvVar14 = local_140;
      local_e8 = (long *)0xffffffffffffffff;
      if (local_140 != (void *)0x0) {
        FUN_0122c6f4(local_140);
        operator_delete(pvVar14);
      }
      local_140 = (void *)0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x56) = 1;
    }
    pvVar14 = local_f8[0];
    if (local_f8[0] != (void *)0x0) {
      FUN_0122c6f4(local_f8[0]);
      operator_delete(pvVar14);
    }
  }
  else {
    local_150 = &DAT_002b22c9;
    local_148 = 3;
    local_160 = &DAT_002a28a6;
    local_158 = 2;
    FUN_00dd734c(&local_e8,param_1,&local_150,&local_160,param_1[0x57]);
    plVar6 = local_e8;
    local_e8 = (long *)0x0;
    plVar9 = (long *)param_1[0x59];
    param_1[0x59] = plVar6;
    if ((plVar9 != plVar6) && (plVar9 != (long *)0x0)) {
      FUN_0122c6f4(plVar9);
      operator_delete(plVar9);
      plVar6 = local_e8;
      if (local_e8 != (long *)0x0) {
        FUN_0122c6f4(local_e8);
        operator_delete(plVar6);
      }
    }
    local_168 = 7;
    local_170 = "Headers";
    lVar13 = FUN_0081a9b4(param_1[0x59] + 0x10,&local_170);
    local_180 = "Content-Type";
    local_178 = 0xc;
    lVar4 = FUN_0081a9b4(lVar13 + 0x10,&local_180);
    local_e0 = 0xf;
    local_e8 = (long *)0x294370;
    uVar5 = FUN_0121b4a8(&local_e8);
    local_e8 = (long *)&DAT_002bf363;
    local_e0 = 4;
                    /* try { // try from 00dd8e48 to 00dd8e53 has its CatchHandler @ 00dd9134 */
    lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_e8);
    lVar8 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar14 = (void *)(lVar8 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar3 == 1) {
        operator_delete__(pvVar14);
      }
    }
    if (param_3 != 0) {
      FUN_00e22574(lVar13 + 0x10,*(long *)(param_3 + 0x10) + 0x10);
    }
    FUN_00dd91ec(&local_70,param_1[0x59]);
    FUN_00dd96f4(&local_78,param_1[0x59]);
    FUN_01211ea4(&local_e8,param_2);
    local_188 = 4;
    local_190 = &DAT_0029a3d5;
                    /* try { // try from 00dd8f0c to 00dd8f1f has its CatchHandler @ 00dd9168 */
    lVar13 = FUN_0081a9b4(param_1[0x59] + 0x10,&local_190);
    uVar5 = FUN_0121b69c(&local_e8);
    lVar4 = *(long *)(lVar13 + 8);
    *(undefined8 *)(lVar13 + 8) = uVar5;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar14 = (void *)(lVar4 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar3 == 1) {
        operator_delete__(pvVar14);
      }
    }
    FUN_0121c4d4(&local_e8);
    uVar5 = param_1[0xb9];
    uVar12 = param_1[0x58];
    uVar15 = param_1[0x59];
    pvVar14 = operator_new(0x30);
                    /* try { // try from 00dd8f70 to 00dd8f77 has its CatchHandler @ 00dd9124 */
    FUN_0122c3d4(pvVar14,uVar15);
                    /* try { // try from 00dd8f7c to 00dd8f8b has its CatchHandler @ 00dd9118 */
    local_198 = pvVar14;
    FUN_00e34b38(uVar5,uVar12,&local_198);
    pvVar14 = local_198;
    if (local_198 != (void *)0x0) {
      FUN_0122c6f4(local_198);
      operator_delete(pvVar14);
    }
    pvVar14 = (void *)param_1[0x57];
    param_1[0x57] = 0;
    local_198 = (void *)0xffffffffffffffff;
    if (pvVar14 != (void *)0x0) {
      FUN_0122c6f4(pvVar14);
      operator_delete(pvVar14);
    }
    param_1[0x58] = 0;
    FUN_00dd5928(param_1);
    *(undefined4 *)(param_1 + 0x56) = 1;
  }
  plVar9 = (long *)*param_4;
  *param_4 = 0;
  plVar6 = (long *)param_1[0x69];
  param_1[0x69] = plVar9;
  if ((plVar6 != plVar9) && (plVar6 != (long *)0x0)) {
    (**(code **)(*plVar6 + 8))();
  }
  return param_1;
}

