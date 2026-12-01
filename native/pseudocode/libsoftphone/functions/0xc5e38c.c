// rea decompile_all
// name: FUN_00c5e38c
// address: 0xc5e38c
// body: available
// range: 0xc5e38c-0xc5e6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5e38c(undefined4 *param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  long *plVar7;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_60 = "entry";
  local_58 = 5;
  lVar3 = FUN_0121b4a8(&local_60);
  lVar5 = *param_2;
  *param_2 = lVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  plVar7 = param_2 + 4;
  uVar1 = param_1[0x22];
  local_60 = "created";
  local_58 = 7;
  uVar4 = FUN_008ad5b4(plVar7,&local_60);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = *param_1;
  local_58 = 7;
  local_60 = "expires";
  uVar4 = FUN_008ad5b4(plVar7,&local_60);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = param_1[1];
  local_58 = 5;
  local_60 = "flags";
  uVar4 = FUN_008ad5b4(plVar7,&local_60);
  FUN_0121ea5c(uVar4,uVar1);
  local_68 = 4;
  local_70 = &DAT_0028ce4e;
  lVar3 = FUN_008ad5b4(plVar7,&local_70);
  local_60 = "";
  if (*(char **)(param_1 + 0x24) != (char *)0x0) {
    local_60 = *(char **)(param_1 + 0x24);
  }
  local_58 = param_1[0x26];
  uVar4 = FUN_0121b4a8(&local_60);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  param_2 = param_2 + 2;
  local_80 = &DAT_002ab743;
  local_78 = 3;
  lVar3 = FUN_0081a9b4(param_2,&local_80);
  plVar7 = (long *)(lVar3 + 8);
  lVar3 = *plVar7;
  *plVar7 = (long)&DAT_003217e4;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_90 = param_1 + 2;
  local_88 = 0x20;
  FUN_0104d388(plVar7,&local_90,0);
  local_98 = 3;
  local_a0 = &DAT_002bad44;
  lVar3 = FUN_0081a9b4(param_2,&local_a0);
  plVar7 = (long *)(lVar3 + 8);
  lVar3 = *plVar7;
  *plVar7 = (long)&DAT_003217e4;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_b0 = param_1 + 10;
  local_a8 = 0x20;
  FUN_0104d388(plVar7,&local_b0,0);
  local_b8 = 3;
  local_c0 = &DAT_0027c6c8;
  lVar3 = FUN_0081a9b4(param_2,&local_c0);
  plVar7 = (long *)(lVar3 + 8);
  lVar3 = *plVar7;
  *plVar7 = (long)&DAT_003217e4;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_d0 = param_1 + 0x1a;
  local_c8 = 0x20;
  FUN_0104d388(plVar7,&local_d0,0);
  local_d8 = 3;
  local_e0 = &DAT_0028529e;
  lVar3 = FUN_0081a9b4(param_2,&local_e0);
  plVar7 = (long *)(lVar3 + 8);
  lVar3 = *plVar7;
  *plVar7 = (long)&DAT_003217e4;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_f0 = param_1 + 0x12;
  local_e8 = 0x20;
  FUN_0104d388(plVar7,&local_f0,0);
  return;
}

