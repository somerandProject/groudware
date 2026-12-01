// rea decompile_all
// name: FUN_00df870c
// address: 0xdf870c
// body: available
// range: 0xdf870c-0xdf8e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00df89ec) */
/* WARNING: Removing unreachable block (ram,0x00df8a04) */
/* WARNING: Removing unreachable block (ram,0x00df8918) */
/* WARNING: Removing unreachable block (ram,0x00df8934) */
/* WARNING: Removing unreachable block (ram,0x00df8940) */
/* WARNING: Removing unreachable block (ram,0x00df8948) */
/* WARNING: Removing unreachable block (ram,0x00df8960) */
/* WARNING: Removing unreachable block (ram,0x00df8b18) */
/* WARNING: Removing unreachable block (ram,0x00df8b30) */

long FUN_00df870c(long *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  undefined1 *puVar10;
  void *pvVar11;
  long lVar12;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined8 uStack_138;
  char *local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  char *local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  char *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  lVar12 = *param_1;
  uVar2 = *(uint *)(lVar12 + 0x914);
  iVar4 = (*(int *)(lVar12 + 0x910) - uVar2) + 0x80;
  iVar9 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar4 <= 0x80 - iVar9) {
    iVar1 = iVar4;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(lVar12 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar9 = uVar7 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar12 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar12 + 0x914) = uVar7 + 1;
  uStack_68 = CONCAT44(uStack_68._4_4_,3);
  local_70 = "Uri";
  local_90 = (undefined1 *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00df87dc to 00df87e7 has its CatchHandler @ 00df8f0c */
  FUN_0122c578(&local_110,&local_90);
  if (*(int *)(local_90 + -4) != 0) {
    puVar10 = local_90 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar4 == 1) {
      operator_delete__(puVar10);
    }
  }
                    /* try { // try from 00df8818 to 00df882f has its CatchHandler @ 00df8f58 */
  FUN_00e11674(&local_80,*param_1);
  uStack_68 = uStack_78;
  local_70 = local_80;
  uVar5 = FUN_0121b4a8(&local_70);
  local_70 = "scheme";
  uStack_68 = CONCAT44(uStack_68._4_4_,6);
                    /* try { // try from 00df8850 to 00df885b has its CatchHandler @ 00df8edc */
  lVar6 = FUN_008ad5b4(auStack_f0,&local_70);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar11 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar4 == 1) {
      operator_delete__(pvVar11);
    }
  }
  local_70 = "";
  if (*(char **)(lVar12 + 0x48) != (char *)0x0) {
    local_70 = *(char **)(lVar12 + 0x48);
  }
                    /* try { // try from 00df88ac to 00df88b3 has its CatchHandler @ 00df8ec8 */
  uStack_68._0_4_ = *(undefined4 *)(lVar12 + 0x50);
  uVar5 = FUN_0121b4a8(&local_70);
  local_70 = "host";
  uStack_68 = CONCAT44(uStack_68._4_4_,4);
                    /* try { // try from 00df88cc to 00df88d7 has its CatchHandler @ 00df8e84 */
  lVar6 = FUN_008ad5b4(auStack_f0,&local_70);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar11 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar4 == 1) {
      operator_delete__(pvVar11);
    }
  }
  if (*(int *)(lVar12 + 0x140) != 0) {
    local_70 = "";
    if (*(char **)(lVar12 + 0x138) != (char *)0x0) {
      local_70 = *(char **)(lVar12 + 0x138);
    }
                    /* try { // try from 00df8988 to 00df898f has its CatchHandler @ 00df8e28 */
    uStack_68._0_4_ = *(int *)(lVar12 + 0x140);
    uVar5 = FUN_0121b4a8(&local_70);
    local_70 = "port";
    uStack_68 = CONCAT44(uStack_68._4_4_,4);
                    /* try { // try from 00df89a8 to 00df89b3 has its CatchHandler @ 00df8e18 */
    lVar6 = FUN_008ad5b4(auStack_f0,&local_70);
    lVar8 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar5;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar11 = (void *)(lVar8 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar4 == 1) {
        operator_delete__(pvVar11);
      }
    }
  }
  lVar6 = *param_1;
  uVar2 = *(uint *)(lVar6 + 0x914);
  iVar4 = (*(int *)(lVar6 + 0x910) - uVar2) + 0x80;
  iVar9 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar4 <= 0x80 - iVar9) {
    iVar1 = iVar4;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar9 = uVar7 - (uVar2 & 0xffffff80);
  }
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  *(char **)(lVar6 + (long)iVar9 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar6 + 0x914) = uVar7 + 1;
  uStack_88 = 0;
                    /* try { // try from 00df8aa4 to 00df8aaf has its CatchHandler @ 00df8e74 */
  FUN_0110a480(&local_90,&local_110,lVar6 + 0x90);
                    /* try { // try from 00df8ab0 to 00df8ab7 has its CatchHandler @ 00df8e70 */
  uVar5 = FUN_0121b69c(&local_90);
  uStack_68 = CONCAT44(uStack_68._4_4_,3);
  local_70 = "uri";
                    /* try { // try from 00df8ad4 to 00df8adb has its CatchHandler @ 00df8e40 */
  lVar6 = FUN_008ad5b4(param_2 + 0x20,&local_70);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar11 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar4 == 1) {
      operator_delete__(pvVar11);
    }
  }
  FUN_0121c4d4(&local_90);
  FUN_0122c6f4(&local_110);
  local_a0 = "Headers";
  local_98 = 7;
  lVar6 = FUN_0081a9b4(param_2 + 0x10,&local_a0);
  FUN_00e3516c(&local_110,lVar12 + 0x28);
  lVar6 = lVar6 + 0x10;
  local_120 = &DAT_0027ef35;
  local_118 = 2;
                    /* try { // try from 00df8b94 to 00df8b9f has its CatchHandler @ 00df8e3c */
  uVar5 = FUN_0081a9b4(lVar6,&local_120);
                    /* try { // try from 00df8ba8 to 00df8bd3 has its CatchHandler @ 00df8f44 */
  FUN_00e11674(&local_130,*param_1);
  uVar3 = local_128;
  local_70 = local_130;
  local_130 = (char *)0x0;
  local_128 = 0;
  uStack_68 = CONCAT44(uStack_68._4_4_,uVar3);
  FUN_0121c414(&local_90,&local_70);
                    /* try { // try from 00df8bd4 to 00df8be7 has its CatchHandler @ 00df8e2c */
  FUN_00e14124(&local_110,uVar5,&local_90);
  FUN_0121c4d4(&local_90);
  FUN_008bf8bc(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_008bf8bc(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(&local_110);
  uStack_138 = param_3[1];
  local_140 = (char *)*param_3;
  local_150 = "Expires";
  local_148 = 7;
  lVar12 = FUN_0081a9b4(lVar6,&local_150);
  uStack_108 = uStack_138;
  local_110 = local_140;
  uVar5 = FUN_0121b4a8(&local_110);
  lVar8 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar11 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar4 == 1) {
      operator_delete__(pvVar11);
    }
  }
  local_158 = 7;
  local_160 = "Call-ID";
  lVar12 = FUN_0081a9b4(lVar6,&local_160);
  local_110 = "";
  if ((char *)param_1[5] != (char *)0x0) {
    local_110 = (char *)param_1[5];
  }
  uStack_108 = CONCAT44(uStack_108._4_4_,(int)param_1[6]);
  uVar5 = FUN_0121b4a8(&local_110);
  lVar8 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar11 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar4 == 1) {
      operator_delete__(pvVar11);
    }
  }
  FUN_00dfb3dc(param_1,param_2);
  local_168 = 0xc;
  local_170 = "Contact-List";
  lVar12 = FUN_0081a9b4(lVar6,&local_170);
  local_178 = 7;
  local_180 = "Contact";
  lVar12 = FUN_0081a9b4(lVar12 + 0x10,&local_180);
  local_188 = 6;
  local_190 = "Params";
  lVar12 = FUN_0081a9b4(lVar12 + 0x10,&local_190);
  local_1a0 = "Expires";
  local_198 = 7;
  lVar6 = FUN_0081a9b4(lVar6,&local_1a0);
  uStack_108 = CONCAT44(uStack_108._4_4_,7);
  local_110 = "expires";
  lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_110);
  lVar6 = *(long *)(lVar6 + 8);
  if (*(int *)(lVar6 + -4) != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  lVar8 = *(long *)(lVar12 + 8);
  *(long *)(lVar12 + 8) = lVar6;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar11 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar4 == 1) {
      operator_delete__(pvVar11);
    }
  }
  return param_2;
}

