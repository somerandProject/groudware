// rea decompile_all
// name: FUN_00d4f59c
// address: 0xd4f59c
// body: available
// range: 0xd4f59c-0xd4fabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d4f59c(undefined8 *param_1,long param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulong uVar9;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined6 local_b4;
  undefined2 uStack_ae;
  undefined6 uStack_ac;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  ulong local_70;
  int local_68;
  
  local_80 = "Ufrag";
  local_78 = 5;
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_80);
  local_b8 = *(undefined4 *)(param_1 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  local_c0 = (int)puVar1;
  uStack_bc = (undefined4)((ulong)puVar1 >> 0x20);
  uVar4 = FUN_0121b4a8(&local_c0);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_88 = 8;
  local_90 = "Password";
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_90);
  local_b8 = *(undefined4 *)(param_1 + 3);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[2];
  }
  local_c0 = (int)puVar1;
  uStack_bc = (undefined4)((ulong)puVar1 >> 0x20);
  uVar4 = FUN_0121b4a8(&local_c0);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  if (*param_3 == '\0') {
    local_a0 = "CandidateList";
    local_98 = 0xd;
    lVar3 = FUN_0081a9b4(param_2 + 0x10,&local_a0);
    local_b4 = 0;
    uStack_bc = 0;
    local_b8 = 0;
    uStack_ae = 0;
    uStack_ac = 0;
    local_c0 = 1;
                    /* try { // try from 00d4f768 to 00d4f76f has its CatchHandler @ 00d4fabc */
    FUN_0104f834(&local_c0,*(undefined4 *)(param_1 + 5));
    local_d0 = "CandidateCount";
    local_c8 = 0xe;
    lVar5 = FUN_008ad5b4(lVar3 + 0x20,&local_d0);
    local_68 = local_c0 + -1;
    local_70 = (ulong)&local_c0 | 4;
    uVar4 = FUN_0121b4a8(&local_70);
    lVar6 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar4;
    if (*(int *)(lVar6 + -4) != 0) {
      pvVar7 = (void *)(lVar6 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar2 == 1) {
        operator_delete__(pvVar7);
      }
    }
    if (*(int *)(param_1 + 5) != 0) {
      uVar9 = 0;
      do {
        uVar8 = *(undefined8 *)(param_1[4] + uVar9 * 8);
        local_c0 = 0x2abbd7;
        uStack_bc = 0;
        local_b8 = 9;
        local_70 = FUN_0121b4a8(&local_c0);
                    /* try { // try from 00d4f828 to 00d4f843 has its CatchHandler @ 00d4fadc */
        uVar4 = FUN_0122afdc(lVar3 + 0x10,&local_70);
        FUN_010faa08(uVar8,uVar4,0);
        if (*(int *)(local_70 - 4) != 0) {
          pvVar7 = (void *)(local_70 - 8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar2 == 1) {
            operator_delete__(pvVar7);
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)(param_1 + 5));
    }
  }
  lVar3 = *(long *)(param_3 + 0x10);
  if (lVar3 == 0) {
    local_e0 = "CheckList";
    local_d8 = 9;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_e0);
    FUN_010fc458(param_1 + 9,uVar4);
  }
  else {
    local_f0 = "PartialCheckList";
    local_e8 = 0x10;
    lVar5 = FUN_0081a9b4(param_2 + 0x10,&local_f0);
    local_f8 = 0xd;
    local_100 = "CandidatePair";
    uVar4 = FUN_0081a9b4(lVar5 + 0x10,&local_100);
    FUN_010fb5c0(lVar3,uVar4,0);
  }
  lVar3 = param_2 + 0x10;
  local_110 = "ValidList";
  local_108 = 9;
  uVar4 = FUN_0081a9b4(lVar3,&local_110);
  FUN_010fc9b8(param_1 + 0xe,uVar4);
  local_118 = 0x13;
  local_120 = "TriggeredCheckQueue";
  lVar5 = FUN_0081a9b4(lVar3,&local_120);
  local_b4 = 0;
  uStack_bc = 0;
  local_b8 = 0;
  uStack_ae = 0;
  uStack_ac = 0;
  local_c0 = 1;
                    /* try { // try from 00d4f91c to 00d4f923 has its CatchHandler @ 00d4fac0 */
  FUN_0104f834(&local_c0,*(undefined4 *)(param_1 + 0x11));
  local_128 = 9;
  local_130 = "PairCount";
  lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_130);
  local_68 = local_c0 + -1;
  local_70 = (ulong)&local_c0 | 4;
  uVar4 = FUN_0121b4a8(&local_70);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_138 = 0xd;
  local_140 = "SelectedPairs";
  lVar3 = FUN_0081a9b4(lVar3,&local_140);
  lVar5 = param_1[0x12];
  if (lVar5 != 0) {
    local_b8 = 3;
    local_c0 = 0x27bfa3;
    uStack_bc = 0;
    local_70 = FUN_0121b4a8(&local_c0);
                    /* try { // try from 00d4f9dc to 00d4f9f7 has its CatchHandler @ 00d4fad8 */
    uVar4 = FUN_0122afdc(lVar3 + 0x10,&local_70);
    FUN_010fb5c0(lVar5,uVar4,0);
    if (*(int *)(local_70 - 4) != 0) {
      pvVar7 = (void *)(local_70 - 8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar2 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  lVar5 = param_1[0x13];
  if (lVar5 != 0) {
    local_b8 = 4;
    local_c0 = 0x2abbe1;
    uStack_bc = 0;
    local_70 = FUN_0121b4a8(&local_c0);
                    /* try { // try from 00d4fa50 to 00d4fa6b has its CatchHandler @ 00d4fad4 */
    uVar4 = FUN_0122afdc(lVar3 + 0x10,&local_70);
    FUN_010fb5c0(lVar5,uVar4,0);
    if (*(int *)(local_70 - 4) != 0) {
      pvVar7 = (void *)(local_70 - 8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar2 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  return param_2;
}

