// rea decompile_all
// name: FUN_011b2ce8
// address: 0x11b2ce8
// body: available
// range: 0x11b2ce8-0x11b2e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b2ce8(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4,
                 undefined4 *param_5,int param_6,undefined8 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 *local_98;
  undefined4 *puStack_90;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  
  local_b0 = *(undefined4 **)(param_5 + 2);
  uVar1 = *param_5;
  if (local_b0 == param_5) {
    uVar1 = 1;
  }
  local_a8._0_4_ = uVar1;
  FUN_0109becc(param_2,&local_b0,0);
  local_b0 = *(undefined4 **)(param_2 + 2);
  local_a8._0_4_ = *param_2;
  if (local_b0 == param_2) {
    local_a8._0_4_ = 1;
  }
  FUN_0109d024(auStack_70,&local_b0,1);
  local_b0 = *(undefined4 **)(param_2 + 2);
  local_a8._0_4_ = *param_2;
  if (local_b0 == param_2) {
    local_a8._0_4_ = 1;
  }
  FUN_0109becc(param_3,&local_b0,0);
  local_80 = *(undefined4 **)(param_3 + 2);
  local_78 = *param_3;
  if (local_80 == param_3) {
    local_78 = 1;
  }
  uVar2 = FUN_0109c938(&local_80);
  local_b0 = *(undefined4 **)(param_3 + 2);
  uVar1 = *param_3;
  if (local_b0 == param_3) {
    uVar1 = 1;
  }
  local_a8 = CONCAT44(local_a8._4_4_,uVar1);
  FUN_0109ca04(auStack_70,&local_b0,uVar2);
  local_b0 = (undefined4 *)CONCAT44(local_b0._4_4_,uVar2);
  puStack_90 = param_5;
  uStack_a0 = param_4;
  local_88 = param_3;
  local_a8 = param_7;
  local_98 = param_2;
  while( true ) {
    if (param_6 == 0) {
      param_1[0] = '\x01';
      param_1[1] = '\0';
      return;
    }
    FUN_011b3a34(param_1,&local_b0);
    if (param_1[1] != '\0') break;
    if (*param_1 == '\0') {
      return;
    }
    param_6 = param_6 + -1;
    param_1[1] = '\x01';
  }
  return;
}

