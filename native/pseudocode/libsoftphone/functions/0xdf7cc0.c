// rea decompile_all
// name: FUN_00df7cc0
// address: 0xdf7cc0
// body: available
// range: 0xdf7cc0-0xdf84eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00df810c) */
/* WARNING: Removing unreachable block (ram,0x00df8124) */
/* WARNING: Removing unreachable block (ram,0x00df7f0c) */
/* WARNING: Removing unreachable block (ram,0x00df7f28) */
/* WARNING: Removing unreachable block (ram,0x00df7f34) */
/* WARNING: Removing unreachable block (ram,0x00df7f3c) */
/* WARNING: Removing unreachable block (ram,0x00df7f54) */
/* WARNING: Removing unreachable block (ram,0x00df7fe0) */
/* WARNING: Removing unreachable block (ram,0x00df7ff8) */
/* WARNING: Removing unreachable block (ram,0x00df83a4) */
/* WARNING: Removing unreachable block (ram,0x00df83c0) */
/* WARNING: Removing unreachable block (ram,0x00df83cc) */
/* WARNING: Removing unreachable block (ram,0x00df83d4) */
/* WARNING: Removing unreachable block (ram,0x00df83ec) */

void FUN_00df7cc0(long *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  long *plVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined1 *puVar13;
  void *pvVar14;
  void *local_180;
  undefined *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  undefined *local_138;
  undefined4 local_130;
  long *local_128;
  undefined4 local_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  char *local_b8;
  undefined4 local_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  char *local_98;
  undefined8 uStack_90;
  void *local_88;
  char *local_80;
  undefined8 uStack_78;
  
  lVar12 = *param_1;
  local_128 = (long *)0x27cdbd;
  local_120 = 5;
  FUN_0121c414(&local_80,&local_128);
                    /* try { // try from 00df7d0c to 00df7d23 has its CatchHandler @ 00df86bc */
  FUN_00e12e44(&local_88,lVar12,param_1 + 1,&local_80,0);
  FUN_0121c4d4(&local_80);
  lVar12 = *param_1;
  uVar2 = *(uint *)(lVar12 + 0x914);
  iVar5 = (*(int *)(lVar12 + 0x910) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar5 <= 0x80 - iVar11) {
    iVar1 = iVar5;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar5 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar12 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar11 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar12 + (long)iVar11 * 8 + 0x918) = "settings";
  *(uint *)(lVar12 + 0x914) = uVar9 + 1;
  local_80 = "Uri";
  uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 00df7dc4 to 00df7dcb has its CatchHandler @ 00df86b4 */
  local_a8 = (undefined1 *)FUN_0121b4a8(&local_80);
                    /* try { // try from 00df7dd0 to 00df7ddb has its CatchHandler @ 00df8680 */
  FUN_0122c578(&local_128,&local_a8);
  if (*(int *)(local_a8 + -4) != 0) {
    puVar13 = local_a8 + -8;
    iVar5 = FUN_013a0a00(0xffffffff,puVar13);
    if (iVar5 == 1) {
      operator_delete__(puVar13);
    }
  }
                    /* try { // try from 00df7e0c to 00df7e23 has its CatchHandler @ 00df86f0 */
  FUN_00e11674(&local_98,*param_1);
  uStack_78 = uStack_90;
  local_80 = local_98;
  uVar6 = FUN_0121b4a8(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,6);
  local_80 = "scheme";
                    /* try { // try from 00df7e44 to 00df7e4f has its CatchHandler @ 00df8650 */
  lVar7 = FUN_008ad5b4(auStack_108,&local_80);
  lVar10 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar14 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar5 == 1) {
      operator_delete__(pvVar14);
    }
  }
  local_80 = "";
  if (*(char **)(lVar12 + 0x48) != (char *)0x0) {
    local_80 = *(char **)(lVar12 + 0x48);
  }
                    /* try { // try from 00df7ea0 to 00df7ea7 has its CatchHandler @ 00df863c */
  uStack_78._0_4_ = *(undefined4 *)(lVar12 + 0x50);
  uVar6 = FUN_0121b4a8(&local_80);
  local_80 = "host";
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
                    /* try { // try from 00df7ec0 to 00df7ecb has its CatchHandler @ 00df85f8 */
  lVar7 = FUN_008ad5b4(auStack_108,&local_80);
  lVar10 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar14 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar5 == 1) {
      operator_delete__(pvVar14);
    }
  }
  if (*(int *)(lVar12 + 0x140) != 0) {
    local_80 = "";
    if (*(char **)(lVar12 + 0x138) != (char *)0x0) {
      local_80 = *(char **)(lVar12 + 0x138);
    }
                    /* try { // try from 00df7f7c to 00df7f83 has its CatchHandler @ 00df84fc */
    uStack_78._0_4_ = *(int *)(lVar12 + 0x140);
    uVar6 = FUN_0121b4a8(&local_80);
    local_80 = "port";
    uStack_78 = CONCAT44(uStack_78._4_4_,4);
                    /* try { // try from 00df7f9c to 00df7fa7 has its CatchHandler @ 00df84ec */
    lVar7 = FUN_008ad5b4(auStack_108,&local_80);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar6;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar14 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar5 == 1) {
        operator_delete__(pvVar14);
      }
    }
  }
  pvVar14 = local_88;
  lVar7 = *param_1;
  uVar2 = *(uint *)(lVar7 + 0x914);
  iVar5 = (*(int *)(lVar7 + 0x910) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar5 <= 0x80 - iVar11) {
    iVar1 = iVar5;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar5 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar11 = uVar9 - (uVar2 & 0xffffff80);
  }
  local_a8 = (undefined1 *)((long)&uStack_a0 + 4);
  *(char **)(lVar7 + (long)iVar11 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
  uStack_a0 = 0;
                    /* try { // try from 00df809c to 00df80a7 has its CatchHandler @ 00df85e8 */
  FUN_0110a480(&local_a8,&local_128,lVar7 + 0x90);
                    /* try { // try from 00df80a8 to 00df80af has its CatchHandler @ 00df85e4 */
  uVar6 = FUN_0121b69c(&local_a8);
  uStack_78 = CONCAT44(uStack_78._4_4_,3);
  local_80 = "uri";
                    /* try { // try from 00df80cc to 00df80d3 has its CatchHandler @ 00df85b4 */
  lVar7 = FUN_008ad5b4((long)pvVar14 + 0x20,&local_80);
  lVar10 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar14 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar5 == 1) {
      operator_delete__(pvVar14);
    }
  }
  FUN_0121c4d4(&local_a8);
  FUN_0122c6f4(&local_128);
  local_b0 = 7;
  local_b8 = "Headers";
                    /* try { // try from 00df815c to 00df8163 has its CatchHandler @ 00df85ac */
  lVar7 = FUN_0081a9b4((long)local_88 + 0x10,&local_b8);
                    /* try { // try from 00df816c to 00df8173 has its CatchHandler @ 00df85a4 */
  FUN_00e3516c(&local_128,lVar12 + 0x28);
  lVar7 = lVar7 + 0x10;
  local_138 = &DAT_0027ef35;
  local_130 = 2;
                    /* try { // try from 00df818c to 00df8197 has its CatchHandler @ 00df85a0 */
  uVar6 = FUN_0081a9b4(lVar7,&local_138);
                    /* try { // try from 00df81a0 to 00df81cb has its CatchHandler @ 00df86e0 */
  FUN_00e11674(&local_148,*param_1);
  uVar3 = local_140;
  local_80 = local_148;
  local_148 = (char *)0x0;
  local_140 = 0;
  uStack_78 = CONCAT44(uStack_78._4_4_,uVar3);
  FUN_0121c414(&local_a8,&local_80);
                    /* try { // try from 00df81cc to 00df81df has its CatchHandler @ 00df8590 */
  FUN_00e14124(&local_128,uVar6,&local_a8);
  FUN_0121c4d4(&local_a8);
  FUN_008bf8bc(auStack_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_e8);
  FUN_008bf8bc(auStack_f8);
  FUN_0121c4d4(auStack_108);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&local_128);
                    /* try { // try from 00df8224 to 00df822b has its CatchHandler @ 00df8588 */
  FUN_00e14b14(&local_128,*param_1);
  local_150 = 7;
  local_158 = "Call-ID";
                    /* try { // try from 00df8240 to 00df8257 has its CatchHandler @ 00df86d0 */
  lVar12 = FUN_0081a9b4(lVar7,&local_158);
  uVar6 = FUN_0121b69c(&local_128);
  lVar10 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar14 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar5 == 1) {
      operator_delete__(pvVar14);
    }
  }
  FUN_0121c4d4(&local_128);
  local_160 = 8;
  local_168 = "Refer-To";
                    /* try { // try from 00df82a4 to 00df82af has its CatchHandler @ 00df8580 */
  lVar12 = FUN_0081a9b4(lVar7,&local_168);
  local_178 = &DAT_002b0821;
  local_170 = 3;
                    /* try { // try from 00df82c0 to 00df82c7 has its CatchHandler @ 00df8578 */
  lVar12 = FUN_0081a9b4(lVar12 + 0x10,&local_178);
  local_120 = 3;
  local_128 = (long *)&DAT_00273c2e;
                    /* try { // try from 00df82dc to 00df82e3 has its CatchHandler @ 00df8570 */
  uVar6 = FUN_0121b4a8(&local_128);
  local_128 = (long *)0x278b1b;
  local_120 = 6;
                    /* try { // try from 00df82f8 to 00df8303 has its CatchHandler @ 00df855c */
  lVar7 = FUN_008ad5b4(lVar12 + 0x20,&local_128);
  lVar10 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar14 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar5 == 1) {
      operator_delete__(pvVar14);
    }
  }
  local_120 = 0x23;
  local_128 = (long *)0x273c32;
                    /* try { // try from 00df8348 to 00df834f has its CatchHandler @ 00df8550 */
  uVar6 = FUN_0121b4a8(&local_128);
  local_128 = (long *)&DAT_0029e439;
  local_120 = 4;
                    /* try { // try from 00df8360 to 00df836b has its CatchHandler @ 00df8518 */
  lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_128);
  lVar7 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar6;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar14 = (void *)(lVar7 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar14);
    if (iVar5 == 1) {
      operator_delete__(pvVar14);
    }
  }
                    /* try { // try from 00df83fc to 00df8403 has its CatchHandler @ 00df8510 */
  FUN_00dfb3dc(param_1,local_88);
  local_180 = local_88;
  local_88 = (void *)0x0;
  param_1[10] = 1;
                    /* try { // try from 00df841c to 00df8453 has its CatchHandler @ 00df8500 */
  FUN_00dfa860(&local_128,*param_1,param_1 + 1,&local_180,param_1,&LAB_00dfb6b8,0,&LAB_00dfb6cc,0,
               &LAB_00dfc1a4,0);
  plVar4 = local_128;
  local_128 = (long *)0x0;
  plVar8 = (long *)param_1[0x32];
  param_1[0x32] = (long)plVar4;
  if (((plVar8 != plVar4) && (plVar8 != (long *)0x0)) &&
     ((**(code **)(*plVar8 + 8))(), local_128 != (long *)0x0)) {
    (**(code **)(*local_128 + 8))();
  }
  pvVar14 = local_180;
  local_128 = (long *)0xffffffffffffffff;
  if (local_180 != (void *)0x0) {
    FUN_0122c6f4(local_180);
    operator_delete(pvVar14);
  }
  pvVar14 = local_88;
  local_180 = (void *)0xffffffffffffffff;
  if (local_88 != (void *)0x0) {
    FUN_0122c6f4(local_88);
    operator_delete(pvVar14);
  }
  return;
}

