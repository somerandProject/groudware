// rea decompile_all
// name: FUN_00a4cf80
// address: 0xa4cf80
// body: available
// range: 0xa4cf80-0xa4d147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4cf80(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 uint *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 *local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  ulong uStack_98;
  undefined4 *local_90;
  ulong uStack_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined *local_70;
  ulong uStack_68;
  undefined4 *local_60;
  ulong uStack_58;
  undefined *local_50;
  ulong uStack_48;
  
  uStack_a8 = param_2[1];
  local_b0 = *param_2;
  local_90 = (undefined4 *)0x0;
  uStack_88 = uStack_88 & 0xffffffff00000000;
  local_a0 = 0;
  uStack_98 = uStack_98 & 0xffffffff00000000;
  FUN_0117da1c(&local_90,&local_a0,param_2,&local_b0);
  uStack_b8 = uStack_88;
  local_c0 = local_90;
  FUN_0117db64(param_1,&local_c0);
  plVar4 = (long *)*param_3;
  local_60 = (undefined4 *)0x0;
  uStack_58 = 0;
  uStack_78 = uStack_98;
  local_80 = local_a0;
  FUN_01081954(param_1,plVar4,&local_60);
  if (plVar4 != (long *)0x0) {
    uStack_68 = CONCAT44(uStack_68._4_4_,2);
    local_70 = &DAT_002a204e;
    uVar3 = FUN_0121d03c(param_1,&local_70);
    uStack_48 = uStack_78;
    local_50 = (undefined *)local_80;
    (**(code **)(*plVar4 + 0x18))(plVar4,uVar3,&local_50);
  }
  uStack_68 = param_2[1];
  local_70 = (undefined *)*param_2;
  local_50 = (undefined *)0x0;
  uStack_48 = uStack_48 & 0xffffffff00000000;
  local_60 = (undefined4 *)0x0;
  uStack_58 = uStack_58 & 0xffffffff00000000;
  FUN_0117da1c(&local_50,&local_60,param_2,&local_70);
  uStack_78 = uStack_48;
  local_80 = local_50;
  FUN_0117db64(param_1,&local_80);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    local_90 = (undefined4 *)*param_4;
  }
  uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_4 + 1));
  uStack_98 = uStack_58;
  local_a0 = (long)local_60;
  FUN_0117d7a0(param_1,&local_90,&local_a0);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_60 = (undefined4 *)0x0;
  uStack_58 = uStack_58 & 0xffffffff00000000;
  local_70 = (undefined *)0x0;
  uStack_68 = uStack_68 & 0xffffffff00000000;
  FUN_0117da1c(&local_60,&local_70,param_2,&local_80);
  uStack_88 = uStack_58;
  local_90 = local_60;
  FUN_0117db64(param_1,&local_90);
  uVar2 = *param_5;
  uVar1 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  uStack_48 = uStack_68;
  local_50 = local_70;
  FUN_0117e344(param_1,uVar1,uVar2 >> 0x1f,4,&local_50);
  return;
}

