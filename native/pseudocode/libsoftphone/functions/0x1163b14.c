// rea decompile_all
// name: FUN_01163b14
// address: 0x1163b14
// body: available
// range: 0x1163b14-0x1163dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01163b14(long *param_1,int param_2,undefined8 param_3,long param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 *local_a8;
  undefined4 local_a0;
  undefined8 *local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  long local_70;
  undefined4 local_68;
  
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  if (((((*(short *)(param_4 + 0x14) == 0) && (*(short *)(param_4 + 0x16) == 0)) &&
       (*(short *)(param_4 + 0x18) == 0)) &&
      ((*(short *)(param_4 + 0x1a) == 0 && (*(short *)(param_4 + 0x1c) == 0)))) &&
     ((*(short *)(param_4 + 0x1e) == 0 &&
      ((*(short *)(param_4 + 0x20) == 0 && (*(short *)(param_4 + 0x22) == 0)))))) {
    if ((int)param_3 != 8) {
      local_a8 = &local_88;
      local_a0 = 8;
      FUN_01163e00(param_1,param_2,param_3,&local_a8);
    }
    *(undefined1 *)(*param_1 + (long)param_2 + 1) = 1;
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    FUN_0104a664(&local_70,param_2 + 2,*(undefined2 *)(param_4 + 0x24),2);
    local_70 = *param_1;
    param_2 = param_2 + 4;
    local_68 = (undefined4)param_1[1];
    uVar8 = *(uint *)(param_4 + 0x10);
    uVar7 = 4;
  }
  else {
    if ((int)param_3 != 0x14) {
      local_98 = &local_88;
      local_90 = 0x14;
      FUN_01163e00(param_1,param_2,param_3,&local_98);
    }
    *(undefined1 *)(*param_1 + (long)param_2 + 1) = 2;
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    FUN_0104a664(&local_70,param_2 + 2,*(undefined2 *)(param_4 + 0x24),2);
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    uVar1 = *(undefined2 *)(param_4 + 0x16);
    uVar2 = *(undefined2 *)(param_4 + 0x18);
    uVar3 = *(undefined2 *)(param_4 + 0x1a);
    uVar4 = *(undefined2 *)(param_4 + 0x1c);
    uVar5 = *(undefined2 *)(param_4 + 0x1e);
    uVar6 = *(undefined2 *)(param_4 + 0x20);
    uVar8 = (uint)*(ushort *)(param_4 + 0x22);
    FUN_0104a664(&local_70,param_2 + 4,*(undefined2 *)(param_4 + 0x14),2);
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    FUN_0104a664(&local_70,param_2 + 6,uVar1,2);
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    FUN_0104a664(&local_70,param_2 + 8,uVar2,2);
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    FUN_0104a664(&local_70,param_2 + 10,uVar3,2);
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    FUN_0104a664(&local_70,param_2 + 0xc,uVar4,2);
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    FUN_0104a664(&local_70,param_2 + 0xe,uVar5,2);
    local_70 = *param_1;
    local_68 = (undefined4)param_1[1];
    FUN_0104a664(&local_70,param_2 + 0x10,uVar6,2);
    local_70 = *param_1;
    param_2 = param_2 + 0x12;
    local_68 = (undefined4)param_1[1];
    uVar7 = 2;
  }
  FUN_0104a664(&local_70,param_2,uVar8,uVar7);
  return;
}

