// rea decompile_all
// name: FUN_010fb5c0
// address: 0x10fb5c0
// body: available
// range: 0x10fb5c0-0x10fbcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fb5c0(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  void *pvVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  char *local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined6 local_84;
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  undefined1 *local_70;
  int local_68;
  undefined1 local_64 [4];
  
  local_84 = 0;
  local_90._4_4_ = 0;
  uStack_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90._0_4_ = 1;
                    /* try { // try from 010fb60c to 010fb617 has its CatchHandler @ 010fbd58 */
  FUN_0104fb8c(&local_90,param_1);
  lVar6 = param_2 + 0x20;
  local_a0 = &DAT_0028c612;
  local_98 = 2;
  lVar4 = FUN_008ad5b4(lVar6,&local_a0);
  local_68 = (int)local_90 + -1;
  local_70 = (undefined1 *)((ulong)&local_90 | 4);
  uVar5 = FUN_0121b4a8(&local_70);
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_84 = 0;
  local_90._4_4_ = 0;
  uStack_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90._0_4_ = 1;
                    /* try { // try from 010fb6a8 to 010fb6af has its CatchHandler @ 010fbd54 */
  FUN_0104fb8c(&local_90,param_1[2]);
  local_a8 = 8;
  local_b0 = "Priority";
  lVar4 = FUN_008ad5b4(lVar6,&local_b0);
  local_68 = (int)local_90 + -1;
  local_70 = (undefined1 *)((ulong)&local_90 | 4);
  uVar5 = FUN_0121b4a8(&local_70);
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_b8 = 10;
  local_c0 = "Foundation";
  lVar4 = FUN_008ad5b4(lVar6,&local_c0);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[3];
  }
  uStack_88 = *(undefined4 *)(param_1 + 4);
  local_90._0_4_ = (int)puVar1;
  local_90._4_4_ = (undefined4)((ulong)puVar1 >> 0x20);
  uVar5 = FUN_0121b4a8(&local_90);
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  uVar13 = 0x27c07d;
  if (*(char *)(param_1 + 5) != '\0') {
    uVar13 = 0x275f42;
  }
  uVar9 = 2;
  if (*(char *)(param_1 + 5) != '\0') {
    uVar9 = 3;
  }
  local_d0 = "Nominated";
  local_c8 = 9;
  lVar4 = FUN_008ad5b4(lVar6,&local_d0);
  local_90._4_4_ = 0;
  local_90._0_4_ = uVar13;
  uStack_88 = uVar9;
  uVar5 = FUN_0121b4a8(&local_90);
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  uVar2 = *(uint *)((long)param_1 + 0x2c);
  if (uVar2 < 5) {
    pcVar11 = (&PTR_s_Frozen_013f41a8)[(int)uVar2];
    uVar13 = *(undefined4 *)(&DAT_00319ea8 + (long)(int)uVar2 * 4);
  }
  else {
    uVar13 = 0xf;
    pcVar11 = "(Invalid Value)";
  }
  local_d8 = 5;
  local_e0 = "State";
  lVar4 = FUN_008ad5b4(lVar6,&local_e0);
  local_90._0_4_ = (int)pcVar11;
  local_90._4_4_ = (undefined4)((ulong)pcVar11 >> 0x20);
  uStack_88 = uVar13;
  uVar5 = FUN_0121b4a8(&local_90);
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_84 = 0;
  local_90._4_4_ = 0;
  uStack_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90._0_4_ = 1;
                    /* try { // try from 010fb8d8 to 010fb8df has its CatchHandler @ 010fbd50 */
  FUN_0104fb8c(&local_90,*param_1);
  local_e8 = 0x10;
  local_f0 = "LocalCandidateId";
  lVar4 = FUN_008ad5b4(lVar6,&local_f0);
  local_68 = (int)local_90 + -1;
  local_70 = (undefined1 *)((ulong)&local_90 | 4);
  uVar5 = FUN_0121b4a8(&local_70);
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_84 = 0;
  local_90._4_4_ = 0;
  uStack_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90._0_4_ = 1;
                    /* try { // try from 010fb96c to 010fb973 has its CatchHandler @ 010fbd4c */
  FUN_0104fb8c(&local_90,param_1[1]);
  local_f8 = 0x11;
  local_100 = "RemoteCandidateId";
  lVar4 = FUN_008ad5b4(lVar6,&local_100);
  local_68 = (int)local_90 + -1;
  local_70 = (undefined1 *)((ulong)&local_90 | 4);
  uVar5 = FUN_0121b4a8(&local_70);
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  uStack_88 = 5;
  local_90._0_4_ = 0x2a0f4f;
  local_90._4_4_ = 0;
  local_70 = (undefined1 *)FUN_0121b4a8(&local_90);
                    /* try { // try from 010fba04 to 010fba0f has its CatchHandler @ 010fbd14 */
  lVar4 = FUN_0122afdc(param_2 + 0x10,&local_70);
  if (*(int *)(local_70 + -4) != 0) {
    puVar12 = local_70 + -8;
    iVar3 = FUN_013a0a00(0xffffffff,puVar12);
    if (iVar3 == 1) {
      operator_delete__(puVar12);
    }
  }
  local_68 = 0;
  local_70 = local_64;
  local_64[0] = 0;
  local_90 = param_1 + 6;
  uVar13 = *(undefined4 *)local_90;
  if ((((bool)(~((char)uVar13 == '!') & 1) || (bool)(~((char)((uint)uVar13 >> 8) == '\x12') & 1)) ||
      (bool)(~((char)((uint)uVar13 >> 0x10) == -0x5c) & 1)) ||
      (bool)(~((char)((uint)uVar13 >> 0x18) == 'B') & 1)) {
    uStack_88 = 4;
                    /* try { // try from 010fbaac to 010fbad3 has its CatchHandler @ 010fbd6c */
    FUN_011639dc(&local_70,&local_90);
  }
  local_90 = (undefined8 *)((long)param_1 + 0x34);
  uStack_88 = 0xc;
  FUN_011639dc(&local_70,&local_90);
  local_110 = &DAT_0028c612;
  local_108 = 2;
                    /* try { // try from 010fbae4 to 010fbafb has its CatchHandler @ 010fbd70 */
  lVar7 = FUN_008ad5b4(lVar4 + 0x20,&local_110);
  uVar5 = FUN_0121b69c(&local_70);
  lVar8 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_70);
  if (*(int *)(param_1 + 8) == 0) {
    uVar13 = 0xb;
    uVar9 = 0x28f533;
  }
  else if (*(int *)(param_1 + 8) == 1) {
    uVar13 = 10;
    uVar9 = 0x2ac718;
  }
  else {
    uVar13 = 0xf;
    uVar9 = 0x274644;
  }
  local_118 = 4;
  local_120 = &DAT_0026dc02;
  lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_120);
  local_90._4_4_ = 0;
  local_90._0_4_ = uVar9;
  uStack_88 = uVar13;
  uVar5 = FUN_0121b4a8(&local_90);
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_84 = 0;
  local_90._4_4_ = 0;
  uStack_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90._0_4_ = 1;
                    /* try { // try from 010fbbf4 to 010fbbfb has its CatchHandler @ 010fbd00 */
  FUN_0104fb8c(&local_90,param_1[9]);
  local_128 = 0x10;
  local_130 = "GeneratingPairId";
  lVar6 = FUN_008ad5b4(lVar6,&local_130);
  local_68 = (int)local_90 + -1;
  local_70 = (undefined1 *)((ulong)&local_90 | 4);
  uVar5 = FUN_0121b4a8(&local_70);
  lVar4 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar10 = (void *)(lVar4 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  if (((param_3 & 1) != 0) && (lVar6 = param_1[9], lVar6 != 0)) {
    uStack_88 = 0xe;
    local_90._0_4_ = 0x27a2f7;
    local_90._4_4_ = 0;
    local_70 = (undefined1 *)FUN_0121b4a8(&local_90);
                    /* try { // try from 010fbc94 to 010fbcaf has its CatchHandler @ 010fbcfc */
    uVar5 = FUN_0122afdc(param_2 + 0x10,&local_70);
    FUN_010fb5c0(lVar6,uVar5,0);
    if (*(int *)(local_70 + -4) != 0) {
      puVar12 = local_70 + -8;
      iVar3 = FUN_013a0a00(0xffffffff,puVar12);
      if (iVar3 == 1) {
        operator_delete__(puVar12);
      }
    }
  }
  return;
}

