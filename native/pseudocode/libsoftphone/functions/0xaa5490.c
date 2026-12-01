// rea decompile_all
// name: FUN_00aa5490
// address: 0xaa5490
// body: available
// range: 0xaa5490-0xaa5657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa5490(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = 0;
  uStack_68 = 0;
  FUN_0117da1c(&local_60,&local_70,param_2,&local_80);
  uStack_88 = CONCAT44(uStack_54,uStack_58);
  local_90 = local_60;
  FUN_0117db64(param_1,&local_90);
  puVar1 = (undefined4 *)*param_3;
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  local_98 = puVar1[-1];
  local_a0 = &DAT_002bc31a;
  if (puVar1 != (undefined4 *)0x0) {
    local_a0 = puVar1;
  }
  local_b0 = local_70;
  FUN_0117d7a0(param_1,&local_a0,&local_b0);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = 0;
  uStack_68 = 0;
  FUN_0117da1c(&local_60,&local_70,param_2,&local_80);
  uStack_88 = CONCAT44(uStack_54,uStack_58);
  local_90 = local_60;
  FUN_0117db64(param_1,&local_90);
  puVar1 = (undefined4 *)*param_4;
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  local_98 = puVar1[-1];
  local_a0 = &DAT_002bc31a;
  if (puVar1 != (undefined4 *)0x0) {
    local_a0 = puVar1;
  }
  local_b0 = local_70;
  FUN_0117d7a0(param_1,&local_a0,&local_b0);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = 0;
  uStack_68 = 0;
  FUN_0117da1c(&local_60,&local_70,param_2,&local_80);
  uStack_88 = CONCAT44(uStack_54,uStack_58);
  local_90 = local_60;
  FUN_0117db64(param_1,&local_90);
  puVar1 = (undefined4 *)*param_5;
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  local_98 = puVar1[-1];
  local_a0 = &DAT_002bc31a;
  if (puVar1 != (undefined4 *)0x0) {
    local_a0 = puVar1;
  }
  local_b0 = local_70;
  FUN_0117d7a0(param_1,&local_a0,&local_b0);
  FUN_00aa5658(param_1,param_2,param_6,param_7,param_8);
  return;
}

