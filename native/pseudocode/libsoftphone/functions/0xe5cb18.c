// rea decompile_all
// name: FUN_00e5cb18
// address: 0xe5cb18
// body: available
// range: 0xe5cb18-0xe5d07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e5cd14) */
/* WARNING: Removing unreachable block (ram,0x00e5cd2c) */

void FUN_00e5cb18(long *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  char *pcVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  void *pvVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  
  lVar15 = *param_2;
  local_60 = "MESSAGE";
  local_58 = 7;
  FUN_0121c414(&local_70,&local_60);
  uVar3 = *(uint *)(lVar15 + 0x914);
  iVar2 = (*(int *)(lVar15 + 0x910) - uVar3) + 0x80;
  iVar12 = (int)uVar3 % 0x80;
  iVar4 = 0x80 - iVar12;
  if (iVar2 <= 0x80 - iVar12) {
    iVar4 = iVar2;
  }
  uVar9 = uVar3;
  if ((iVar4 == 0) &&
     (iVar2 = *(int *)(lVar15 + 0x910) + 1, *(int *)(lVar15 + 0x910) = iVar2, iVar2 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar15 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar12 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar15 + (long)iVar12 * 8 + 0x918) = "newRequest";
  *(uint *)(lVar15 + 0x914) = uVar9 + 1;
                    /* try { // try from 00e5cbe8 to 00e5cbfb has its CatchHandler @ 00e5d114 */
  FUN_00e12e44(param_1,lVar15,lVar15 + 0x330,&local_70,0);
  FUN_0121c4d4(&local_70);
  lVar15 = *param_2;
  lVar17 = *param_1;
  uVar3 = *(uint *)(lVar15 + 0x914);
  iVar2 = (*(int *)(lVar15 + 0x910) - uVar3) + 0x80;
  iVar12 = (int)uVar3 % 0x80;
  iVar4 = 0x80 - iVar12;
  if (iVar2 <= 0x80 - iVar12) {
    iVar4 = iVar2;
  }
  uVar9 = uVar3;
  if ((iVar4 == 0) &&
     (iVar2 = *(int *)(lVar15 + 0x910) + 1, *(int *)(lVar15 + 0x910) = iVar2, iVar2 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar15 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar12 = uVar9 - (uVar3 & 0xffffff80);
  }
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  *(char **)(lVar15 + (long)iVar12 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar15 + 0x914) = uVar9 + 1;
  uStack_68 = 0;
                    /* try { // try from 00e5cc9c to 00e5cca7 has its CatchHandler @ 00e5d104 */
  FUN_0110a480(&local_70,param_3,lVar15 + 0x90);
                    /* try { // try from 00e5cca8 to 00e5ccaf has its CatchHandler @ 00e5d100 */
  uVar5 = FUN_0121b69c(&local_70);
  local_58 = 3;
  local_60 = "uri";
                    /* try { // try from 00e5cccc to 00e5ccd3 has its CatchHandler @ 00e5d0d0 */
  lVar15 = FUN_008ad5b4(lVar17 + 0x20,&local_60);
  lVar17 = *(long *)(lVar15 + 8);
  *(undefined8 *)(lVar15 + 8) = uVar5;
  if (*(int *)(lVar17 + -4) != 0) {
    pvVar16 = (void *)(lVar17 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar2 == 1) {
      operator_delete__(pvVar16);
    }
  }
  FUN_0121c4d4(&local_70);
  local_78 = 7;
  local_80 = "Headers";
                    /* try { // try from 00e5cd5c to 00e5cd63 has its CatchHandler @ 00e5d0cc */
  lVar17 = FUN_0081a9b4(*param_1 + 0x10,&local_80);
                    /* try { // try from 00e5cd68 to 00e5cd73 has its CatchHandler @ 00e5d0c8 */
  FUN_0122c3d4(&local_b0,param_3);
  lVar15 = lVar17 + 0x10;
  local_c0 = &DAT_0027ef35;
  local_b8 = 2;
                    /* try { // try from 00e5cd8c to 00e5cd97 has its CatchHandler @ 00e5d0b8 */
  lVar6 = FUN_0081a9b4(lVar15,&local_c0);
  local_d0 = &DAT_002b0821;
  local_c8 = 3;
                    /* try { // try from 00e5cdb0 to 00e5cdb7 has its CatchHandler @ 00e5d0b4 */
  puVar7 = (undefined8 *)FUN_0081a9b4(lVar6 + 0x10,&local_d0);
  uVar5 = *puVar7;
  uVar1 = puVar7[1];
  *puVar7 = local_b0;
  uVar13 = puVar7[2];
  uVar19 = puVar7[3];
  uVar14 = puVar7[4];
  puVar7[1] = local_a8;
  puVar7[2] = local_a0;
  *(undefined4 *)(puVar7 + 3) = (undefined4)local_98;
  *(undefined4 *)((long)puVar7 + 0x1c) = local_98._4_4_;
  uVar20 = puVar7[5];
  puVar7[4] = local_90;
  *(undefined4 *)(puVar7 + 5) = (undefined4)local_88;
  *(undefined4 *)((long)puVar7 + 0x2c) = local_88._4_4_;
  local_b0 = uVar5;
  local_a8 = uVar1;
  local_a0 = uVar13;
  local_98 = uVar19;
  local_90 = uVar14;
  local_88 = uVar20;
  FUN_0122c6f4(&local_b0);
  lVar6 = param_2[1];
  local_60 = "Call-ID";
  local_58 = 7;
                    /* try { // try from 00e5ce44 to 00e5ce53 has its CatchHandler @ 00e5d0b0 */
  uVar3 = FUN_0122bc3c((long *)(lVar6 + 0xa8),&local_60,0xffffffff);
  if ((((int)uVar3 < 0) ||
      (lVar6 = *(long *)(*(long *)(lVar6 + 0xa8) + (ulong)uVar3 * 8), lVar6 == 0)) ||
     (lVar6 = *(long *)(lVar6 + 8), *(int *)(lVar6 + -4) == 0)) {
                    /* try { // try from 00e5ced0 to 00e5ced7 has its CatchHandler @ 00e5d0ac */
    FUN_00e14b14(&local_60,*param_2);
    local_f0 = "Call-ID";
    local_e8 = 7;
                    /* try { // try from 00e5cee4 to 00e5cefb has its CatchHandler @ 00e5d128 */
    lVar6 = FUN_0081a9b4(lVar15,&local_f0);
    uVar5 = FUN_0121b69c(&local_60);
    lVar8 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar5;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar16 = (void *)(lVar8 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar16);
      if (iVar2 == 1) {
        operator_delete__(pvVar16);
      }
    }
    FUN_0121c4d4(&local_60);
  }
  else {
    FUN_013a0a00(1,lVar6 + -8);
    local_e0 = "Call-ID";
    local_d8 = 7;
                    /* try { // try from 00e5ce8c to 00e5ce97 has its CatchHandler @ 00e5d080 */
    lVar8 = FUN_0081a9b4(lVar15,&local_e0);
    lVar10 = *(long *)(lVar8 + 8);
    *(long *)(lVar8 + 8) = lVar6;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar16 = (void *)(lVar10 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar16);
      if (iVar2 == 1) {
        operator_delete__(pvVar16);
      }
    }
  }
  lVar6 = param_2[1];
  local_100 = "Content-Type";
  local_f8 = 0xc;
                    /* try { // try from 00e5cf4c to 00e5cf63 has its CatchHandler @ 00e5d13c */
  uVar5 = FUN_0081a9b4(lVar15,&local_100);
  FUN_00e35f40(lVar6 + 0x78,uVar5);
  lVar6 = param_2[1];
  if (*(int *)(lVar6 + 0xb0) != 0) {
    uVar18 = 0;
    iVar2 = *(int *)(lVar17 + 0x18);
    do {
      pcVar11 = (char *)**(undefined8 **)(*(long *)(lVar6 + 0xa8) + uVar18 * 8);
      local_60 = "";
      if (pcVar11 != (char *)0x0) {
        local_60 = pcVar11;
      }
      local_58 = *(undefined4 *)(pcVar11 + -4);
                    /* try { // try from 00e5cfcc to 00e5cfdb has its CatchHandler @ 00e5d144 */
      iVar4 = FUN_0122bc3c(lVar15,&local_60,0xffffffff);
      if ((iVar4 < 0) || (iVar2 <= iVar4)) {
                    /* try { // try from 00e5cf90 to 00e5cf97 has its CatchHandler @ 00e5d140 */
        FUN_0122b374(lVar15,*(undefined8 *)(*(long *)(param_2[1] + 0xa8) + uVar18 * 8));
      }
      lVar6 = param_2[1];
      uVar18 = uVar18 + 1;
    } while (uVar18 != *(uint *)(lVar6 + 0xb0));
  }
  local_108 = 4;
  local_110 = &DAT_0029a3d5;
                    /* try { // try from 00e5d008 to 00e5d033 has its CatchHandler @ 00e5d138 */
  lVar15 = FUN_0081a9b4(*param_1 + 0x10,&local_110);
  local_58 = *(undefined4 *)(lVar6 + 0xd0);
  local_60 = "";
  if (*(char **)(lVar6 + 200) != (char *)0x0) {
    local_60 = *(char **)(lVar6 + 200);
  }
  uVar5 = FUN_0121b4a8(&local_60);
  lVar17 = *(long *)(lVar15 + 8);
  *(undefined8 *)(lVar15 + 8) = uVar5;
  if (*(int *)(lVar17 + -4) != 0) {
    pvVar16 = (void *)(lVar17 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar2 == 1) {
      operator_delete__(pvVar16);
    }
  }
  return;
}

