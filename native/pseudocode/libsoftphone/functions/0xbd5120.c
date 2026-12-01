// rea decompile_all
// name: FUN_00bd5120
// address: 0xbd5120
// body: available
// range: 0xbd5120-0xbd53ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd5120(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long local_88;
  undefined4 local_80;
  long local_78;
  char *local_70;
  undefined4 local_68;
  long local_28;
  
  plVar1 = (long *)(param_1 + 0x10);
  local_68 = 0x19;
  local_70 = "rememberRegistrationState";
  uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  if ((*(int *)(*(char **)(lVar4 + 8) + -4) != 1) || (**(char **)(lVar4 + 8) != '0')) {
    local_70 = "rememberRegistrationState";
    local_68 = 0x19;
    local_28 = FUN_0121b4a8(&local_70);
    local_70 = "1";
    local_68 = 1;
                    /* try { // try from 00bd51c8 to 00bd51cf has its CatchHandler @ 00bd5498 */
    local_78 = FUN_0121b4a8(&local_70);
    local_70 = "default";
    local_68 = 7;
                    /* try { // try from 00bd51dc to 00bd51e3 has its CatchHandler @ 00bd5464 */
    local_88 = FUN_0121b4a8(&local_70);
    local_80 = 0;
                    /* try { // try from 00bd51ec to 00bd51fb has its CatchHandler @ 00bd5430 */
    FUN_0122c6c4(&local_70,&local_28,&local_78);
                    /* try { // try from 00bd51fc to 00bd520b has its CatchHandler @ 00bd5420 */
    FUN_0099992c(param_1,&local_70,&local_88);
    FUN_0122c6f4(&local_70);
    if (*(int *)(local_88 + -4) != 0) {
      pvVar5 = (void *)(local_88 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar3 == 1) {
        operator_delete__(pvVar5);
      }
    }
    if (*(int *)(local_78 + -4) != 0) {
      pvVar5 = (void *)(local_78 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar3 == 1) {
        operator_delete__(pvVar5);
      }
    }
    if (*(int *)(local_28 + -4) != 0) {
      pvVar5 = (void *)(local_28 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar3 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  local_68 = 0x24;
  local_70 = "requiresRegistrationForOutgoingCalls";
  uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar4 + 8) + -4) == 0) {
    local_70 = "requiresRegistrationForOutgoingCalls";
    local_68 = 0x24;
    local_28 = FUN_0121b4a8(&local_70);
    local_70 = "1";
    local_68 = 1;
                    /* try { // try from 00bd5318 to 00bd531f has its CatchHandler @ 00bd541c */
    local_78 = FUN_0121b4a8(&local_70);
    local_70 = "default";
    local_68 = 7;
                    /* try { // try from 00bd532c to 00bd5333 has its CatchHandler @ 00bd5418 */
    local_88 = FUN_0121b4a8(&local_70);
    local_80 = 0;
                    /* try { // try from 00bd5340 to 00bd534f has its CatchHandler @ 00bd5404 */
    FUN_0122c6c4(&local_70,&local_28,&local_78);
                    /* try { // try from 00bd5350 to 00bd535f has its CatchHandler @ 00bd53f0 */
    FUN_0099992c(param_1,&local_70,&local_88);
    FUN_0122c6f4(&local_70);
    if (*(int *)(local_88 + -4) != 0) {
      pvVar5 = (void *)(local_88 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar3 == 1) {
        operator_delete__(pvVar5);
      }
    }
    if (*(int *)(local_78 + -4) != 0) {
      pvVar5 = (void *)(local_78 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar3 == 1) {
        operator_delete__(pvVar5);
      }
    }
    if (*(int *)(local_28 + -4) != 0) {
      pvVar5 = (void *)(local_28 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar3 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  return;
}

