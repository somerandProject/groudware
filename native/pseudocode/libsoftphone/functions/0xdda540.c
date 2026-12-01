// rea decompile_all
// name: FUN_00dda540
// address: 0xdda540
// body: available
// range: 0xdda540-0xddaa57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dda770) */
/* WARNING: Removing unreachable block (ram,0x00dda788) */

long * FUN_00dda540(long *param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long **pplVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  void *pvVar14;
  void *local_178;
  long *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [16];
  long *local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [24];
  long *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  long *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  void *local_68;
  long *local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)((long)param_1 + 0x6bc);
  iVar4 = ((int)param_1[0xd7] - uVar2) + 0x80;
  iVar13 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar13;
  if (iVar4 <= 0x80 - iVar13) {
    iVar1 = iVar4;
  }
  uVar10 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = (int)param_1[0xd7] + 1, *(int *)(param_1 + 0xd7) = iVar4, iVar4 == 0x80)) {
    uVar10 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar10) {
      uVar2 = uVar10;
    }
    iVar13 = uVar10 - (uVar2 & 0xffffff80);
  }
  param_1[(long)iVar13 + 0xd8] = (long)"transferTo";
  *(uint *)((long)param_1 + 0x6bc) = uVar10 + 1;
  uStack_148._0_4_ = 5;
  local_150 = (long *)0x27cdbd;
  FUN_0121c414(&local_60,&local_150);
                    /* try { // try from 00dda60c to 00dda61b has its CatchHandler @ 00ddaae0 */
  FUN_00dd7fdc(&local_68,param_1,&local_60);
  FUN_0121c4d4(&local_60);
  local_78 = "Headers";
  local_70 = 7;
                    /* try { // try from 00dda640 to 00dda647 has its CatchHandler @ 00ddaadc */
  lVar5 = FUN_0081a9b4((long)local_68 + 0x10,&local_78);
  local_88 = "Refer-To";
  local_80 = 8;
                    /* try { // try from 00dda660 to 00dda66b has its CatchHandler @ 00ddaad8 */
  lVar6 = FUN_0081a9b4(lVar5 + 0x10,&local_88);
                    /* try { // try from 00dda674 to 00dda69f has its CatchHandler @ 00ddab04 */
  FUN_00e11674(&local_98,*param_1);
  uVar3 = local_90;
  local_150 = local_98;
  local_98 = (long *)0x0;
  local_90 = 0;
  uStack_148 = CONCAT44(uStack_148._4_4_,uVar3);
  FUN_0121c414(&local_60,&local_150);
                    /* try { // try from 00dda6a0 to 00dda6af has its CatchHandler @ 00ddaac8 */
  FUN_00e14124(param_2,lVar6,&local_60);
  FUN_0121c4d4(&local_60);
  if (*(int *)(param_3 + 1) != 0) {
    local_a8 = &DAT_002b0821;
    local_a0 = 3;
                    /* try { // try from 00dda6d8 to 00dda6df has its CatchHandler @ 00ddaaa8 */
    lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_a8);
    local_b8 = "Headers";
    local_b0 = 7;
                    /* try { // try from 00dda6f0 to 00dda6f7 has its CatchHandler @ 00ddaaa4 */
    lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_b8);
    uStack_148 = param_3[1];
    local_150 = (long *)*param_3;
                    /* try { // try from 00dda704 to 00dda70b has its CatchHandler @ 00ddaaa0 */
    uVar7 = FUN_0121b4a8(&local_150);
    uStack_148 = CONCAT44(uStack_148._4_4_,8);
    local_150 = (long *)0x28eb2d;
                    /* try { // try from 00dda728 to 00dda72f has its CatchHandler @ 00ddaa70 */
    lVar6 = FUN_008ad5b4(lVar6 + 0x20,&local_150);
    lVar11 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar7;
    if (*(int *)(lVar11 + -4) != 0) {
      pvVar14 = (void *)(lVar11 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar14);
      if (iVar4 == 1) {
        operator_delete__(pvVar14);
      }
    }
  }
  local_c0 = 0xb;
  local_c8 = "Referred-By";
                    /* try { // try from 00dda7a8 to 00dda7b3 has its CatchHandler @ 00ddaac4 */
  uVar7 = FUN_0081a9b4(lVar5 + 0x10,&local_c8);
  if ((param_1[0x36] == 0) || (lVar5 = *(long *)(param_1[0x36] + 0x88), lVar5 == 0)) {
    lVar5 = *param_1;
    uVar2 = *(uint *)(lVar5 + 0x914);
    iVar4 = (*(int *)(lVar5 + 0x910) - uVar2) + 0x80;
    iVar13 = (int)uVar2 % 0x80;
    iVar1 = 0x80 - iVar13;
    if (iVar4 <= 0x80 - iVar13) {
      iVar1 = iVar4;
    }
    uVar10 = uVar2;
    if ((iVar1 == 0) &&
       (iVar4 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar4, iVar4 == 0x80)) {
      uVar10 = uVar2 - 0x80;
      *(undefined4 *)(lVar5 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar10) {
        uVar2 = uVar10;
      }
      iVar13 = uVar10 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar5 + (long)iVar13 * 8 + 0x918) = "settings";
    *(uint *)(lVar5 + 0x914) = uVar10 + 1;
                    /* try { // try from 00dda898 to 00dda89f has its CatchHandler @ 00ddaa6c */
    FUN_00e3516c(&local_150,lVar5 + 0x28);
                    /* try { // try from 00dda8a4 to 00dda8cf has its CatchHandler @ 00ddaaf4 */
    FUN_00e11674(&local_170,*param_1);
    local_58 = local_168;
    local_60 = local_170;
    local_170 = (long *)0x0;
    local_168 = 0;
    FUN_0121c414(auStack_160,&local_60);
                    /* try { // try from 00dda8d0 to 00dda8e3 has its CatchHandler @ 00ddaa5c */
    FUN_00e14124(&local_150,uVar7,auStack_160);
    FUN_0121c4d4(auStack_160);
    FUN_008bf8bc(auStack_f0);
    FUN_0121c4d4(auStack_100);
    FUN_0121c4d4(auStack_110);
    FUN_008bf8bc(auStack_120);
    FUN_0121c4d4(auStack_130);
    FUN_0121c4d4(auStack_140);
    pplVar8 = &local_150;
  }
  else {
                    /* try { // try from 00dda7cc to 00dda7f7 has its CatchHandler @ 00ddaab0 */
    FUN_00e11674(&local_d8,*param_1);
    uVar3 = local_d0;
    local_150 = local_d8;
    local_d8 = (long *)0x0;
    local_d0 = 0;
    uStack_148 = CONCAT44(uStack_148._4_4_,uVar3);
    FUN_0121c414(&local_60,&local_150);
                    /* try { // try from 00dda7f8 to 00dda807 has its CatchHandler @ 00ddaa58 */
    FUN_00e14124(lVar5,uVar7,&local_60);
    pplVar8 = &local_60;
  }
  FUN_0121c4d4(pplVar8);
  plVar12 = (long *)param_1[0x9a];
  plVar9 = *(long **)(param_4 + 0x28);
  if (plVar12 != plVar9) {
    if (plVar12 != (long *)0x0) {
                    /* try { // try from 00dda944 to 00dda96b has its CatchHandler @ 00ddaaac */
      (**(code **)(*plVar12 + 0x18))(plVar12,param_1 + 0x95);
      param_1[0x9a] = 0;
      plVar9 = *(long **)(param_4 + 0x28);
    }
    if (plVar9 != (long *)0x0) {
      lVar5 = (**(code **)(*plVar9 + 8))(plVar9,param_1 + 0x95);
      param_1[0x9a] = lVar5;
    }
  }
  local_178 = local_68;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)param_1[0x9d] = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)param_1[0x9b] = 0;
  local_68 = (void *)0x0;
                    /* try { // try from 00dda998 to 00dda9bf has its CatchHandler @ 00ddaab4 */
  FUN_00dd7ee4(&local_150,param_1[0xb9],&local_178,param_1,&LAB_00ddab18,0,&LAB_00ddadac,0);
  plVar9 = local_150;
  local_150 = (long *)0x0;
  plVar12 = (long *)param_1[0x9f];
  param_1[0x9f] = (long)plVar9;
  if (((plVar12 != plVar9) && (plVar12 != (long *)0x0)) &&
     ((**(code **)(*plVar12 + 8))(), local_150 != (long *)0x0)) {
    (**(code **)(*local_150 + 8))();
  }
  pvVar14 = local_178;
  local_150 = (long *)0xffffffffffffffff;
  if (local_178 != (void *)0x0) {
    FUN_0122c6f4(local_178);
    operator_delete(pvVar14);
  }
  pvVar14 = local_68;
  local_178 = (void *)0xffffffffffffffff;
  if (local_68 != (void *)0x0) {
    FUN_0122c6f4(local_68);
    operator_delete(pvVar14);
  }
  return param_1;
}

