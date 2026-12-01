// rea decompile_all
// name: FUN_0092e9c8
// address: 0x92e9c8
// body: available
// range: 0x92e9c8-0x92eb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092e9c8(long *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  char *local_90;
  int local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined8 uStack_38;
  char *local_30;
  int local_28;
  
  if (param_1[0xa2] != 0) {
    local_28 = 7;
    local_30 = "Call-ID";
    lVar1 = FUN_00e78b1c(param_1[0xa2],&local_30);
    if ((lVar1 != 0) && (*(int *)(*(long *)(lVar1 + 8) + -4) != 0)) {
      uStack_38 = 6;
      local_40 = "callId";
      puVar2 = *(undefined4 **)(lVar1 + 8);
      local_50 = &DAT_002bc31a;
      if (puVar2 != (undefined4 *)0x0) {
        local_50 = puVar2;
      }
      local_48 = puVar2[-1];
      FUN_006b67d8(param_1[1],&local_40,&local_50);
    }
    if (param_1[0xa2] != 0) {
      local_28 = 9;
      local_30 = "X-Push-ID";
      lVar1 = FUN_00e78b1c(param_1[0xa2],&local_30);
      if (lVar1 != 0) {
        if (*(int *)(*(long *)(lVar1 + 8) + -4) == 0) {
          return;
        }
        uStack_58 = 10;
        local_60 = "pushCallId";
        puVar2 = *(undefined4 **)(lVar1 + 8);
        local_70 = &DAT_002bc31a;
        if (puVar2 != (undefined4 *)0x0) {
          local_70 = puVar2;
        }
        local_68 = puVar2[-1];
        FUN_006b67d8(param_1[1],&local_60,&local_70);
        return;
      }
    }
  }
  (**(code **)(*param_1 + 0xb0))(&local_30,param_1);
  if (local_28 != 0) {
    local_88 = local_28;
    uStack_78 = 10;
    local_80 = "pushCallId";
    local_90 = "";
    if (local_30 != (char *)0x0) {
      local_90 = local_30;
    }
                    /* try { // try from 0092eb14 to 0092eb1f has its CatchHandler @ 0092eb38 */
    FUN_006b67d8(param_1[1],&local_80,&local_90);
  }
  FUN_0121c4d4(&local_30);
  return;
}

