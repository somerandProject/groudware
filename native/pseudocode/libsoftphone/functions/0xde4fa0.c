// rea decompile_all
// name: FUN_00de4fa0
// address: 0xde4fa0
// body: available
// range: 0xde4fa0-0xde534b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de4fa0(long *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  char *local_50;
  undefined8 local_48;
  void *local_28;
  
  if ((int)param_1[5] == 5) {
    iVar5 = *(int *)(param_2 + 8);
  }
  else {
    *(undefined4 *)(param_1 + 5) = 5;
    FUN_0109f05c(param_1 + 6);
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 == 0) {
    local_b8._4_4_ = (undefined4)((ulong)local_b8 >> 0x20);
    FUN_00e11674(&local_60,*param_1);
    local_c0 = local_60;
    local_60 = 0;
    local_b8 = CONCAT44(local_b8._4_4_,local_58);
    local_58 = 0;
    FUN_0121cc9c(param_2,&local_c0);
    iVar5 = *(int *)(param_2 + 0x48);
  }
  else {
    iVar5 = *(int *)(param_2 + 0x48);
  }
  if (iVar5 == 0) {
    lVar7 = *param_1;
    uVar4 = *(uint *)(lVar7 + 0x914);
    iVar5 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
    iVar9 = (int)uVar4 % 0x80;
    iVar1 = 0x80 - iVar9;
    if (iVar5 <= 0x80 - iVar9) {
      iVar1 = iVar5;
    }
    uVar8 = uVar4;
    if ((iVar1 == 0) &&
       (iVar5 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar5, iVar5 == 0x80)) {
      uVar8 = uVar4 - 0x80;
      *(undefined4 *)(lVar7 + 0x910) = 0;
      uVar4 = uVar4 - 1;
      if (-1 < (int)uVar8) {
        uVar4 = uVar8;
      }
      iVar9 = uVar8 - (uVar4 & 0xffffff80);
    }
    *(char **)(lVar7 + (long)iVar9 * 8 + 0x918) = "settings";
    *(uint *)(lVar7 + 0x914) = uVar8 + 1;
    FUN_0121cbc8(param_2 + 0x40,lVar7 + 0x48,0,0x7fffffff);
    lVar7 = *param_1;
    uVar4 = *(uint *)(lVar7 + 0x914);
    iVar5 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
    iVar9 = (int)uVar4 % 0x80;
    iVar1 = 0x80 - iVar9;
    if (iVar5 <= 0x80 - iVar9) {
      iVar1 = iVar5;
    }
    uVar8 = uVar4;
    if ((iVar1 == 0) &&
       (iVar5 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar5, iVar5 == 0x80)) {
      uVar8 = uVar4 - 0x80;
      *(undefined4 *)(lVar7 + 0x910) = 0;
      uVar4 = uVar4 - 1;
      if (-1 < (int)uVar8) {
        uVar4 = uVar8;
      }
      iVar9 = uVar8 - (uVar4 & 0xffffff80);
    }
    *(char **)(lVar7 + (long)iVar9 * 8 + 0x918) = "settings";
    *(uint *)(lVar7 + 0x914) = uVar8 + 1;
    FUN_0121cbc8(param_2 + 0x50,lVar7 + 0x138,0,0x7fffffff);
  }
  local_70 = &DAT_002be1dc;
  local_68 = 3;
  local_80 = "Moved Temporarily";
  local_78 = 0x11;
  FUN_00de3b24(&local_28,param_1,&local_70,&local_80,param_1[0x18]);
  local_88 = 7;
  local_90 = "Headers";
                    /* try { // try from 00de51b0 to 00de51b7 has its CatchHandler @ 00de53b8 */
  lVar7 = FUN_0081a9b4((long)local_28 + 0x10,&local_90);
  local_48 = CONCAT44(local_48._4_4_,7);
  local_50 = "Contact";
                    /* try { // try from 00de51cc to 00de51d3 has its CatchHandler @ 00de53b4 */
  local_c8 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00de51d8 to 00de51e3 has its CatchHandler @ 00de5380 */
  FUN_0122c578(&local_c0,&local_c8);
  if (*(int *)(local_c8 + -4) != 0) {
    pvVar12 = (void *)(local_c8 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar5 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_50 = (char *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 00de5220 to 00de522f has its CatchHandler @ 00de5368 */
  FUN_00e14124(param_2,&local_c0,&local_50);
  FUN_0121c4d4(&local_50);
  local_d8 = "Contact-List";
  local_d0 = 0xc;
                    /* try { // try from 00de5250 to 00de5257 has its CatchHandler @ 00de5360 */
  lVar7 = FUN_0081a9b4(lVar7 + 0x10,&local_d8);
  local_e8 = "Contact";
  local_e0 = 7;
                    /* try { // try from 00de5268 to 00de526f has its CatchHandler @ 00de535c */
  puVar6 = (undefined8 *)FUN_0081a9b4(lVar7 + 0x10,&local_e8);
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  *puVar6 = local_c0;
  uVar10 = puVar6[2];
  uVar13 = puVar6[3];
  uVar11 = puVar6[4];
  puVar6[1] = local_b8;
  puVar6[2] = local_b0;
  *(undefined4 *)(puVar6 + 3) = (undefined4)local_a8;
  *(undefined4 *)((long)puVar6 + 0x1c) = local_a8._4_4_;
  uVar14 = puVar6[5];
  puVar6[4] = local_a0;
  *(undefined4 *)(puVar6 + 5) = (undefined4)local_98;
  *(undefined4 *)((long)puVar6 + 0x2c) = local_98._4_4_;
  local_c0 = uVar2;
  local_b8 = uVar3;
  local_b0 = uVar10;
  local_a8 = uVar13;
  local_a0 = uVar11;
  local_98 = uVar14;
  FUN_0122c6f4(&local_c0);
  local_f0 = local_28;
  local_28 = (void *)0x0;
                    /* try { // try from 00de52f4 to 00de52fb has its CatchHandler @ 00de534c */
  FUN_00e34b38(param_1[0x14],param_1[0x17],&local_f0);
  pvVar12 = local_f0;
  if (local_f0 != (void *)0x0) {
    FUN_0122c6f4(local_f0);
    operator_delete(pvVar12);
  }
  pvVar12 = local_28;
  local_f0 = (void *)0xffffffffffffffff;
  if (local_28 != (void *)0x0) {
    FUN_0122c6f4(local_28);
    operator_delete(pvVar12);
  }
  return;
}

