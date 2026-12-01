// rea decompile_all
// name: FUN_00e04ec0
// address: 0xe04ec0
// body: available
// range: 0xe04ec0-0xe053ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e05304) */
/* WARNING: Removing unreachable block (ram,0x00e0531c) */

void FUN_00e04ec0(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  void *pvVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar3 = *(uint *)(param_1 + 0x494);
  iVar4 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
  iVar14 = (int)uVar3 % 0x80;
  iVar1 = 0x80 - iVar14;
  if (iVar4 <= 0x80 - iVar14) {
    iVar1 = iVar4;
  }
  uVar11 = uVar3;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar4, iVar4 == 0x80)) {
    uVar11 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar11) {
      uVar3 = uVar11;
    }
    iVar14 = uVar11 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar14 * 8 + 0x498) = "replaceContactAndViaWithContactToUnregister";
  *(uint *)(param_1 + 0x494) = uVar11 + 1;
  local_68 = 7;
  local_70 = "Headers";
  lVar5 = FUN_0081a9b4(param_2 + 0x10,&local_70);
  lVar12 = *(long *)(param_1 + 8);
  uVar3 = *(uint *)(lVar12 + 0x914);
  iVar4 = (*(int *)(lVar12 + 0x910) - uVar3) + 0x80;
  iVar14 = (int)uVar3 % 0x80;
  iVar1 = 0x80 - iVar14;
  if (iVar4 <= 0x80 - iVar14) {
    iVar1 = iVar4;
  }
  uVar11 = uVar3;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar11 = uVar3 - 0x80;
    *(undefined4 *)(lVar12 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar11) {
      uVar3 = uVar11;
    }
    iVar14 = uVar11 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar12 + (long)iVar14 * 8 + 0x918) = "settings";
  *(uint *)(lVar12 + 0x914) = uVar11 + 1;
  if (*(char *)(lVar12 + 0x25f) != '\0') {
    local_80 = "Via-List";
    local_78 = 8;
    lVar12 = FUN_0081a9b4(lVar5 + 0x10,&local_80);
    local_88 = 3;
    local_90 = &DAT_00273bb5;
    lVar12 = FUN_0081a9b4(lVar12 + 0x10,&local_90);
    local_58 = 3;
    local_60 = "Uri";
    uVar3 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_60,0xffffffff);
    if (((int)uVar3 < 0) ||
       (lVar6 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar3 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    local_a0 = &DAT_0029e439;
    local_98 = 4;
    lVar7 = FUN_008f6710(lVar6 + 0x20,&local_a0);
    local_60 = "host";
    local_58 = 4;
    lVar8 = FUN_008ad5b4(lVar12 + 0x20,&local_60);
    lVar7 = *(long *)(lVar7 + 8);
    if (*(int *)(lVar7 + -4) != 0) {
      FUN_013a0a00(1,lVar7 + -8);
    }
    lVar13 = *(long *)(lVar8 + 8);
    *(long *)(lVar8 + 8) = lVar7;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar18 = (void *)(lVar13 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar4 == 1) {
        operator_delete__(pvVar18);
      }
    }
    local_a8 = 4;
    local_b0 = &DAT_00277c5c;
    lVar6 = FUN_008f6710(lVar6 + 0x20,&local_b0);
    local_60 = "port";
    local_58 = 4;
    lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_60);
    lVar6 = *(long *)(lVar6 + 8);
    if (*(int *)(lVar6 + -4) != 0) {
      FUN_013a0a00(1,lVar6 + -8);
    }
    lVar7 = *(long *)(lVar12 + 8);
    *(long *)(lVar12 + 8) = lVar6;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar18 = (void *)(lVar7 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar4 == 1) {
        operator_delete__(pvVar18);
      }
    }
  }
  local_c0 = "Contact-List";
  local_b8 = 0xc;
  lVar12 = FUN_0081a9b4(lVar5 + 0x10,&local_c0);
  local_c8 = 7;
  local_d0 = "Contact";
  puVar9 = (undefined8 *)FUN_0081a9b4(lVar12 + 0x10,&local_d0);
  FUN_0122c3d4(&local_100,param_3);
  uVar10 = *puVar9;
  uVar2 = puVar9[1];
  *puVar9 = local_100;
  uVar19 = puVar9[3];
  puVar17 = puVar9 + 2;
  uVar15 = *puVar17;
  uVar16 = puVar9[4];
  puVar9[1] = local_f8;
  *puVar17 = local_f0;
  *(undefined4 *)(puVar9 + 3) = (undefined4)local_e8;
  *(undefined4 *)((long)puVar9 + 0x1c) = local_e8._4_4_;
  uVar20 = puVar9[5];
  puVar9[4] = local_e0;
  *(undefined4 *)(puVar9 + 5) = (undefined4)local_d8;
  *(undefined4 *)((long)puVar9 + 0x2c) = local_d8._4_4_;
  local_100 = uVar10;
  local_f8 = uVar2;
  local_f0 = uVar15;
  local_e8 = uVar19;
  local_e0 = uVar16;
  local_d8 = uVar20;
  FUN_0122c6f4(&local_100);
  local_108 = 6;
  local_110 = "Params";
  lVar12 = FUN_0081a9b4(puVar17,&local_110);
  local_58 = 1;
  local_60 = "0";
  uVar10 = FUN_0121b4a8(&local_60);
  local_58 = 7;
  local_60 = "expires";
                    /* try { // try from 00e052b8 to 00e052c3 has its CatchHandler @ 00e053ac */
  lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_60);
  lVar6 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar10;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar18 = (void *)(lVar6 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar18);
    if (iVar4 == 1) {
      operator_delete__(pvVar18);
    }
  }
  local_118 = 7;
  local_120 = "Expires";
  lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_120);
  local_60 = "0";
  local_58 = 1;
  uVar10 = FUN_0121b4a8(&local_60);
  lVar12 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar10;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar18 = (void *)(lVar12 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar18);
    if (iVar4 == 1) {
      operator_delete__(pvVar18);
    }
  }
  return;
}

