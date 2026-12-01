// rea decompile_all
// name: FUN_00b146d0
// address: 0xb146d0
// body: available
// range: 0xb146d0-0xb1485f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b146d0(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  void *pvVar2;
  undefined1 local_78 [8];
  void **local_70;
  long lStack_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  void *local_18;
  
  local_18 = *(void **)(param_1 + 0x1228);
  *(undefined8 *)(param_1 + 0x1228) = 0;
  if (local_18 == (void *)0x0) {
    return;
  }
  local_70 = &local_18;
  local_78[0] = 0;
  lStack_68 = param_1;
  if (param_3 == 0) {
    local_38 = 0x28;
    local_40 = "SIPIS onPushTestReportResponse: TIMEOUT\n";
                    /* try { // try from 00b147cc to 00b147d3 has its CatchHandler @ 00b14860 */
    FUN_00c30fe4(&local_40);
  }
  else {
    local_60 = "SIPIS onPushTestReportResponse: %{}\n";
    local_58 = 0x24;
                    /* try { // try from 00b14724 to 00b1472f has its CatchHandler @ 00b14874 */
    FUN_00652d10(&local_50,&local_60,param_3 + 8);
    local_40 = "";
    if (local_50 != (char *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 00b14750 to 00b14757 has its CatchHandler @ 00b14864 */
    FUN_00c30fe4(&local_40);
    FUN_0121c4d4(&local_50);
    plVar1 = (long *)&DAT_002bc31a;
    if (*(long **)(param_3 + 8) != (long *)0x0) {
      plVar1 = *(long **)(param_3 + 8);
    }
    if (*(int *)(param_3 + 0x10) == 0x11) {
      if ((*plVar1 != 0x5345542d48535550 || plVar1[1] != 0x43414e2d4b4f2d54) ||
          (char)plVar1[2] != 'K') goto LAB_00b1482c;
    }
    else if ((*(int *)(param_3 + 0x10) != 0x10) ||
            (*plVar1 != 0x5345542d48535550 || plVar1[1] != 0x4b43412d4b4f2d54)) goto LAB_00b1482c;
    if (*(long *)(param_1 + 0x1350) != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x1350) + 0x44) = 2;
    }
  }
LAB_00b1482c:
  FUN_00b14890(local_78);
  pvVar2 = local_18;
  if (local_18 != (void *)0x0) {
    FUN_00b580fc(local_18);
    operator_delete(pvVar2);
  }
  return;
}

