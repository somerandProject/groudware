// rea decompile_all
// name: FUN_00bd41e4
// address: 0xbd41e4
// body: available
// range: 0xbd41e4-0xbd44a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bd41e4(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  void *pvVar6;
  undefined **local_60;
  long local_58;
  char *local_50;
  undefined4 local_48;
  long local_28;
  
  plVar1 = (long *)(param_1 + 0x10);
  local_48 = 0xc;
  local_50 = "zrtpOutgoing";
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  if ((*(int *)((long)*(long **)(lVar4 + 8) + -4) != 8) ||
     (**(long **)(lVar4 + 8) != 0x6465726975716572)) {
    local_50 = "zrtpOutgoing";
    local_48 = 0xc;
    local_28 = FUN_0121b4a8(&local_50);
    local_50 = "enabled";
    local_48 = 7;
                    /* try { // try from 00bd429c to 00bd42a3 has its CatchHandler @ 00bd451c */
    local_58 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00bd42a8 to 00bd42af has its CatchHandler @ 00bd44e8 */
    FUN_008fa2bc(&local_50);
    local_60 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd42b4 to 00bd42cb has its CatchHandler @ 00bd44b4 */
    FUN_009994dc(param_1,&local_28,&local_58,&local_50,&local_60);
    if (*(int *)(local_50 + -4) != 0) {
      pcVar5 = local_50 + -8;
      iVar3 = FUN_013a0a00(0xffffffff,pcVar5);
      if (iVar3 == 1) {
        operator_delete__(pcVar5);
      }
    }
    if (*(int *)(local_58 + -4) != 0) {
      pvVar6 = (void *)(local_58 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar3 == 1) {
        operator_delete__(pvVar6);
      }
    }
    if (*(int *)(local_28 + -4) != 0) {
      pvVar6 = (void *)(local_28 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar3 == 1) {
        operator_delete__(pvVar6);
      }
    }
  }
  local_48 = 0xc;
  local_50 = "zrtpIncoming";
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  if ((*(int *)((long)*(long **)(lVar4 + 8) + -4) != 8) ||
     (**(long **)(lVar4 + 8) != 0x6465726975716572)) {
    local_50 = "zrtpIncoming";
    local_48 = 0xc;
    local_28 = FUN_0121b4a8(&local_50);
    local_50 = "enabled";
    local_48 = 7;
                    /* try { // try from 00bd43d8 to 00bd43df has its CatchHandler @ 00bd44b0 */
    local_58 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00bd43e4 to 00bd43eb has its CatchHandler @ 00bd44ac */
    FUN_008fa2bc(&local_50);
    local_60 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd43f0 to 00bd4407 has its CatchHandler @ 00bd44a8 */
    FUN_009994dc(param_1,&local_28,&local_58,&local_50,&local_60);
    if (*(int *)(local_50 + -4) != 0) {
      pcVar5 = local_50 + -8;
      iVar3 = FUN_013a0a00(0xffffffff,pcVar5);
      if (iVar3 == 1) {
        operator_delete__(pcVar5);
      }
    }
    if (*(int *)(local_58 + -4) != 0) {
      pvVar6 = (void *)(local_58 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar3 == 1) {
        operator_delete__(pvVar6);
      }
    }
    if (*(int *)(local_28 + -4) != 0) {
      pvVar6 = (void *)(local_28 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar3 == 1) {
        operator_delete__(pvVar6);
      }
    }
  }
  return 1;
}

