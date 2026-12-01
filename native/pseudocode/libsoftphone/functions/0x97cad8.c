// rea decompile_all
// name: FUN_0097cad8
// address: 0x97cad8
// body: available
// range: 0x97cad8-0x97cc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097cad8(long param_1,int *param_2)

{
  int iVar1;
  undefined4 *local_c0;
  int local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  if (*param_2 == 0) {
    uStack_38 = 0x12;
    local_40 = "incomingCallAction";
    iVar1 = FUN_006b734c(param_1 + 0x70,&local_40);
    if (iVar1 != *(int *)(param_1 + 0x78)) {
      uStack_48 = 0x12;
      local_50 = "incomingCallAction";
      FUN_006b72c8(param_1,&local_50);
    }
    uStack_58 = 0x17;
    local_60 = "incomingCallActionParam";
    iVar1 = FUN_006b734c(param_1 + 0x70,&local_60);
    if (iVar1 != *(int *)(param_1 + 0x78)) {
      uStack_68 = 0x17;
      local_70 = "incomingCallActionParam";
      FUN_006b72c8(param_1,&local_70);
    }
  }
  else {
    uStack_78 = 0x12;
    local_80 = "incomingCallAction";
    FUN_00b75604(&local_a0,*param_2);
    local_90 = &DAT_002bc31a;
    if (local_a0 != (undefined4 *)0x0) {
      local_90 = local_a0;
    }
    local_88 = local_98;
                    /* try { // try from 0097cb38 to 0097cb47 has its CatchHandler @ 0097cc20 */
    FUN_006b67d8(param_1,&local_80,&local_90);
    FUN_0121c4d4(&local_a0);
    local_b8 = param_2[4];
    if (local_b8 != 0) {
      uStack_a8 = 0x17;
      local_b0 = "incomingCallActionParam";
      local_c0 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 2) != (undefined4 *)0x0) {
        local_c0 = *(undefined4 **)(param_2 + 2);
      }
      FUN_006b67d8(param_1,&local_b0,&local_c0);
    }
  }
  return;
}

