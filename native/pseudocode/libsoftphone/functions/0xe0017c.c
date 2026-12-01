// rea decompile_all
// name: FUN_00e0017c
// address: 0xe0017c
// body: available
// range: 0xe0017c-0xe00ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e00854) */
/* WARNING: Removing unreachable block (ram,0x00e0086c) */
/* WARNING: Removing unreachable block (ram,0x00e00654) */
/* WARNING: Removing unreachable block (ram,0x00e00670) */
/* WARNING: Removing unreachable block (ram,0x00e0067c) */
/* WARNING: Removing unreachable block (ram,0x00e00684) */
/* WARNING: Removing unreachable block (ram,0x00e0069c) */
/* WARNING: Removing unreachable block (ram,0x00e00728) */
/* WARNING: Removing unreachable block (ram,0x00e00740) */
/* WARNING: Removing unreachable block (ram,0x00e00d54) */
/* WARNING: Removing unreachable block (ram,0x00e00d6c) */

void FUN_00e0017c(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 in_x7;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined *puVar13;
  void *pvVar14;
  long *plVar15;
  undefined *local_238;
  char *local_230;
  undefined4 local_228;
  char *local_220;
  undefined4 local_218;
  char *local_210;
  undefined4 local_208;
  undefined *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  long *local_190;
  undefined4 local_188;
  undefined *local_180;
  undefined4 local_178;
  int local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined1 local_164 [6];
  undefined2 uStack_15e;
  undefined6 uStack_15c;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  char *local_100;
  undefined4 local_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  long *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long *local_80;
  ulong uStack_78;
  
  uVar2 = *(uint *)(param_1 + 0x494);
  iVar4 = (*(int *)(param_1 + 0x490) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar4 <= 0x80 - iVar11) {
    iVar1 = iVar4;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar11 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar11 * 8 + 0x498) = "writeRegisterRequest";
  lVar10 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x494) = uVar9 + 1;
  uVar2 = *(uint *)(lVar10 + 0x914);
  iVar4 = (*(int *)(lVar10 + 0x910) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar4 <= 0x80 - iVar11) {
    iVar1 = iVar4;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar10 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar11 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar10 + (long)iVar11 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar10 + 0x914) = uVar9 + 1;
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_170,"/builds/master/acrobits/siplib/src/Sip_RegistrationDefault.cpp",
               0x1da0000003e,lVar10 + 0x10,0,uVar5);
  if (CONCAT44(uStack_16c,local_170) != 0) {
    local_80 = (long *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e00308 to 00e0036b has its CatchHandler @ 00e0111c */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    lVar10 = CONCAT44(uStack_16c,local_170) + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(lVar10,&local_b0);
    local_b8 = 0x2e;
    local_c0 = "Sip::RegistrationDefault::writeRegisterRequest";
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    FUN_0117d7a0(lVar10,&local_c0,&local_d0);
    FUN_0117dc58(lVar10,&local_e0);
                    /* try { // try from 00e00370 to 00e003ab has its CatchHandler @ 00e010d8 */
    FUN_00dee1c4(&local_a0,param_1 + 0x20);
    local_90 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_78._4_4_,5);
    local_80 = (long *)0x2c6e94;
    uStack_88 = CONCAT44(uStack_88._4_4_,3);
    FUN_008bcf9c(&local_170,&local_80,&local_90,&local_a0);
  }
  FUN_0109275c(&local_170);
  lVar10 = *(long *)(param_1 + 8);
  uVar2 = *(uint *)(lVar10 + 0x914);
  iVar4 = (*(int *)(lVar10 + 0x910) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar4 <= 0x80 - iVar11) {
    iVar1 = iVar4;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar10 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar11 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar10 + (long)iVar11 * 8 + 0x918) = "settings";
  *(uint *)(lVar10 + 0x914) = uVar9 + 1;
  lVar12 = *(long *)(param_1 + 8);
  local_168 = 8;
  local_170 = 0x278b22;
  uStack_16c = 0;
  FUN_0121c414(&local_80,&local_170);
  uVar2 = *(uint *)(lVar12 + 0x914);
  iVar4 = (*(int *)(lVar12 + 0x910) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar4 <= 0x80 - iVar11) {
    iVar1 = iVar4;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar12 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar11 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar12 + (long)iVar11 * 8 + 0x918) = "newRequest";
  *(uint *)(lVar12 + 0x914) = uVar9 + 1;
                    /* try { // try from 00e004dc to 00e004ef has its CatchHandler @ 00e010c4 */
  FUN_00e12e44(&local_a0,lVar12,lVar12 + 0x330,&local_80,0);
  FUN_0121c4d4(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,3);
  local_80 = (long *)&DAT_002b0821;
                    /* try { // try from 00e0050c to 00e00513 has its CatchHandler @ 00e010bc */
  local_90 = (undefined *)FUN_0121b4a8(&local_80);
                    /* try { // try from 00e00518 to 00e00523 has its CatchHandler @ 00e01088 */
  FUN_0122c578(&local_170,&local_90);
  if (*(int *)(local_90 + -4) != 0) {
    puVar13 = local_90 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar13);
    if (iVar4 == 1) {
      operator_delete__(puVar13);
    }
  }
                    /* try { // try from 00e00554 to 00e0056b has its CatchHandler @ 00e01100 */
  FUN_00e11674(&local_f0,*(undefined8 *)(param_1 + 8));
  uStack_78 = uStack_e8;
  local_80 = local_f0;
  uVar5 = FUN_0121b4a8(&local_80);
  local_80 = (long *)0x278b1b;
  uStack_78 = CONCAT44(uStack_78._4_4_,6);
                    /* try { // try from 00e0058c to 00e00597 has its CatchHandler @ 00e01058 */
  lVar12 = FUN_008ad5b4(auStack_150,&local_80);
  lVar7 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar14 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar4 == 1) {
      operator_delete__(pvVar14);
    }
  }
  local_80 = (long *)&DAT_002bc31a;
  if (*(long **)(lVar10 + 0x48) != (long *)0x0) {
    local_80 = *(long **)(lVar10 + 0x48);
  }
                    /* try { // try from 00e005e8 to 00e005ef has its CatchHandler @ 00e01044 */
  uStack_78._0_4_ = *(undefined4 *)(lVar10 + 0x50);
  uVar5 = FUN_0121b4a8(&local_80);
  local_80 = (long *)&DAT_0029e439;
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
                    /* try { // try from 00e00608 to 00e00613 has its CatchHandler @ 00e01000 */
  lVar12 = FUN_008ad5b4(auStack_150,&local_80);
  lVar7 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar14 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar4 == 1) {
      operator_delete__(pvVar14);
    }
  }
  if (*(int *)(lVar10 + 0x140) != 0) {
    local_80 = (long *)&DAT_002bc31a;
    if (*(long **)(lVar10 + 0x138) != (long *)0x0) {
      local_80 = *(long **)(lVar10 + 0x138);
    }
                    /* try { // try from 00e006c4 to 00e006cb has its CatchHandler @ 00e00f6c */
    uStack_78._0_4_ = *(int *)(lVar10 + 0x140);
    uVar5 = FUN_0121b4a8(&local_80);
    local_80 = (long *)&DAT_00277c5c;
    uStack_78 = CONCAT44(uStack_78._4_4_,4);
                    /* try { // try from 00e006e4 to 00e006ef has its CatchHandler @ 00e00f5c */
    lVar12 = FUN_008ad5b4(auStack_150,&local_80);
    lVar7 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar5;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar14 = (void *)(lVar7 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar4 == 1) {
        operator_delete__(pvVar14);
      }
    }
  }
  puVar13 = local_a0;
  lVar12 = *(long *)(param_1 + 8);
  uVar2 = *(uint *)(lVar12 + 0x914);
  iVar4 = (*(int *)(lVar12 + 0x910) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar4 <= 0x80 - iVar11) {
    iVar1 = iVar4;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar12 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar11 = uVar9 - (uVar2 & 0xffffff80);
  }
  local_90 = (undefined *)((long)&uStack_88 + 4);
  *(char **)(lVar12 + (long)iVar11 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar12 + 0x914) = uVar9 + 1;
  uStack_88 = 0;
                    /* try { // try from 00e007e4 to 00e007ef has its CatchHandler @ 00e00ff0 */
  FUN_0110a480(&local_90,&local_170,lVar12 + 0x90);
                    /* try { // try from 00e007f0 to 00e007f7 has its CatchHandler @ 00e00fec */
  uVar5 = FUN_0121b69c(&local_90);
  uStack_78 = CONCAT44(uStack_78._4_4_,3);
  local_80 = (long *)&DAT_0028a69f;
                    /* try { // try from 00e00814 to 00e0081b has its CatchHandler @ 00e00fbc */
  lVar12 = FUN_008ad5b4(puVar13 + 0x20,&local_80);
  lVar7 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar14 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar4 == 1) {
      operator_delete__(pvVar14);
    }
  }
  FUN_0121c4d4(&local_90);
  FUN_0122c6f4(&local_170);
  local_f8 = 7;
  local_100 = "Headers";
                    /* try { // try from 00e008a4 to 00e008ab has its CatchHandler @ 00e00fb4 */
  lVar12 = FUN_0081a9b4(local_a0 + 0x10,&local_100);
                    /* try { // try from 00e008b4 to 00e008bb has its CatchHandler @ 00e00fac */
  FUN_00e3516c(&local_170,lVar10 + 0x28);
  lVar12 = lVar12 + 0x10;
  local_180 = &DAT_0027ef35;
  local_178 = 2;
                    /* try { // try from 00e008d4 to 00e008df has its CatchHandler @ 00e00fa8 */
  uVar5 = FUN_0081a9b4(lVar12,&local_180);
                    /* try { // try from 00e008e8 to 00e00913 has its CatchHandler @ 00e010f0 */
  FUN_00e11674(&local_190,*(undefined8 *)(param_1 + 8));
  uVar3 = local_188;
  local_80 = local_190;
  local_190 = (long *)0x0;
  local_188 = 0;
  uStack_78 = CONCAT44(uStack_78._4_4_,uVar3);
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 00e00914 to 00e00927 has its CatchHandler @ 00e00f98 */
  FUN_00e14124(&local_170,uVar5,&local_90);
  FUN_0121c4d4(&local_90);
  FUN_008bf8bc(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_008bf8bc(auStack_140);
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(local_164 + 4);
  FUN_0121c4d4(&local_170);
  iVar4 = 1;
  if (*(int *)(param_1 + 0x20) == 3) {
    plVar15 = (long *)&DAT_002930b0;
  }
  else {
    local_164 = (undefined1  [6])0x0;
    uStack_16c = 0;
    local_168 = 0;
    uStack_15e = 0;
    uStack_15c = 0;
    local_170 = 1;
                    /* try { // try from 00e0099c to 00e009a3 has its CatchHandler @ 00e00f54 */
    FUN_0104f968(&local_170,*(undefined4 *)(param_1 + 0xb8));
    plVar15 = (long *)((ulong)&local_170 | 4);
    iVar4 = local_170 + -1;
  }
  local_198 = 7;
  local_1a0 = "Expires";
                    /* try { // try from 00e009c4 to 00e009e3 has its CatchHandler @ 00e010e4 */
  lVar10 = FUN_0081a9b4(lVar12,&local_1a0);
  uStack_78 = CONCAT44(uStack_78._4_4_,iVar4);
  local_80 = plVar15;
  uVar5 = FUN_0121b4a8(&local_80);
  lVar7 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar14 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar4 == 1) {
      operator_delete__(pvVar14);
    }
  }
  if (*(int *)(param_1 + 0x20) == 3) {
                    /* try { // try from 00e00a2c to 00e00a2f has its CatchHandler @ 00e00f88 */
    FUN_00e2234c(local_a0,param_1 + 0x130);
  }
  local_1a8 = 7;
  local_1b0 = "Call-ID";
                    /* try { // try from 00e00a44 to 00e00a73 has its CatchHandler @ 00e010dc */
  lVar10 = FUN_0081a9b4(lVar12,&local_1b0);
  local_80 = (long *)&DAT_002bc31a;
  if (*(long **)(param_1 + 0xe0) != (long *)0x0) {
    local_80 = *(long **)(param_1 + 0xe0);
  }
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(param_1 + 0xe8));
  uVar5 = FUN_0121b4a8(&local_80);
  lVar7 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar14 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar4 == 1) {
      operator_delete__(pvVar14);
    }
  }
  if (*(int *)(param_1 + 200) == 2) {
    local_1b8 = 6;
    local_1c0 = "P-hint";
                    /* try { // try from 00e00ac4 to 00e00aef has its CatchHandler @ 00e00f90 */
    lVar10 = FUN_0081a9b4(lVar12,&local_1c0);
    local_80 = (long *)0x2b236a;
    uStack_78 = CONCAT44(uStack_78._4_4_,10);
    uVar5 = FUN_0121b4a8(&local_80);
    lVar7 = *(long *)(lVar10 + 8);
    *(undefined8 *)(lVar10 + 8) = uVar5;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar14 = (void *)(lVar7 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar4 == 1) {
        operator_delete__(pvVar14);
      }
    }
  }
  if ((*(int *)(param_1 + 0x20) == 3) && (*(int *)(param_1 + 0x24) == 2)) {
                    /* try { // try from 00e00b40 to 00e00b47 has its CatchHandler @ 00e00f88 */
    FUN_00e04ec0(param_1,local_a0,param_1 + 0x58);
  }
  else {
    local_1c8 = 0xc;
    local_1d0 = "Contact-List";
                    /* try { // try from 00e00b60 to 00e00b6b has its CatchHandler @ 00e00f4c */
    lVar10 = FUN_0081a9b4(lVar12,&local_1d0);
    local_1e0 = "Contact";
    local_1d8 = 7;
                    /* try { // try from 00e00b84 to 00e00b8b has its CatchHandler @ 00e00f44 */
    lVar10 = FUN_0081a9b4(lVar10 + 0x10,&local_1e0);
    lVar7 = *(long *)(param_1 + 8);
    uVar2 = *(uint *)(lVar7 + 0x914);
    iVar4 = (*(int *)(lVar7 + 0x910) - uVar2) + 0x80;
    iVar11 = (int)uVar2 % 0x80;
    iVar1 = 0x80 - iVar11;
    if (iVar4 <= 0x80 - iVar11) {
      iVar1 = iVar4;
    }
    uVar9 = uVar2;
    if ((iVar1 == 0) &&
       (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
      uVar9 = uVar2 - 0x80;
      *(undefined4 *)(lVar7 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar9) {
        uVar2 = uVar9;
      }
      iVar11 = uVar9 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar7 + (long)iVar11 * 8 + 0x918) = "settings";
    *(uint *)(lVar7 + 0x914) = uVar9 + 1;
    local_80 = (long *)0x2c9850;
    uStack_78._0_4_ = 0xc;
                    /* try { // try from 00e00c24 to 00e00c2b has its CatchHandler @ 00e00f3c */
    lVar7 = FUN_0115ee8c(lVar7 + 0x2a0,&local_80);
    if (lVar7 == 0) {
      local_1f8 = 3;
      local_200 = &DAT_002b0821;
                    /* try { // try from 00e00cb4 to 00e00cbb has its CatchHandler @ 00e00f08 */
      lVar7 = FUN_0081a9b4(lVar10 + 0x10,&local_200);
      local_210 = "Params";
      local_208 = 6;
                    /* try { // try from 00e00ccc to 00e00cd3 has its CatchHandler @ 00e00f00 */
      lVar7 = FUN_0081a9b4(lVar7 + 0x10,&local_210);
      uStack_78._0_4_ = *(undefined4 *)(param_1 + 0xd8);
      local_80 = (long *)&DAT_002bc31a;
      if (*(long **)(param_1 + 0xd0) != (long *)0x0) {
        local_80 = *(long **)(param_1 + 0xd0);
      }
                    /* try { // try from 00e00cf0 to 00e00cf7 has its CatchHandler @ 00e00ef8 */
      uVar5 = FUN_0121b4a8(&local_80);
      uStack_78 = CONCAT44(uStack_78._4_4_,9);
      local_80 = (long *)0x284c7b;
                    /* try { // try from 00e00d14 to 00e00d1b has its CatchHandler @ 00e00ef4 */
      lVar7 = FUN_008ad5b4(lVar7 + 0x20,&local_80);
    }
    else {
      local_1f0 = "Params";
      local_1e8 = 6;
                    /* try { // try from 00e00c4c to 00e00c53 has its CatchHandler @ 00e00f2c */
      lVar7 = FUN_0081a9b4(lVar10 + 0x10,&local_1f0);
      uStack_78._0_4_ = *(undefined4 *)(param_1 + 0xd8);
      local_80 = (long *)&DAT_002bc31a;
      if (*(long **)(param_1 + 0xd0) != (long *)0x0) {
        local_80 = *(long **)(param_1 + 0xd0);
      }
                    /* try { // try from 00e00c70 to 00e00c77 has its CatchHandler @ 00e00f24 */
      uVar5 = FUN_0121b4a8(&local_80);
      uStack_78 = CONCAT44(uStack_78._4_4_,6);
      local_80 = (long *)0x282c4b;
                    /* try { // try from 00e00c94 to 00e00c9b has its CatchHandler @ 00e00f10 */
      lVar7 = FUN_008ad5b4(lVar7 + 0x20,&local_80);
    }
    lVar8 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar5;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar14 = (void *)(lVar8 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar4 == 1) {
        operator_delete__(pvVar14);
      }
    }
    local_220 = "Params";
    local_218 = 6;
                    /* try { // try from 00e00d88 to 00e00d8f has its CatchHandler @ 00e00f34 */
    lVar10 = FUN_0081a9b4(lVar10 + 0x10,&local_220);
    local_230 = "Expires";
    local_228 = 7;
                    /* try { // try from 00e00da0 to 00e00dcb has its CatchHandler @ 00e00f80 */
    lVar12 = FUN_0081a9b4(lVar12,&local_230);
    uStack_78 = CONCAT44(uStack_78._4_4_,7);
    local_80 = (long *)0x296026;
    lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_80);
    lVar12 = *(long *)(lVar12 + 8);
    if (*(int *)(lVar12 + -4) != 0) {
      FUN_013a0a00(1,lVar12 + -8);
    }
    lVar7 = *(long *)(lVar10 + 8);
    *(long *)(lVar10 + 8) = lVar12;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar14 = (void *)(lVar7 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar4 == 1) {
        operator_delete__(pvVar14);
      }
    }
  }
  local_238 = local_a0;
  local_a0 = (undefined *)0x0;
                    /* try { // try from 00e00e28 to 00e00e5b has its CatchHandler @ 00e00f70 */
  FUN_00e053e0(&local_80,*(undefined8 *)(param_1 + 8),&local_238,param_1,&LAB_00e054e4,0,
               &LAB_00e055f4,0,in_x7,&LAB_00e06594,0);
  plVar15 = local_80;
  local_80 = (long *)0x0;
  plVar6 = *(long **)(param_1 + 0x158);
  *(long **)(param_1 + 0x158) = plVar15;
  if (((plVar6 != plVar15) && (plVar6 != (long *)0x0)) &&
     ((**(code **)(*plVar6 + 8))(), local_80 != (long *)0x0)) {
    (**(code **)(*local_80 + 8))();
  }
  puVar13 = local_238;
  local_80 = (long *)0xffffffffffffffff;
  if (local_238 != (undefined *)0x0) {
    FUN_0122c6f4(local_238);
    operator_delete(puVar13);
  }
  puVar13 = local_a0;
  local_238 = (undefined *)0xffffffffffffffff;
  if (local_a0 != (undefined *)0x0) {
    FUN_0122c6f4(local_a0);
    operator_delete(puVar13);
  }
  return;
}

