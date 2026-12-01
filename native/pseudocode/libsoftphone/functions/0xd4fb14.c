// rea decompile_all
// name: FUN_00d4fb14
// address: 0xd4fb14
// body: available
// range: 0xd4fb14-0xd4ff0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d4fb14(char *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  undefined6 uStack_bc;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  ulong local_70;
  int local_68;
  
  uVar1 = 0x27c07d;
  if (*param_1 != '\0') {
    uVar1 = 0x275f42;
  }
  uVar11 = 2;
  if (*param_1 != '\0') {
    uVar11 = 3;
  }
  local_80 = &DAT_002b4fe7;
  local_78 = 4;
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_80);
  local_d0._4_4_ = 0;
  local_d0._0_4_ = uVar1;
  local_c8 = uVar11;
  uVar4 = FUN_0121b4a8(&local_d0);
  lVar6 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar8 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uVar1 = 0x27c07d;
  if (param_1[1] != '\0') {
    uVar1 = 0x275f42;
  }
  uVar11 = 2;
  if (param_1[1] != '\0') {
    uVar11 = 3;
  }
  local_88 = 8;
  local_90 = "Mismatch";
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_90);
  local_d0._4_4_ = 0;
  local_d0._0_4_ = uVar1;
  local_c8 = uVar11;
  uVar4 = FUN_0121b4a8(&local_d0);
  lVar6 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar8 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  lVar3 = param_2 + 0x10;
  local_a0 = "Credentials";
  local_98 = 0xb;
  uVar4 = FUN_0081a9b4(lVar3,&local_a0);
  FUN_010f9360(param_1 + 8,uVar4);
  local_a8 = 0xd;
  local_b0 = "CandidateList";
  lVar6 = FUN_0081a9b4(lVar3,&local_b0);
  local_c4 = 0;
  uStack_c0 = 0;
  local_d0._4_4_ = 0;
  local_c8 = 0;
  uStack_be = 0;
  uStack_bc = 0;
  local_d0._0_4_ = 1;
                    /* try { // try from 00d4fcb4 to 00d4fcbb has its CatchHandler @ 00d4ff18 */
  FUN_0104f834(&local_d0,*(undefined4 *)(param_1 + 0x30));
  local_e0 = "CandidateCount";
  local_d8 = 0xe;
  lVar5 = FUN_008ad5b4(lVar6 + 0x20,&local_e0);
  local_68 = (int)local_d0 + -1;
  local_70 = (ulong)&local_d0 | 4;
  uVar4 = FUN_0121b4a8(&local_70);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar10 = 0;
    do {
      uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x28) + uVar10 * 8);
      local_d0._0_4_ = 0x2abbd7;
      local_d0._4_4_ = 0;
      local_c8 = 9;
      local_70 = FUN_0121b4a8(&local_d0);
                    /* try { // try from 00d4fd74 to 00d4fd8f has its CatchHandler @ 00d4ff48 */
      uVar4 = FUN_0122afdc(lVar6 + 0x10,&local_70);
      FUN_010faa08(uVar9,uVar4,0);
      if (*(int *)(local_70 - 4) != 0) {
        pvVar8 = (void *)(local_70 - 8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar2 == 1) {
          operator_delete__(pvVar8);
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != *(uint *)(param_1 + 0x30));
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    local_e8 = 0x10;
    local_f0 = "RemoteCandidates";
    lVar3 = FUN_0081a9b4(lVar3,&local_f0);
    local_d0 = &local_c4;
    local_c8 = 0;
    local_c4 = 0;
                    /* try { // try from 00d4fdfc to 00d4fe03 has its CatchHandler @ 00d4ff14 */
    FUN_010a4efc(*(undefined8 *)(param_1 + 0x38),&local_d0);
    local_100 = &DAT_0027bfa3;
    local_f8 = 3;
                    /* try { // try from 00d4fe1c to 00d4fe33 has its CatchHandler @ 00d4ff34 */
    lVar6 = FUN_008ad5b4(lVar3 + 0x20,&local_100);
    uVar4 = FUN_0121b69c(&local_d0);
    lVar5 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar4;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar8 = (void *)(lVar5 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar2 == 1) {
        operator_delete__(pvVar8);
      }
    }
    FUN_0121c4d4(&local_d0);
    local_d0 = &local_c4;
    local_c8 = 0;
    local_c4 = 0;
                    /* try { // try from 00d4fe80 to 00d4fe87 has its CatchHandler @ 00d4ff10 */
    FUN_010a4efc(*(long *)(param_1 + 0x38) + 0x38,&local_d0);
    local_108 = 4;
    local_110 = &DAT_002abbe1;
                    /* try { // try from 00d4fe9c to 00d4feb3 has its CatchHandler @ 00d4ff30 */
    lVar3 = FUN_008ad5b4(lVar3 + 0x20,&local_110);
    uVar4 = FUN_0121b69c(&local_d0);
    lVar6 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar4;
    if (*(int *)(lVar6 + -4) != 0) {
      pvVar8 = (void *)(lVar6 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar2 == 1) {
        operator_delete__(pvVar8);
      }
    }
    FUN_0121c4d4(&local_d0);
  }
  return param_2;
}

