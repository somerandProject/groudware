// rea decompile_all
// name: FUN_00ac0858
// address: 0xac0858
// body: available
// range: 0xac0858-0xac096f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ac0858(long param_1)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  int local_74;
  char *local_70;
  undefined4 local_68;
  undefined **local_60;
  undefined4 local_58;
  undefined **local_50;
  long local_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != *(int *)(param_1 + 0x38) + -1) {
    *(int *)(param_1 + 0x28) = iVar1 + 1;
  }
  local_74 = *(int *)(*(long *)(param_1 + 0x30) + (long)iVar1 * 4);
  local_68 = 0x43;
  local_70 = "AgentWithRegistration::scheduling reconnect with timeout of %{} ms\n";
  FUN_00652f40(&local_60,&local_70,&local_74);
  local_50 = (undefined **)&DAT_002bc31a;
  if (local_60 != (undefined **)0x0) {
    local_50 = local_60;
  }
  local_48 = CONCAT44(local_48._4_4_,local_58);
                    /* try { // try from 00ac08d8 to 00ac08df has its CatchHandler @ 00ac09a4 */
  FUN_00c30fe4(&local_50);
  FUN_0121c4d4(&local_60);
  if (*(long *)(param_1 + 0x88) == 0) {
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013d6b98;
    local_28 = &local_50;
    local_40 = &LAB_00ac09b8;
    uStack_38 = 0;
                    /* try { // try from 00ac0924 to 00ac0937 has its CatchHandler @ 00ac0974 */
    local_48 = param_1;
    lVar3 = FUN_00904750(&local_50,(long)local_74,1,0,0);
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00ac094c to 00ac0953 has its CatchHandler @ 00ac0970 */
      (*(code *)(*local_28)[3])(local_28,&local_50);
    }
    bVar2 = lVar3 != 0;
    *(long *)(param_1 + 0x88) = lVar3;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

